#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "mat_translate_value.h"

void func_001C93B8(void *, s128);
int func_001D2D68(s128, s128, void *, void *);
void func_0030E438(int, void *, s128, s128, s128);
void func_0030EC98(void *, int);
extern s128 D_004D8530[];

#define M ((void *)0x70003210)
#define R ((void *)0x70003250)
#define F(type, o) M2C_MEMBER(obj, type *, o)
#define CORNERS ((s128 *)((u8 *)obj + 0x420))
#define EXTENT vec_set(F(float, 0x3C0), 0.0f, F(float, 0x3C4), 1.0f)

void func_00272058(int, float, float, float);
void func_0030EF20(void *, s128, float);
s128 func_00335718(s128, s128, s128);

void func_0030E438(int id, void *obj, s128 pos, s128 dir, s128 rot) {
    s128 corners[4];
    VecUnion length;
    s128 hit, normal;
    int mask, i;
    s128 low;
    s128 down;
    int blocked = 0, reset = 0;
    int j;

    if (F(int, 0xBC)) return;

    for (i = 0; i < 4; i++) {
        corners[i] = vec_mul(EXTENT, D_004D8530[i]);
        mat_translate_value(M, pos);
        func_001C93B8(R, rot);
        mat_mul(M, M, R);
        corners[i] = mat_apply(M, corners[i]);
    }
    low = 0;
    down = 0;
    down = pcpyud(down, down);
    low = pextlw(0.49999998f, low);
    down = pcpyld(down, low);
    mask = 0;
    for (i = 0; i < 4; i++) {
        s128 start;
        s128 query;
        start = CORNERS[i];
        /* Matching device: keep the two reads of the corner separate. */
        __asm__("" : "+r"(start));
        query = vec_sub(start, down);
        if (!func_001D2D68(CORNERS[i], query, &hit, &normal))
            mask |= 1 << i;
    }
    if (mask == 15) {
        F(float, 0x3D4) = float_min(F(float, 0x3D4) + -0.044999995f, -0.99999995f);
        F(int, 0x3D8) = 0;
    }
    mask = 0;
    for (i = 0; i < 4; i++) {
        int result = func_001D2D68(CORNERS[i], corners[i], &hit, &normal);
        if (result == 0) mask |= 1 << i;
        else if (result == 1) {
            reset = 1;
            break;
        } else if (result == 2) {
            blocked = 1 << i;
            break;
        }
    }
    if (reset) {
        F(float, 0x3D4) = 0.0f;
        F(int, 0x3D8) = 0;
        pos = F(s128, 0x3F0);
        dir = F(s128, 0x400);
    } else if (blocked) {
        pos = vec_sub(F(s128, 0), vec_sub(CORNERS[i], hit));
        dir = vec_normalize(vec_add(func_00335718(hit, normal, dir), vec_scale(normal, 0.1f)));
        length.v = vec_length(dir);
        if (length.f[0] != 0.0f) {
            if (F(int, 0x3D8)++ >= 2)
                F(int, 0x3D8) = 0;
            F(float, 0x410) = 0.0f;
            F(float, 0x3D0) = 0.0f;
            if (!F(int, 0xBC)) {
                for (j = 0; j < 4; j++) {
                    if (((blocked >> j) & 1) && random_below(20) == 0)
                        func_0030EF20(obj, CORNERS[j], 1.5f);
                }
            }
            if (F(float, 0x3D4) < -1.5f && !F(int, 0xBC)) {
                for (j = 0; j < 4; j++)
                    func_0030EF20(obj, CORNERS[j], 1.5f);
                func_00272058(0x10, 1.9999999f, 8.0f, 0.0f);
                F(int, 0x2CC) |= 0x4000;
            }
        } else {
            F(int, 0x3D8) = 0;
            dir = normal;
        }
        F(float, 0x3D4) = 0.0f;
    } else if (mask == 15) F(int, 0x3D8) = 0;
    F(s128, 0) = pos;
    F(s128, 0x10) = rot;
    F(s128, 0x460) = dir;
    if (mask == 15) {
        F(s128, 0x3F0) = pos;
        F(s128, 0x400) = dir;
    }
}
