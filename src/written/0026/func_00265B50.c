#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */

void func_00192BD8(s128);
void func_0019BBC0(void);
s128 func_0020BE98(s128, s128, s128);
void func_0021D938(s32, s32, s32);
void func_0021DA30(void);
s32 func_0021DA88(void);
void func_00223480(s32, ...);
s32 func_00223660(s32);
s32 func_00223738(s32);
s32 func_00223810(s32);
s32 func_00224DB0(s128);
Pair64 func_00248AC0(s128);
void func_00249078(s32, s32);
s32 func_002491A0(s32);
void func_002499A8(s32, s128);
void func_00265B40(s32, s32);
void func_00266518(void);
void func_0026A560(void *, s128);
Pair64 func_0026AC68(s32, s32, s32, s32, s32, ...);
void func_0026B328(s32);
void func_0026B3B8(s32, s128);
void func_0026B6B8(s32, s32);
void func_0026B9C8(s32, s32);
void func_00350968(s32);

extern s32 D_003E0664[];
extern M2C_UNK D_0051CC40[];
extern M2C_UNK D_0051CC50[];
extern M2C_UNK D_0051CC60[];
extern M2C_UNK D_0051CC70[];
extern M2C_UNK D_0051CC80[];
extern M2C_UNK D_0051CC90[];
extern M2C_UNK D_0051CCA0[];
extern M2C_UNK D_0051CCB0[];
extern M2C_UNK D_0051CCC0[];
extern M2C_UNK D_0051CCD0[];
extern M2C_UNK D_0051CCE0[];
extern M2C_UNK D_0051CCF0[];
extern M2C_UNK D_0051CD00[];
extern M2C_UNK D_0051CD10[];
extern M2C_UNK D_0051CD20[];
extern M2C_UNK D_0051CD30[];
extern M2C_UNK D_0051CD40[];
extern M2C_UNK D_0051CD50[];
extern M2C_UNK D_0051CD60[];
extern M2C_UNK D_0051CD70[];
extern M2C_UNK D_0051CD80[];
extern M2C_UNK D_0051CD90[];
extern s32 D_00535764;
extern M2C_UNK D_00535768[];

