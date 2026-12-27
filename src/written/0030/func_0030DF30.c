/* Matching device: keep the two adjacent corner-update routines together in
   this order. When 0030D670 starts the unit, the EE assembler misencodes
   the jump table's LUI at object offset 0x1F8 as a duplicate LW. */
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

/* Matching device: use vec_sub from vu0.h as a macro so the pinned offset is used directly. */
#define SUB(a, b) ({ s128 r_; \
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a)); \
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b)); \
    __asm__ volatile("vsub.xyzw $vf1,$vf1,$vf2"); \
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r_)); r_; })

void func_0030DF30(int id, void *obj) {
    int i, mask;
    s128 corners[4];
    s128 point, hit, normal, other;
    s128 delta, end;
    /* Matching device: keep the selected axis in v0 for the scale operation. */
    register s128 axis __asm__("$2");
    func_0030EC98(obj, 1);
    if (F(int, 0xBC))
        return;
    if (F(float, 0x3D4) == 0.0f) {
        if (F(float, 0x3D0) <= 0.0001f) {
            /* Matching device: reserve s0 for the matrix address and hold the
               downward offset in s1 across the four collision tests. */
            register s128 down __asm__("$17");
            s128 low;
            register void *matrix __asm__("$16") = M;
            mask = 0;
            __asm__("" : "+r"(matrix));
            for (i = 0; i < 4; i++) {
                corners[i] = vec_mul(EXTENT, D_004D8530[i]);
                point = F(s128, 0);
                mat_translate_value(M, point);
                func_001C93B8(R, F(s128, 0x10));
                mat_mul(M, M, R);
                CORNERS[i] = mat_apply(M, corners[i]);
            }
            low = 0;
            down = 0;
            down = pcpyud(down, down);
            low = pextlw(0.49999998f, low);
            down = pcpyld(down, low);
            for (i = 0; i < 4; i++) {
                s128 start;
                s128 query;
                start = CORNERS[i];
                /* Matching device: keep the two reads of the corner separate. */
                __asm__("" : "+r"(start));
                query = SUB(start, down);
                if (!func_001D2D68(CORNERS[i], query, &hit, &normal))
                    mask |= 1 << i;
            }
            if (mask != 15) return;
            F(float, 0x3D4) = float_min(F(float, 0x3D4) + -0.044999995f, -0.99999995f);
            F(int, 0x3D8) = 0;
        }
    } else {
        i = 0;
        goto check;
    update:
        corners[i] = vec_mul(EXTENT, D_004D8530[i]);
        other = F(s128, 0);
        mat_translation(M, &other);
        func_001C93B8(R, F(s128, 0x10));
        mat_mul(M, M, R);
        CORNERS[i] = mat_apply(M, corners[i]);
        i++;
    check:
        if (i < 4) goto update;
    }
    axis = !F(int, 0x3D8) ? F(s128, 0x480) : F(s128, 0x460);
    F(float, 0x3D0) *= 0.5f;
    {
        s128 scaled = vec_scale(axis, F(float, 0x3D0));
        if (F(float, 0x3D4) != 0.0f)
            delta = vec_with_y(0, F(float, 0x3D4));
        else
            delta = scaled;
    }
    end = vec_add(F(s128, 0), delta);
    func_0030E438(id, obj, end, vec_normalize(delta), F(s128, 0x10));
}

int func_002C3218(void);
void func_0030D640(s32, s32);
int func_0030EE38(void *);
int func_0030EE58(void *);
void func_0030EF20(void *, s128, float);

#define STATE F(int, 0x2E4)
#define MODE F(int, 0x3DC)
#define EFFECT(chance) if (random_below(chance) == 0) func_0030EF20(obj, CORNERS[i], random_unit() * 0.5f + 0.6f)

