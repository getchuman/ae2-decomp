#include "common.h"
#include "float_minmax.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
f32 func_001A2D50(f32);
s128 func_001AD390(s128, s128, s128, s128);
s32 func_001B7A08(s32, s32, s32);
void func_001B7AF0(s32);
s32 func_001C6CF0(s128);
s32 func_001C72A8(void);
void func_001C9178(s32, f32);
s128 func_001DA898(s32);
s32 func_001DA8B8(s32);
void func_001DA8C0(s32, s32);
s32 func_001DA978(s32);
void func_00238590(void *);
s32 func_002385D0(s32);
void func_00238A28(s32);
s32 func_00249F10(s32);
s32 func_0026F598(s32);
s32 func_0026F938(void);
s128 func_0026FB20(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
s32 func_00270608(s32, s32, f32);
void func_00270E38(s32, s32);
void func_00280FD8(s32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
s32 func_002C3208(void);
s32 func_002C3218(void);
s32 func_002C3760(void);
void func_002C3A20(s32);
void func_0032D830(s32);
s32 func_0032D8B0(s32, s128);
void func_0032E9F8(s32);
void func_0032EA88(s32, s32);
s32 func_00342F38(s128);

extern s32 D_003B2104[];
extern s8 D_003E0A54[];
typedef struct { s128 f0; s128 f10; } T004DD830;
extern T004DD830 D_004DD830;
extern s128 D_004DD850;
extern s128 D_005255E0;
extern s128 D_005255F0;
extern s128 D_00525600;
extern s128 D_00525610;


s32 func_0032DDF8(s32 arg0, s32 arg1, s32 arg2) {
    typedef struct { s64 a, b; } Pair;
    Pair sp;
    /* Matching device: keep the vectors in s0 and v1 and the rotation
       intermediates in their FPU registers. Empty constraints preserve
       the copies at the matrix and vector operations. */
    f32 temp_a1_2;
    register f32 yaw __asm__("$f5");
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 weight;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f21_3;
    f32 damping;
    f32 turn;
    f32 currentYaw;
    f32 temp_v1_3;
    f32 temp_v1_4;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    register f32 targetHeading __asm__("$f1");
    f32 var_f1_2;
    f32 var_f1_3;
    register f32 wrappedYaw __asm__("$f1");
    f32 delta;
    register f32 yawStep __asm__("$f0");
    register f32 wrappedTurn __asm__("$f1");
    f32 var_f20;
    f32 heading;
    s128 temp_a0_5;
    s128 rotation;
    s128 temp_a1;
    register s128 direction __asm__("$16");
    s128 temp_v1_5;
    register s128 offset __asm__("$3");
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_6;
    s32 temp_s0_6;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 record;
    u32 temp_v1;

    if (func_002C3218() == 0x31) {
        M2C_MEMBER(arg1, u32 *, 0x360) = 6U;
    }
    temp_v1 = M2C_MEMBER(arg1, u32 *, 0x360);
    switch (temp_v1) {
    case 0x0:
        if (M2C_MEMBER(arg2, s32 *, 0x2BC) & 0x81) {
            goto initialize;
        }
        if (D_003E0A54[M2C_MEMBER(arg2, s32 *, 0x518)] != 0) {
            if (!(M2C_MEMBER(arg1, s32 *, 0x2E4) & 1)) {
                M2C_MEMBER(arg1, u32 *, 0x360) = 99;
                break;
            }
            goto advance;
        }
initialize:
        if (!(M2C_MEMBER(arg1, s32 *, 0x2E4) & 1)) {
            if (M2C_MEMBER(arg2, s32 *, 0x570) == 0) {
                temp_v0_2 = func_00281290(D_005255E0, vec_add(M2C_MEMBER(arg2, s128 *, 0), vec_with_y((s128) 0, 9.9999991f)));
                M2C_MEMBER(arg2, s32 *, 0x570) = temp_v0_2;
                func_002816E0(temp_v0_2, arg2 + 0x550, 0, 0, (s128) 0);
            }
            M2C_MEMBER(arg2, s32 *, 0x52C) = func_00342F38(D_004DD830.f0);
        }
advance:
        M2C_MEMBER(arg2, s32 *, 0x51C) = 0;
        M2C_MEMBER(arg1, u32 *, 0x360) = 1U;
        /* fallthrough */
    case 0x1:
        func_0032EA88(arg2, 2);
        if (!(M2C_MEMBER(arg1, s32 *, 0x2E4) & 1)) {
            if (M2C_MEMBER(arg1, s32 *, 0x2CC) & 1) {
                if (M2C_MEMBER(arg2, s32 *, 0x51C) < 60) {
                    if (!(M2C_MEMBER(arg2, s32 *, 0x51C) & 8)) {
                        if (M2C_MEMBER(arg2, s32 *, 0x510) < 0) {
                            M2C_MEMBER(arg2, s32 *, 0x510) = func_001B7A08(0x15, 0x1000, 0x1000);
                        }
                    } else if (M2C_MEMBER(arg2, s32 *, 0x510) >= 0) {
                        func_001B7AF0(M2C_MEMBER(arg2, s32 *, 0x510));
                        M2C_MEMBER(arg2, s32 *, 0x510) = -1;
                    }
                } else {
                    M2C_MEMBER(arg2, s32 *, 0x51C) %= 90;
                }
                M2C_MEMBER(arg2, s32 *, 0x51C)++;
                if ((func_002C3760() != 0) && (D_003B2104[0] == 0)) {
                    M2C_MEMBER(arg2, s32 *, 0x514) = (s32) (M2C_MEMBER(arg2, s32 *, 0x514) + 1);
                } else {
                    temp_a0_2 = M2C_MEMBER(arg2, s32 *, 0x510);
                    if (temp_a0_2 >= 0) {
                        func_001B7AF0(temp_a0_2);
                        M2C_MEMBER(arg2, s32 *, 0x510) = -1;
                    }
                }
                if (M2C_MEMBER(arg2, s32 *, 0x514) >= 0x79) {
                    if (vec_is_zero(D_004DD850) != 0) {
                        D_004DD850 = (s128) M2C_MEMBER(func_001DA978(arg0), s128 *, 0);
                        func_0032D830(0);
                        M2C_MEMBER(arg1, u32 *, 0x360) = 2U;
                    }
                }
            } else {
                M2C_MEMBER(arg1, u32 *, 0x360) = 0x63U;
            }
        } else {
            func_0032D830(0);
            M2C_MEMBER(arg1, u32 *, 0x360) = 2U;
        }
        break;
    case 0x2:
        temp_a0_3 = M2C_MEMBER(arg2, s32 *, 0x510);
        if (temp_a0_3 >= 0) {
            func_001B7AF0(temp_a0_3);
            M2C_MEMBER(arg2, s32 *, 0x510) = -1;
        }
        temp_a0_4 = M2C_MEMBER(arg2, s32 *, 0x570);
        if (temp_a0_4 != 0) {
            func_00280FD8(temp_a0_4);
            M2C_MEMBER(arg2, s32 *, 0x570) = 0;
        }
        M2C_MEMBER(arg2, s32 *, 0x52C) = func_00342F38(D_004DD830.f10);
        if (!(M2C_MEMBER(arg2, s32 *, 0x2BC) & 1)) {
            func_002812C0(D_005255F0, vec_add(M2C_MEMBER(arg2, s128 *, 0), vec_with_y((s128) 0, 11.4999991f)), (s128) 0, 1.0f);
        } else {
            func_002812C0(D_00525600, vec_add(M2C_MEMBER(arg2, s128 *, 0), vec_with_y((s128) 0, 11.4999991f)), (s128) 0, 1.0f);
        }
        M2C_MEMBER(arg2, s32 *, 0x578) = func_0026F938();
        temp_v0_5 = low_word(func_001AD390(D_00525610, (s128) 0, (s128) 0, vec_words(5, 0, 0, 0)));
        temp_a1 = M2C_MEMBER(arg2, s128 *, 0);
        M2C_MEMBER(arg2, s32 *, 0x574) = temp_v0_5;
        func_0026FD40(temp_v0_5, vec_with_y(temp_a1, low_float(prot3w(temp_a1)) + 3.9999998f));
        direction = vec_sub_xyz(M2C_MEMBER(func_002C3208(), s128 *, 0x10), M2C_MEMBER(arg2, s128 *, 0));
        temp_v1_3 = low_float(pcpyud_a0(direction));
        temp_f21 = low_float(direction);
        if (temp_v1_3 == 0.0f) {
            heading = 1.5707963f;
            if (temp_f21 < 0.0f) {
                heading = -1.5707963f;
            }
        } else {
            heading = func_001A2D50(temp_f21 / temp_v1_3);
            if (temp_v1_3 < 0.0f) {
                if (temp_f21 < 0.0f) {
                    var_f0 = -3.1415926f;
                    heading += var_f0;
                } else {
                    var_f0 = 3.1415926f;
                    heading += var_f0;
                }
            }
        }
        direction = vec_sub_xyz(func_0026FB20(M2C_MEMBER(arg2, s32 *, 0x578)), M2C_MEMBER(arg2, s128 *, 0));
        temp_a1_2 = low_float(pcpyud_a0(direction));
        temp_f21_2 = low_float(direction);
        if (temp_a1_2 == 0.0f) {
            targetHeading = 1.5707963f;
            if (temp_f21_2 < 0.0f) {
                targetHeading = -1.5707963f;
            }
        } else {
            targetHeading = func_001A2D50(temp_f21_2 / temp_a1_2);
            if (temp_a1_2 < 0.0f) {
                if (temp_f21_2 < 0.0f) {
                    var_f0_2 = -3.1415926f;
                    targetHeading += var_f0_2;
                } else {
                    var_f0_2 = 3.1415926f;
                    targetHeading += var_f0_2;
                }
            }
        }
        temp_f1 = heading - targetHeading;
        if (temp_f1 < 0.0f) {
            temp_f0 = temp_f1 - 3.1415926f;
            var_f1_2 = float_mod(temp_f0, 6.2831851f) + 3.1415926f;
        } else {
            temp_f0_2 = temp_f1 + 3.1415926f;
            var_f1_2 = float_mod(temp_f0_2, 6.2831851f) - 3.1415926f;
        }
        var_f20 = 1.0f;
        if (!(var_f1_2 < 0.0f)) {
            var_f20 = -1.0f;
        }
        if (!(M2C_MEMBER(arg2, s32 *, 0x2BC) & 2)) {
            direction = vec_with_length(vec_sub(M2C_MEMBER(func_002C3208(), s128 *, 0x10), M2C_MEMBER(arg2, s128 *, 0)), 50.0f);
            func_001C9178(0x70003210, var_f20 * 0.39269907f);
            {
                void *m = (void *)0x70003210;
                offset = direction;
                __asm__("" : "+r"(offset));
                direction = mat_apply(m, offset);
            }
            __asm__("" : "+r"(direction));
            offset = direction;
        } else {
            direction = vec_with_length(func_001DA898(arg0), 50.0f);
            __asm__("" : "+r"(direction));
            offset = direction;
        }
        direction = vec_add(M2C_MEMBER(arg2, s128 *, 0), offset);
        __asm__("" : : "r"(direction));
        func_0026FCD8(M2C_MEMBER(arg2, s32 *, 0x574), pcpyld(pcpyud(direction, direction), pextlw(low_float(prot3w(M2C_MEMBER(arg2, s128 *, 0))) + 15.9999991f, direction)));
        func_00270608(M2C_MEMBER(arg2, s32 *, 0x574), 0, 0.9f);
        temp_a0_5 = M2C_MEMBER(arg2, s128 *, 0x540);
        if (vec_is_nonzero(temp_a0_5) != 0) {
            func_001C6CF0(temp_a0_5);
        }
        M2C_MEMBER(arg1, u32 *, 0x360) = 3U;
        /* fallthrough */
    case 0x3:
        func_0032EA88(arg2, 0);
        direction = vec_sub_xyz(M2C_MEMBER(func_002C3208(), s128 *, 0x10), M2C_MEMBER(arg2, s128 *, 0));
        temp_v1_4 = low_float(pcpyud_a0(direction));
        temp_f21_3 = low_float(direction);
        if (temp_v1_4 == 0.0f) {
            var_f1_3 = 1.5707963f;
            if (temp_f21_3 < 0.0f) {
                var_f1_3 = -1.5707963f;
            }
        } else {
            var_f1_3 = func_001A2D50(temp_f21_3 / temp_v1_4);
            if (temp_v1_4 < 0.0f) {
                if (temp_f21_3 < 0.0f) {
                    var_f0_3 = -3.1415926f;
                    var_f1_3 += var_f0_3;
                } else {
                    var_f0_3 = 3.1415926f;
                    var_f1_3 += var_f0_3;
                }
            }
        }
        yaw = low_float(prot3w(M2C_MEMBER(arg2, s128 *, 0x10)));
        temp_f1_2 = var_f1_3 - yaw;
        if (temp_f1_2 < 0.0f) {
            temp_f0_3 = temp_f1_2 - 3.1415926f;
            wrappedYaw = float_mod(temp_f0_3, 6.2831851f) + 3.1415926f;
        } else {
            temp_f0_4 = temp_f1_2 + 3.1415926f;
            wrappedYaw = float_mod(temp_f0_4, 6.2831851f) - 3.1415926f;
        }
        delta = wrappedYaw;

        yawStep = delta * 0.1f;
        temp_v1_5 = pcpyud(M2C_MEMBER(arg2, s128 *, 0x10), M2C_MEMBER(arg2, s128 *, 0x10));
        damping = M2C_MEMBER(arg2, f32 *, 0x57C) * 0.85f;
        M2C_MEMBER(arg2, f32 *, 0x57C) = damping;
        M2C_MEMBER(arg2, s128 *, 0x10) = pcpyld(temp_v1_5, pextlw(yaw + yawStep, M2C_MEMBER(arg2, s128 *, 0x10)));
        if ((float_abs(delta) < 0.08f) && (damping < 0.0005f)) {
            M2C_MEMBER(arg1, u32 *, 0x360) = 4U;
        } else {
            func_002C3A20(1);
        }
        break;
    case 0x4:
        func_0032EA88(arg2, 0);
        M2C_MEMBER(&D_003B20A0, s32 *, 0x64) = (s32) (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) | 0x10);
        func_001DA8C0(arg0, func_001DA8B8(arg0) | 0x20);
        if (!(M2C_MEMBER(arg2, s32 *, 0x2BC) & 0x81)) {
            D_003E0A54[M2C_MEMBER(arg2, s32 *, 0x518)] = 1;
        }
        func_0032D8B0((s32) &sp, M2C_MEMBER(arg2, s128 *, 0x500));
        M2C_MEMBER(arg2, Pair *, 0x560) = sp;
        func_00238A28(arg2 + 0x560);
        M2C_MEMBER(arg1, u32 *, 0x360) = 5U;
        /* fallthrough */
    case 0x5:
        record = arg2 + 0x560;
        func_0032EA88(arg2, 0);
        if (func_002385D0(record) == 1) {
            M2C_MEMBER(arg1, u32 *, 0x360) = 6U;
        } else {
            func_002C3A20(1);
            break;
        }
        break;
    case 0x6:
        temp_s0_6 = arg2 + 0x560;
        M2C_MEMBER(&D_003B20A0, s32 *, 0x64) = (s32) (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) & ~0x10);
        func_001DA8C0(arg0, func_001DA8B8(arg0) & ~0x20);
        func_0032D830(1);
        if (func_00249F10(temp_s0_6) != 0) {
            func_00238590((void *)temp_s0_6);
        }
        temp_a0_6 = M2C_MEMBER(arg2, s32 *, 0x574);
        if (temp_a0_6 >= 0) {
            func_00270E38(temp_a0_6, -2);
            func_0026F598(M2C_MEMBER(arg2, s32 *, 0x574));
            M2C_MEMBER(arg2, s32 *, 0x574) = -1;
            func_00270608(-2, 0, 0.9f);
        }
        M2C_MEMBER(arg1, u32 *, 0x360) = 7U;
        break;
    case 0x7:
        func_0032EA88(arg2, 1);
        weight = M2C_MEMBER(arg2, f32 *, 0x57C);
        {
            f32 y;
            s128 a = prot3w(M2C_MEMBER(arg2, s128 *, 0x40));
            rotation = M2C_MEMBER(arg2, s128 *, 0x10);
            y = low_float(a);
            currentYaw = low_float(prot3w(rotation));
            turn = y - currentYaw;
        }
        M2C_MEMBER(arg2, f32 *, 0x57C) = (f32) (weight + ((1.0f - weight) * 0.15000004f));
        if (turn < 0.0f) {
            temp_f0_5 = turn - 3.1415926f;
            wrappedTurn = float_mod(temp_f0_5, 6.2831851f) + 3.1415926f;
        } else {
            temp_f0_6 = turn + 3.1415926f;
            wrappedTurn = float_mod(temp_f0_6, 6.2831851f) - 3.1415926f;
        }
        delta = wrappedTurn;

        M2C_MEMBER(arg2, s128 *, 0x10) = vec_with_y(rotation, currentYaw + (delta * 0.1f));
        if ((float_abs(delta) < 0.08f) && (M2C_MEMBER(arg2, f32 *, 0x520) == 0.0f) && (0.9995f < M2C_MEMBER(arg2, f32 *, 0x57C))) {
            D_004DD850 = (s128) 0;
            M2C_MEMBER(arg1, u32 *, 0x360) = 8U;
        }
        if (vec_is_nonzero(M2C_MEMBER(arg2, s128 *, 0x540)) != 0) {
            func_001C72A8();
        }
        break;
    case 0x8:
        if (!(M2C_MEMBER(arg1, s32 *, 0x2CC) & 1)) {
            M2C_MEMBER(arg1, u32 *, 0x360) = 99;
        }
        break;
    case 0x63:
        func_0032E9F8(arg2);
        M2C_MEMBER(arg1, s32 *, 0x2E4) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2E4) & ~1);
        return 1;
    }
    return 0;
}
