#include "handle.h"
#include "screen_vertex.h"
#include "m2c_macros.h"

typedef struct {
    s64 d[2];
} __attribute__((aligned(16))) Pair;

extern Pair D_00526660;
void packet_close(GsEntry *, int);
GsEntry *packet_open_direct(int);
void func_00347470(void *, float);
int texture_find(s128);
void texture_load(int);
void texture_send_direct(int);
s128 *func_00352280(s128);
extern s128 D_003DD3C0[];

#define MUL_COLUMN(out, in) \
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf" #in "x\n\t" \
                     "vmadday.xyzw ACC,$vf22,$vf" #in "y\n\t" \
                     "vmaddaz.xyzw ACC,$vf23,$vf" #in "z\n\t" \
                     "vmaddw.xyzw $vf" #out ",$vf24,$vf" #in "w")

#define LOAD4(a, b, c, d, m) \
    __asm__ volatile("lqc2 $vf" #a ",%0\n\tlqc2 $vf" #b ",%1\n\tlqc2 $vf" #c ",%2\n\tlqc2 $vf" #d ",%3" \
        : : "m"((m)[0]), "m"((m)[1]), "m"((m)[2]), "m"((m)[3]))

static inline void load_light(s128 *m) {
    __asm__ volatile("lqc2 $vf21,0(%0)\n\tlqc2 $vf22,16(%0)\n\tlqc2 $vf23,32(%0)\n\tlqc2 $vf24,48(%0)" : : "r"(m));
}

static inline void shade(s128 normal) {
    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(normal));
    __asm__ volatile("vmulax.xyzw ACC,$vf18,$vf4x\n\t"
                     "vmadday.xyzw ACC,$vf19,$vf4y\n\t"
                     "vmaddz.xyzw $vf4,$vf20,$vf4z\n\t"
                     "vitof0.xyzw $vf2,$vf2\n\t"
                     "vmaxx.xyzw $vf4,$vf4,$vf0x\n\t"
                     "vmulax.xyzw ACC,$vf21,$vf4x\n\t"
                     "vmadday.xyzw ACC,$vf22,$vf4y\n\t"
                     "vmaddaz.xyzw ACC,$vf23,$vf4z\n\t"
                     "vmaddw.xyzw $vf4,$vf24,$vf0w\n\t"
                     "vmul.xyzw $vf2,$vf4,$vf2");
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(255.0f));
    __asm__ volatile("vminii.xyzw $vf2,$vf2,I\n\t"
                     "vftoi0.xyzw $vf2,$vf2");
}

typedef struct {
    s32 unk0[2];
    s32 texture; /* 0x08 */
    s32 unkC;
    s32 position[4]; /* 0x10 */
    s32 normal[4];   /* 0x20 */
    s32 uv[4];       /* 0x30 */
    s32 color[4];    /* 0x40 */
} Face;

typedef struct {
    u8 unk0[0x14];
    s128 *textures; /* 0x14 */
    u8 unk18[0x14];
    s128 *uv; /* 0x2C */
    u8 unk30[8];
    s32 count;   /* 0x38 */
    Face *faces; /* 0x3C */
    s32 unk40;
    u8 unk44[0x24];
    s128 *positions; /* 0x68 */
    s32 unk6C;
    s128 *normals; /* 0x70 */
    s32 unk74;
    s128 *colors; /* 0x78 */
    s32 unk7C[2];
    f32 unk84;
} Model;

/* Draws the triangles of a model with light. The names are guesses. */
void func_00347628(Model *model, s128 *world) {
    Pair color;
    s128 *textures;
    s32 last;
    s128 *light;
    s128 *positions, *normals, *colors, *uv;
    Face *face;
    GsEntry *tag, *p;
    s64 count;
    s32 i, j;

    copy_handle(&color, &D_00526660);
    last = -1;
    LOAD4(17, 18, 19, 20, world);
    LOAD4(21, 22, 23, 24, D_003DD3C0);
    MUL_COLUMN(25, 17);
    MUL_COLUMN(26, 18);
    MUL_COLUMN(27, 19);
    MUL_COLUMN(28, 20);
    __asm__ volatile("lqc2 $vf29,%0" : : "m"(D_003DD300[16]));
    __asm__ volatile("lqc2 $vf30,%0" : : "m"(D_003DD300[17]));
    light = func_00352280(world[3]);
    __asm__ volatile("lqc2 $vf18,%0\n\tlqc2 $vf19,%1\n\tlqc2 $vf20,%2" : : "m"(light[0]), "m"(light[1]), "m"(light[2]));
    load_light(light + 4);
    if (model->unk40 > 0) {
        func_00347470(model, model->unk84);
    }
    positions = model->positions;
    normals = model->normals;
    colors = model->colors;
    uv = model->uv;
    face = model->faces;
    textures = model->textures;
    count = 0;
    p = packet_open_direct(0x11);
    tag = p;
    for (i = 0; i < model->count; i++, face++) {
        s32 texture = face->texture;

        if (texture != -1 && texture != last) {
            s32 id;

            if (tag != p) {
                tag->l[0] |= count;
            }
            packet_close(p, 1);
            id = texture_find(textures[texture]);
            last = texture;
            texture_load(id);
            texture_send_direct(id);
            p = packet_open_direct(0x11);
            tag = p;
        }
        if (tag != p) {
            tag->l[0] |= count;
            tag = p;
        }
        tag->l[1] = 0x512;
        p++;
        tag->l[0] = 0x300E400000008000LL;
        for (j = 0; j < 3; j++, p += 3) {
            s32 index;

            index = face->uv[j];
            if (index != -1) {
                vertex_texture(uv[index]);
            }
            index = face->color[j];
            if (index != -1) {
                __asm__ volatile("qmtc2 %0,$vf2" : : "r"(colors[index]));
            } else {
                __asm__ volatile("qmtc2 %0,$vf2" : : "r"(*(s128 *) &color));
            }
            index = face->normal[j];
            shade(normals[index]);
            index = face->position[j];
            vertex_put(p, positions[index]);
        }
        count = 3;
    }
    if (tag != p) {
        tag->l[0] |= count;
    }
    packet_close(p, 1);
}