void func_0030D670(int id, void *obj) {
    s128 direction, position;
    /* Matching device: keep motion in v0 for the MMI and VU operations. */
    register s128 motion __asm__("$2");
    s128 corners[4];
    VecUnion length;
    s128 delta = vec_unit_w();
    s128 start = F(s128, 0);
    int i;
    float magnitude;
    float speed;

    i = 0;
    do {
        position = F(s128, 0);
        corners[i] = vec_mul(EXTENT, D_004D8530[i]);
        mat_translate_value(M, position);
        func_001C93B8(R, F(s128, 0x10));
        mat_mul(M, M, R);
        CORNERS[i] = mat_apply(M, corners[i]);
        i++;
    } while (i < 4);

    switch (STATE) {
    case 1:
        func_0030D640(id, (s32)obj);
        switch (MODE) {
        case 1: STATE = 5; break;
        case 2: STATE = 6; break;
        case 3: STATE = 7; break;
        case 4:
        case 5: STATE = 2; break;
        }
        if (!F(int, 0xBC)) {
            for (i = 0; i < 4; i++) {
                EFFECT(5);
            }
        }
        break;
    case 2:
        if (func_002C3218() != 0x24) {
            func_0030EC98(obj, 0);
            if (!F(int, 0xBC) && random_below(4) == 0) {
                for (i = 0; i < 4; i++) {
                    EFFECT(30);
                }
            }
        }
        if (F(int, 0x418)++ >= 61) {
            if (MODE == 4) STATE = 3;
            else if (!func_0030EE58(obj)) STATE = 4;
            else F(int, 0x418) = 0;
        }
        switch (MODE) {
        case 4:
            if (func_0030EE38(obj)) STATE = 8;
            break;
        case 5:
            if (func_0030EE38(obj) && func_0030EE58(obj)) STATE = 8;
            break;
        }
        break;
    case 3:
        F(float, 0x410) += 1.0f;
        if (!F(int, 0x3D8)) {
            if (F(int, 0x494)) {
                motion = vec_sub(F(s128, 0x4A0), start);
                delta = vec_normalize(vec_with_y(motion, 0.0f));
            } else {
                delta = vec_normalize(F(s128, 0x4B0));
            }
        } else delta = F(s128, 0x460);
        F(s128, 0x480) = delta;
        F(float, 0x3CC) = F(float, 0x4C0) * 5.9999996f;
        speed = float_min(F(float, 0x3D0) + F(float, 0x410) * F(float, 0x41C) * 0.1f + 0.1f, F(float, 0x3CC));
        F(float, 0x3D0) = speed;
        motion = vec_scale(delta, speed);
        F(float, 0x4C0) *= 0.85f;
        if (F(float, 0x3D4) != 0.0f) {
            motion = 0;
            direction = pextlw(F(float, 0x3D4), motion);
            motion = pcpyld(pcpyud(motion, motion), direction);
        }
        start = vec_add(start, motion);
        func_0030E438(id, obj, start, vec_normalize(motion), F(s128, 0x10));
        func_0030EC98(obj, 1);
        if (func_0030EE38(obj)) STATE = 8;
        break;
    case 4:
        func_0030EC98(obj, 1);
        if (func_002C3218() == 0x24) F(int, 0x2B8) |= 0x100;
        if (func_0030EE58(obj)) STATE = 8;
        break;
    case 5:
    case 6:
    case 7:
        motion = F(s128, 0x470);
        length.v = vec_length(motion);
        delta = motion;
        magnitude = length.f[0];
        {
            /* Matching device: v1 holds the direction override flag. */
            register int flag __asm__("$3") = F(int, 0x3D8);
            if (flag) delta = vec_scale(F(s128, 0x460), magnitude);
        }
        if (magnitude != 0.0f) {
            F(float, 0x3D0) = magnitude;
            F(s128, 0x480) = vec_normalize(delta);
        }
        if (magnitude > 0.54f && !F(int, 0xBC)) {
            for (i = 0; i < 4; i++) {
                EFFECT(30);
            }
        }
        if (F(float, 0x3D4) != 0.0f) {
            motion = 0;
            direction = pextlw(F(float, 0x3D4), motion);
            motion = pcpyld(pcpyud(motion, motion), direction);
        } else motion = delta;
        start = vec_add(start, motion);
        func_0030E438(id, obj, start, vec_normalize(motion), F(s128, 0x10));
        break;
    case 8:
        STATE = 0;
        F(int, 0x2CC) &= ~1;
        break;
    }
}
