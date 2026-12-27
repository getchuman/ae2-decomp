#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "mat_translate_value.h"

typedef struct {
    s128 m[4];
    int anim, model;
    float frame;
    int flags;
    u8 reserved50[0xF0];
} Render;
typedef struct { s128 rows[4]; } Matrix;
typedef struct { int clip; float speed; int reserved[2]; } Item;
typedef struct { u8 reserved[0x30]; Item items[4]; } Queue;
typedef struct { int loop; float speed; u8 reserved[8]; s128 name; } Clip;
extern Clip D_004D86E0[];
extern int D_003B2104[];
extern void *D_00535A80, *D_00535C38;
extern void *D_004D9EC8[];
extern s128 D_00524470[];
float func_003361C8(float, float);
float func_00336210(float);
void func_001C9178(void *, float);
int func_00342F38(s128);
int func_003480D0(s128);
int func_00342F70(int);
int func_0031EE88(void);
s32 func_00342D70(Render *);
int func_00317E98(void);
Matrix *func_00343410(int, s128);
void func_00348A68(Render *);

#define I(o) M2C_FIELD(obj, int *, o)
#define F(o) M2C_FIELD(obj, float *, o)
#define V(o) M2C_FIELD(obj, s128 *, o)
#define INDEX I(0xD0)
#define CLIP D_004D86E0
#define SLOT(n) ((n)&1 ? table[INDEX][(n)/2].b : table[INDEX][(n)/2].a)

void func_00314948(void *obj) {
    Render draw;
    VecUnion trans[4];
    s128 rot[4], scale[4];
    Matrix bone;
    struct {int a,b;} table[2][4] = {
        {{0x90, 0x91}, {0x90, 0x92}, {0x90, 0x93}, {0x90, 0x94}},
        {{0x8B, 0x8C}, {0x8B, 0x8D}, {0x8B, 0x8E}, {0x8B, 0x8F}}
    };
    int mode;
    void *out;
    /* Matching device: keep the second matrix destination in v1. */
    register void *dest __asm__("$3");

    F(0xD8) = func_00336210(F(0xD8) + func_003361C8(F(0xD4), F(0xD8)) * 0.25f);
    mat_translate_value(trans, V(0x90));
    trans[3].f[3] = 1.0f;
    func_001C9178(rot, F(0xD8));
    mat_set_scale(scale, 1.0f);
    /* Matching device: use base registers for the matrix stores. */
    out = draw.m;
    __asm__("" : "+r"(out));
    mat_mul(out, trans, rot);
    dest = draw.m;
    __asm__("" : "+r"(dest));
    mat_mul(dest, draw.m, scale);
    I(0) = I(4);
    if (!(I(8) & 1)) {
        I(4) = SLOT(1);
        F(0x28) = CLIP[I(4)].speed;
        I(0x40) = SLOT(3);
        F(0x44) = CLIP[I(0x40)].speed;
        I(0x50) = SLOT(5);
        F(0x54) = CLIP[I(0x50)].speed;
        I(0x60) = -1;
        I(8) |= 1;
        I(0x1C) = I(0x18) = 1;
    }
    if (I(0) != I(4)) F(0x24) = 0.0f;
    draw.anim = func_00342F38(CLIP[I(4)].name);
    draw.model = func_003480D0(CLIP[SLOT(2)].name);
    draw.frame = F(0x24);
    draw.flags = 7;
    F(0x2C) = func_00342F70(draw.anim) - 1.0f;
    if (D_003B2104[0] || func_0031EE88()) goto render;
    mode = M2C_FIELD(D_00535A80, int *, 0xC0);
    if (mode == 10 || mode == 5 || mode == 9 || mode == 8 || mode == 6) goto render;
    F(0x24) += F(0x28);
    if (F(0x24) >= F(0x2C)) {
        if (CLIP[I(4)].loop) F(0x24) -= F(0x2C);
        else F(0x24) = F(0x2C);
        if (!I(0x1C)) {
            I(8) = 0;
            I(0xC) = 0;
            I(0x18) = 0;
        } else {
            int index = I(0x18);
            int next = ((Queue *)obj)->items[index].clip;
            /* Matching device: preserve the slot in t0 until after the clip update. */
            register int slot __asm__("$8") = index;
            if (next < 0) {
                M2C_FIELD(D_00535C38, int *, 0x54) = 0;
                I(0x1C) = 0;
            } else if (!(I(8) & 2)) {
                I(4) = next;
                F(0x24) = 0.0f;
                if (next == SLOT(5) && F(0xF8) == 1.0f)
                    I(4) = SLOT(7);
                F(0x28) = ((Queue *)obj)->items[slot].speed;
                if (I(4) > 0) F(0x2C) = func_00342F70(draw.anim) - 1.0f;
                __asm__("" : : "r"(slot));
                I(0x18)++;
            }
        }
    }
render:
    func_00342D70(&draw);
    if (func_00317E98()) {
        s128 point;
        bone = *func_00343410(draw.anim, D_00524470[0]);
        point = bone.rows[3];
        M2C_FIELD(D_004D9EC8[0], s128 *, 0x1B0) = point;
        M2C_FIELD(D_004D9EC8[0], s128 *, 0x1A0) = point;
        V(0xE0) = point;
    }
    draw.flags = 0;
    func_00348A68(&draw);
}
