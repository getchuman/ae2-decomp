#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* What the function shows of the objects and of the lists in the scratchpad. The names are guesses. */
typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(8))) Color;

typedef struct {
    s32 flags;         /* 0x10 */
    s32 unk14;
    s32 item;          /* 0x18 */
    u16 unk1C;
    u16 unk1E;
} State;

typedef struct {
    s128 name;
    State state;
    u8 pad20[0x30];
    s128 matrix[3];    /* 0x50 */
    union { f32 f[4]; s64 l[2]; Color c; } color;       /* 0x80 */
} Object;              /* 0x90 */

typedef struct {
    s32 count0;        /* 0x000 */
    s32 count1;
    s32 count2;
    s32 count3;
    s32 count4;
    s32 count5;
    u16 list0[16];     /* 0x018 */
    u16 list1[190];    /* 0x038 */
    u16 list2[8];      /* 0x1B4 */
    u16 list3[16];     /* 0x1C4 */
    u16 list4[8];      /* 0x1E4 */
    u16 list5[1];      /* 0x1F4 */
} Lists;

typedef struct {
    s128 row[4];
    VecUnion unk40;
    s128 unk50;
} Screen;

typedef struct {
    s128 row[7];
    Color color;       /* 0x70 */
} Camera;

#define LISTS ((Lists *) 0x70002000)

extern Object D_005E12A0[];
extern Screen D_003DD2A0;
extern Camera D_003DD300;
extern s32 D_00535EF0;

void func_001C8880(void);
void packet_call_normal(void);
void func_001C88C0(void);
s32 vu1_program_use(s32);
s32 func_00271168(void);
s32 stage_background_draw(void);
void func_0034A600(u64, u64, u64);
void func_0034A6F8(void);
s32 func_0034A7E0(s32, s32, s32, s32);
void func_0034AA28(void);
void func_0034AAA8(void);
void func_0034ABE0(void);
void func_0034AE28(s32);
void blend_reset(void);
void blend_set_register(s32, s64);
void depth_list_set(s32);
void func_0035E200(void);
void func_0035E210(s32);
void func_0035E2D0(s32);
void func_0035E490(Object *);
void sto_draw(s32);
void vu1_send_projection(void *);
void func_00366680(s128, s128);

static inline void draw(s32 index) {
    s32 offset = index * sizeof(Object) + 0x10; /* matching device: a variable of its own, so that the sum is made before D_005E12A0 is added */
    State *state = (State *) ((u8 *) D_005E12A0 + offset);

    if (state->flags & 0x10) {
        func_0035E490(&D_005E12A0[index]);
        if (state->unk1C & 2) {
            func_0035E210((s32) &D_005E12A0[index]);
        }
    } else {
        if (state->flags & 0x20) {
            func_0035E490(&D_005E12A0[index]);
        } else {
            sto_draw((s32) &D_005E12A0[index]);
        }
        if (D_005E12A0[index].state.unk1C & 2) {
            func_0035E2D0((s32) &D_005E12A0[index]);
        }
    }
}

static inline void draw_dimmed(s32 index, f32 scale) {
    mat_identity(D_005E12A0[index].matrix);
    D_005E12A0[index].color.c = D_003DD300.color;
    D_005E12A0[index].color.f[0] *= scale;
    D_005E12A0[index].color.f[1] *= scale;
    D_005E12A0[index].color.f[2] *= scale;
    D_005E12A0[index].color.f[3] = 1.0f;
    sto_draw((s32) &D_005E12A0[index]);
}

/* Sorts the objects into lists and draws the lists that arg0 asks for. */
void stage_draw(s32 arg0) {
    VecUnion size;
    s32 i;
    s32 k;
    s32 n;
    Lists *lists = LISTS;

    lists->count0 = 0;
    lists->count1 = 0;
    lists->count3 = 0;
    lists->count2 = 0;
    lists->count4 = 0;
    lists->count5 = 0;
    for (k = 0; k < 190; k++) {
        Object *object = &D_005E12A0[k];
        State *state = &object->state;

        if (state->flags != 0 && !(state->flags & 4) && !(state->unk1C & 1)) {
            if (state->flags & 2) {
                lists->list0[lists->count0++] = k;
            } else if (state->flags & 0x40) {
                lists->list3[lists->count3++] = k;
            } else if (state->flags & 0x80) {
                lists->list2[lists->count2++] = k;
            } else if (state->flags & 0x100) {
                lists->list4[lists->count4++] = k;
            } else if (state->flags & 0x200) {
                lists->list5[lists->count5++] = k;
            } else {
                lists->list1[lists->count1++] = k;
            }
        }
    }
    depth_list_set(1);
    func_0035E200();
    if (arg0 & 1) {
        if (!(D_00535EF0 & 2)) {
            if (stage_background_draw()) {
                func_001C8880();
            }
        }
        if (D_00535EF0 & 1) {
            return;
        }
        n = lists->count0;
        for (i = 0; i < n; i++) {
            draw_dimmed(lists->list0[i], 0.99f);
        }
        func_001C8880();
        n = lists->count1;
        for (i = 0; i < n; i++) {
            s32 index = lists->list1[i];

            depth_list_set(D_005E12A0[index].state.unk1E);
            draw(index);
            depth_list_set(1);
        }
    }
    if (D_00535EF0 & 1) {
        return;
    }
    if (arg0 & 4) {
        n = lists->count5;
        for (i = 0; i < n; i++) {
            draw(lists->list5[i]);
        }
    }
    if (arg0 & 2) {
        if (lists->count2 + lists->count3 > 0) {
            vu1_program_use(0x110001);
            vu1_send_projection(&D_003DD2A0);
            func_0034A600(0x200, SCREEN_HEIGHT, func_00271168() ? 0xFF : 0);
            blend_set_register(0x42, 0x2800000064LL);
            n = lists->count4;
            if (n > 0) {
                func_001C88C0();
                for (i = 0; i < n; i++) {
                    sto_draw((s32) &D_005E12A0[lists->list4[i]]);
                }
                packet_call_normal();
            }
            blend_reset();
            size.v = D_003DD2A0.unk40.v;
            size.f[0] = 128.0f;
            size.f[1] = 64.0f;
            func_0034A7E0(0, 0x30, 0x100, 0x80);
            func_00366680(size.v, D_003DD2A0.unk50);
            if (!func_00271168()) {
                n = lists->count2;
                for (i = 0; i < n; i++) {
                    draw_dimmed(lists->list2[i], 0.99f);
                }
                func_0034A6F8();
                n = lists->count3;
                if (n > 0) { /* matching device: with this test the loop counts up, as in the game */
                    for (i = 0; i < n; i++) {
                        sto_draw((s32) &D_005E12A0[lists->list3[i]]);
                    }
                }
            } else {
                func_0034AAA8();
            }
            func_0034AA28();
            func_0034AE28(func_00271168());
            func_0034ABE0();
            vu1_send_projection(&D_003DD2A0);
        }
    }
}