void func_00265B50(void *arg0) {
    Pair64 c_0;
    Pair64 c_10;
    VecUnion sp20;
    Pair64 c_30;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_v1_2;
    f32 temp_v1_3;
    f32 temp_a0;
    s32 temp_v0;
    f32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    register s32 timer __asm__("$3");
    register s32 limit __asm__("$2");
    s128 scale, low, high;
    register s32 keep __asm__("$16");
    register f32 zero __asm__("$3");
    register s32 one __asm__("$4");
    register s32 obj __asm__("$4");
    s32 var_s0;
    register s64 var_v0_2 __asm__("$2");
    register s64 var_v1 __asm__("$3");

    func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_v1) {
    case 0x64:
        func_00350968(0x10000000);
        func_00192BD8(M2C_FIELD((void *)D_0051CC40, s128 *, 0));
        func_00192BD8(M2C_FIELD((void *)D_0051CC50, s128 *, 0));
        D_00535764 = D_003E0664[0] == 2;
        func_0019BBC0();
        M2C_FIELD(arg0, s8 *, 0x40) = 1;
        obj = (s32) arg0;
        goto start_99;
    case 0x65:
        if (M2C_FIELD(arg0, s32 *, 8) == 0x1E) {
            func_0021D938(0, 1, 0);
            func_00265B40((s32) arg0, 0x67);
        }
        break;
    case 0x67:
        temp_v0 = func_0021DA88();
        if (temp_v0 == 0) break;
        switch (temp_v0) {
        case 2:
            func_00265B40((s32) arg0, 0x79);
            break;
        case 4:
            func_00265B40((s32) arg0, 0x83);
            break;
        case 1:
        default:
            func_00265B40((s32) arg0, 0x8D);
            break;
        }
        func_0021DA30();
        break;
    /* Matching devices: reserve s0 across the tests so only the taken
     * branches restore it. Keep the timer and call arguments in order. */
    case 0x79:
        func_00223480((s32) (void *)D_00535768);
        __asm__("" : "=r"(keep));
        timer = M2C_FIELD(arg0, s32 *, 8);
        __asm__ volatile("" : : "r"(timer));
        limit = 0x78;
        goto check_time;
    case 0x83:
        func_00223480((s32) (void *)D_0051CC60);
        __asm__("" : "=r"(keep));
        timer = M2C_FIELD(arg0, s32 *, 8);
        __asm__ volatile("" : : "r"(timer));
        limit = 0x78;
        goto check_time;
    case 0x8D:
        func_00223480((s32) (void *)D_0051CC70);
        __asm__("" : "=r"(keep));
        timer = M2C_FIELD(arg0, s32 *, 8);
        __asm__ volatile("" : : "r"(timer));
        limit = 0x3C;
check_time:
        if (timer == limit) {
            __asm__ volatile("" : : "r"(keep));
            obj = (s32) arg0;
            __asm__ volatile("" : : "r"(obj));
            func_00265B40(obj, 0x97);
        }
        break;
    case 0x97:
        __asm__("" : "=r"(keep));
        timer = M2C_FIELD(arg0, s32 *, 8);
        __asm__ volatile("" : : "r"(timer));
        limit = 0x3C;
        if (timer == limit) {
            __asm__ volatile("" : : "r"(keep));
            obj = (s32) arg0;
            __asm__ volatile("" : : "r"(obj));
            func_00265B40(obj, 0x98);
        }
        break;
    case 0x98:
        if (D_00535764 != 0) {
            M2C_FIELD(arg0, s8 *, 0x40) = 0;
            obj = (s32) arg0;
start_99:
            func_00265B40(obj, 0x99);
            break;
        }
        func_00265B40((s32) arg0, 0xA1);
        break;
    case 0x99:
        if (M2C_FIELD(arg0, s8 *, 0x40) == 1) {
            c_0 = func_0026AC68((s32) (void *)D_0051CC80, 0, 0, 0x200, 0x200);
            var_v0_2 = c_0.a;
            var_v1 = c_0.b;
        } else {
            c_10 = func_0026AC68((s32) (void *)D_0051CC90, 0, 0, 0x200, 0x200);
            var_v0_2 = c_10.a;
            var_v1 = c_10.b;
        }
        M2C_FIELD(arg0, s64 *, 0x30) = var_v0_2;
        M2C_FIELD(arg0, s64 *, 0x38) = var_v1;
        /* Pack (0.5, 0.5, 0, 0), retaining the zero pair for the next
         * vector. Constraints keep the handle stores ahead of the pack. */
        __asm__ volatile("" ::: "memory");
        __asm__("ppacw %0,%1,%1" : "=&r"(low) : "r"(0x3F000000) : "$3");
        zero = 0.0f;
        __asm__("ppacw %0,%1,%1" : "=r"(high) : "r"(zero));
        __asm__ volatile("nop");
        __asm__("ppacw %0,%2,%1" : "=r"(scale) : "r"(low), "r"(high));
        __asm__ volatile("" : : "r"(scale) : "memory");
        func_0026B3B8((s32) (arg0 + 0x30), scale);
        __asm__ volatile("nop");
        __asm__("ppacw %0,%1,%1" : "=r"(scale) : "r"(high));
        func_0026A560(arg0 + 0x30, scale);
        func_0026B9C8((s32) (arg0 + 0x30), 0);
        func_0026B6B8((s32) (arg0 + 0x30), 0xA);
        func_00265B40((s32) arg0, 0x9A);
        break;
    case 0x9A:
        temp_f21 = (f32) M2C_FIELD(arg0, s32 *, 8);
        temp_v1_2 = low_float(func_0020BE98(M2C_FIELD((void *)D_0051CCA0, s128 *, 0), M2C_FIELD((void *)D_0051CCB0, s128 *, 0), vec_unit_w()));
        temp_v0_2 = (float_min(1.0f, temp_f21 / temp_v1_2) * 128.0f);
        func_0026A560(arg0 + 0x30, vec_set(temp_v0_2, temp_v0_2, temp_v0_2, temp_v0_2));
        scale = func_0020BE98(M2C_FIELD((void *)D_0051CCC0, s128 *, 0), M2C_FIELD((void *)D_0051CCD0, s128 *, 0), vec_unit_w());
        func_0026B3B8((s32) (arg0 + 0x30), scale);
        if (temp_v1_2 <= temp_f21) {
            func_00265B40((s32) arg0, 0x9B);
        }
        break;
    case 0x9B:
        temp_f20 = (f32) M2C_FIELD(arg0, s32 *, 8);
        sp20.v = func_0020BE98(M2C_FIELD((void *)D_0051CCE0, s128 *, 0), M2C_FIELD((void *)D_0051CCF0, s128 *, 0), vec_unit_w());
        func_0026A560(arg0 + 0x30, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        scale = func_0020BE98(M2C_FIELD((void *)D_0051CD00, s128 *, 0), M2C_FIELD((void *)D_0051CD10, s128 *, 0), vec_unit_w());
        func_0026B3B8((s32) (arg0 + 0x30), scale);
        if ((M2C_FIELD(arg0, s8 *, 0x40) != 1) || !((sp20.f[3] - (sp20.f[0] + sp20.f[1])) <= temp_f20)) {
            if (low_float(pcpyud_a0(func_0020BE98(M2C_FIELD((void *)D_0051CD20, s128 *, 0), M2C_FIELD((void *)D_0051CD30, s128 *, 0), vec_unit_w()))) < temp_f20) {
                var_s0 = 0;
                temp_v0 = func_00223810(0);
                one = 1;
                if ((M2C_FIELD(temp_v0, s32 *, 0x60) == one) || (func_00223738(0) != 0) || (func_00223660(0) != 0)) {
                    var_s0 = 1;
                }
                if (var_s0 != 0) {
                    func_00265B40((s32) arg0, 0x9C);
                    break;
                }
            }
        } else {

            func_00265B40((s32) arg0, 0x9C);
        }
        break;
    case 0x9C:
        temp_f21_2 = (f32) M2C_FIELD(arg0, s32 *, 8);
        temp_v1_3 = low_float(prot3w(func_0020BE98(M2C_FIELD((void *)D_0051CD40, s128 *, 0), M2C_FIELD((void *)D_0051CD50, s128 *, 0), vec_unit_w())));
        temp_a0 = (float_max(0, (1.0f - (temp_f21_2 / temp_v1_3)) * 128.0f));
        func_0026A560(arg0 + 0x30, vec_set(temp_a0, temp_a0, temp_a0, temp_a0));
        scale = func_0020BE98(M2C_FIELD((void *)D_0051CD60, s128 *, 0), M2C_FIELD((void *)D_0051CD70, s128 *, 0), vec_unit_w());
        func_0026B3B8((s32) (arg0 + 0x30), scale);
        if (temp_v1_3 <= temp_f21_2) {
            func_00265B40((s32) arg0, 0x9D);
        }
        break;
    case 0x9D:
        if (M2C_FIELD(arg0, s32 *, 8) >= 0x3D) {
            func_0026B328((s32) (arg0 + 0x30));
            if (M2C_FIELD(arg0, s8 *, 0x40) == 1) {
                func_00265B40((s32) arg0, 0x65);
            } else {

                func_00265B40((s32) arg0, 0xA6);
            }
        }
        break;
    case 0xA2:
        c_30 = func_00248AC0(M2C_FIELD((void *)D_0051CD80, s128 *, 0));
        M2C_FIELD(arg0, Pair64 *, 0x10) = c_30;
        func_00249078((s32) (arg0 + 0x10), 1);
        func_002499A8((s32) (arg0 + 0x10), M2C_FIELD((void *)D_0051CD90, s128 *, 0));
        func_00265B40((s32) arg0, 0xA3);
        break;
    case 0xA3:
        temp_v0_3 = func_002491A0((s32) (arg0 + 0x10));
        if (temp_v0_3 != 0) {
            if (temp_v0_3 == 1) {
            case 0xA1:
                func_00265B40((s32) arg0, 0xA6);
                break;
            }
            func_00265B40((s32) arg0, 0xAB);
        }
        break;
    case 0xA6:
        if (M2C_FIELD(arg0, s32 *, 8) == 0x3C) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0x1F;
            func_00266518();
            func_00265B40((s32) arg0, 0xCC);
        }
        break;
    case 0xAB:
        if (M2C_FIELD(arg0, s32 *, 8) == 0x3C) {
            M2C_FIELD(arg0, s32 *, 0x20) = 1;
            func_00266518();
            func_00265B40((s32) arg0, 0xCC);
        }
        break;
    }
}
