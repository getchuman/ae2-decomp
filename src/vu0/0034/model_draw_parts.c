#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "gs_packet.h"

typedef union { s128 row[4]; f32 f[4][4]; } Matrix;

typedef struct {
    s32 unk0;
    void *unk4;
    s32 unk8;
    s128 *unkC;
    Matrix *unk10;
    s32 unk14;
    void *unk18;
    u8 unk1C[0x40];
} Item;

extern Matrix D_003DD300;
u8 *packet_open(void);
Matrix *func_00343450(s32, s128, u8 *);
void packet_close(void *, s32);

static inline void view_load(Matrix *m) {
    __asm__ volatile("lqc2 $vf9,%0\n\tlqc2 $vf10,%1\n\tlqc2 $vf11,%2\n\tlqc2 $vf12,%3" : : "m"(m->row[0]), "m"(m->row[1]), "m"(m->row[2]), "m"(m->row[3]));
}

static inline void bone_load(Matrix *m) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(m->row[0]), "m"(m->row[1]), "m"(m->row[2]), "m"(m->row[3]));
}

static inline void bone_place(void) {
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf1,$vf8,$vf1w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf2x\n\tvmadday.xyzw ACC,$vf6,$vf2y\n\tvmaddaz.xyzw ACC,$vf7,$vf2z\n\tvmaddw.xyzw $vf2,$vf8,$vf2w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf3x\n\tvmadday.xyzw ACC,$vf6,$vf3y\n\tvmaddaz.xyzw ACC,$vf7,$vf3z\n\tvmaddw.xyzw $vf3,$vf8,$vf3w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf4x\n\tvmadday.xyzw ACC,$vf6,$vf4y\n\tvmaddaz.xyzw ACC,$vf7,$vf4z\n\tvmaddw.xyzw $vf4,$vf8,$vf4w");
}

static inline void bone_view(void) {
    __asm__ volatile("vmulax.xyzw ACC,$vf9,$vf1x\n\tvmadday.xyzw ACC,$vf10,$vf1y\n\tvmaddaz.xyzw ACC,$vf11,$vf1z\n\tvmaddw.xyzw $vf1,$vf12,$vf1w\n\t"
                     "vmulax.xyzw ACC,$vf9,$vf2x\n\tvmadday.xyzw ACC,$vf10,$vf2y\n\tvmaddaz.xyzw ACC,$vf11,$vf2z\n\tvmaddw.xyzw $vf2,$vf12,$vf2w\n\t"
                     "vmulax.xyzw ACC,$vf9,$vf3x\n\tvmadday.xyzw ACC,$vf10,$vf3y\n\tvmaddaz.xyzw ACC,$vf11,$vf3z\n\tvmaddw.xyzw $vf3,$vf12,$vf3w\n\t"
                     "vmulax.xyzw ACC,$vf9,$vf4x\n\tvmadday.xyzw ACC,$vf10,$vf4y\n\tvmaddaz.xyzw ACC,$vf11,$vf4z\n\tvmaddw.xyzw $vf4,$vf12,$vf4w");
}

static inline void bone_store(Matrix *m) {
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(m->row[0]), "=m"(m->row[1]), "=m"(m->row[2]), "=m"(m->row[3]));
}

/* The argument is used four times, so a call in it is made four times. */
#define PLACE_LOAD(m) \
    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3" : : "m"((m)->row[0]), "m"((m)->row[1]), "m"((m)->row[2]), "m"((m)->row[3]))

void func_00349B90(Item *item, s32 pose) {
    s128 *pos = item->unkC;
    Matrix *bone = item->unk10;
    GsEntry *p = (GsEntry *) packet_open();
    Matrix *to = (Matrix *) p;
    s32 count = M2C_FIELD(item->unk4, s32 *, 0x2C);
    s32 i;

    p[-1].w[3] = (count * 4) << 16 | 0x6C000000;
    p[-1].h[0] = count * 4;
    p[-1].b[3] = 0x10;
    p[-1].b[11] = 0x10;
    item->unk18 = to;
    view_load(&D_003DD300);
    for (i = 0; i < count; i++, to++) {
        bone_load(&bone[i]);
        PLACE_LOAD(func_00343450(pose, pos[i], &item->unk1C[i]));
        bone_place();
        bone_view();
        bone_store(to);
    }
    packet_close(to, 3);
}

typedef struct {
    s32 unk0;
    void *unk4;
    Item items[1];
} Model;

s32 vu1_program_use(s32);
void func_00349B90(Item *, s32);
void model_send_parts(Item *);
void model_send_matrix(s32);

void model_draw_parts(Model *model, s32 arg1, s32 pose) {
    s32 count;
    s32 i;

    vu1_program_use(0x110002);
    model_send_matrix(arg1);
    count = M2C_FIELD(model->unk4, s32 *, 4);
    for (i = 0; i < count; i++) {
        func_00349B90(&model->items[i], pose);
        model_send_parts(&model->items[i]);
    }
}
