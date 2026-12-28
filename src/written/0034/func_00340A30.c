#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "messages.h"

static inline void send_matrix(s32 who, VecUnion *m, s128 other, f32 value) {
    script_begin();
    if (m) {
        script_push(m[0].v);
        script_push(m[1].v);
        script_push(m[2].v);
        script_push(m[3].v);
    } else {
        script_push((s128)0);
        script_push((s128)0);
        script_push((s128)0);
        script_push((s128)0);
    }
    script_push(other);
    script_push(ppacw_0b(ppacw_0b(value)));
    SCRIPT_RECEIVER(who)(who, 12, (s128)0);
    script_end();
}

s32 func_001B79C0(s32);
void func_001B7AF0(s32);
s32 func_001DA978(s32);
void func_00200470(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
void func_00280FA0(s32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
void func_0028EDE8(s32, s32);
s32 func_002A11F0(s32, s32, f32, f32, f32, f32);
s32 func_002A1C08(s32, s32, f32, f32, f32, f32);
void func_00338F00(s32, s32);
void func_0033C378(s32, s32, s32);
void func_00341C58(s32, s32);
void func_00341D78(s32, s32);
void func_00341E98(s32, s128, s128, s32, s32, f32);
s32 func_003422F8(s32, s32);

extern s128 D_00526590;
extern s128 D_005265A0;
extern s128 D_005265B0;

    s32 func_00340A30(s32 arg0, s32 arg1, s32 arg2) {
        f32 temp_f0;
        s128 temp_s0;
        s128 temp_v1_8;
    /* Matching device: register pins and empty asm retain the vector store order
     * and the branch-likely in the flag toggle. */
        register s128 temp_v1_9 __asm__("$3");
        s32 temp_a0_2;
        s32 temp_a0_3;
        s32 temp_s5;
        register s32 temp_v1_10 __asm__("$3");
        s32 var_s0;
        s32 var_v0;
        register s32 var_v0_2 __asm__("$2");
        void *temp_v0;

        var_s0 = 0;
        temp_s5 = func_003422F8(arg2, M2C_FIELD(arg2, s32 *, 0x4A8));
        switch (M2C_FIELD(arg1, s32 *, 0x360)) {
    case 0:
            if (!(M2C_FIELD(arg2, s32 *, 0x2BC) & 1)) {
                goto block_14;
            }
            func_00341E98(arg0, M2C_FIELD(arg2, s128 *, 0), M2C_FIELD(arg2, s128 *, 0x10), arg2, 0, 1.0f);
            var_s0 = func_002A1C08(1, func_001DA978(arg0), M2C_FIELD(arg2, f32 *, 0x3D0), M2C_FIELD(arg2, f32 *, 0x3D4), M2C_FIELD(arg2, f32 *, 0x3E0), M2C_FIELD(arg2, f32 *, 0x3E4));
block_14:
            if (!(M2C_FIELD(arg2, s32 *, 0x2BC) & 6)) {
                goto block_19;
            }
            func_00341C58(arg0, arg2);
            func_00200470(M2C_FIELD(arg2, s32 *, 0xBC), M2C_FIELD(arg2, f32 *, 0x3D8));
            temp_s0 = func_00200518(M2C_FIELD(arg2, s32 *, 0xBC));
            func_00341E98(arg0, temp_s0, func_002005E8(M2C_FIELD(arg2, s32 *, 0xBC)), arg2, (((s32) M2C_FIELD(arg2, s32 *, 0x2BC) >> 1) ^ 1) & 1, M2C_FIELD(arg2, f32 *, 0x3E0));
            if (!(M2C_FIELD(arg2, s32 *, 0x2BC) & 2)) {
                goto block_17;
            }
            var_v0 = func_002A1C08(1, func_001DA978(arg0), M2C_FIELD(arg2, f32 *, 0x3D0), M2C_FIELD(arg2, f32 *, 0x3D4), M2C_FIELD(arg2, f32 *, 0x3E0), M2C_FIELD(arg2, f32 *, 0x3E4));
            goto block_18;
block_17:
            var_v0 = func_002A11F0(1, func_001DA978(arg0), M2C_FIELD(arg2, f32 *, 0x3D0), M2C_FIELD(arg2, f32 *, 0x3D4), M2C_FIELD(arg2, f32 *, 0x3E0), M2C_FIELD(arg2, f32 *, 0x3E4));
block_18:
            var_s0 = var_v0;
block_19:
            if (!(M2C_FIELD(arg2, s32 *, 0x2BC) & 8)) {
                goto block_25;
            }
            func_00341D78(arg0, arg2);
            func_00200470(M2C_FIELD(arg2, s32 *, 0xBC), M2C_FIELD(arg2, f32 *, 0x3D8));
            if (M2C_FIELD(arg2, s32 *, 0x4B4) == 2) {
                M2C_FIELD(arg2, f32 *, 0xC4) = -1.0f;
            } else {
                M2C_FIELD(arg2, f32 *, 0xC4) = 1.0f;
            }
            M2C_FIELD(arg2, s32 *, 0x4C0) = temp_s5;
            M2C_FIELD(arg2, s32 *, 0x518) = 0;
block_25:
            if (var_s0 != 0) {
                goto block_27;
            }
            goto block_29;
block_27:
            temp_v0 = (void *)func_001DA978(arg0);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(temp_v0, 0x11, (s128) 0);
            goto block_65;
block_29:
            if (!(M2C_FIELD(arg2, s32 *, 0x2BC) & 8)) {
                goto block_33;
            }
            M2C_FIELD(arg1, s32 *, 0x360) = 0x14;
            goto block_65;
    case 20:
            if (M2C_FIELD(arg2, s32 *, 0x518) != 2) {
                goto block_65;
            }
block_33:
            M2C_FIELD(arg1, s32 *, 0x360) = 1;
            goto block_65;
    case 1:
            if (!(M2C_FIELD(arg2, s32 *, 0x2BC) & 8)) {
                goto block_36;
            }
            M2C_FIELD(arg2, s32 *, 0x4A0) = func_00281290(D_00526590, M2C_FIELD(arg2, s128 *, 0x400));
            M2C_FIELD(arg2, s32 *, 0x4A4) = func_001B79C0(0x890);
block_36:
            M2C_FIELD(arg1, s32 *, 0x360) = 2;
        /* fall through */
    case 2:
            if (!(M2C_FIELD(arg2, s32 *, 0x2BC) & 8)) {
                goto block_65;
            }
            send_matrix(temp_s5, (VecUnion *)(arg2 + 0x430), (s128)0, 0.0f);
            if (D_003B20A0.unk44 & 0xF) {
                goto block_44;
            }
            func_002816E0(func_002812C0(D_005265A0, (s128) 0, M2C_FIELD(arg2, s128 *, 0x420), 1.0f), arg2 + 0x400, 0, 0, (s128) 0);
block_44:
            if (!(M2C_FIELD(arg1, s32 *, 0x2C4) & 8)) {
                goto block_65;
            }
            func_00281290(D_005265B0, M2C_FIELD(arg2, s128 *, 0x400));
            M2C_FIELD(arg1, s32 *, 0x360) = 0x63;
            goto block_65;
    case 95:
            func_00338F00(arg0, arg2);
            func_0033C378(arg2, (s32) func_00340A30, arg2);
            {
                s128 pos = M2C_FIELD(arg2, s128 *, 0x470);
                temp_v1_8 = M2C_FIELD(arg2, s128 *, 0x480);
                temp_f0 = low_float(prot3w(temp_v1_8));
                M2C_FIELD(arg2, s128 *, 0) = pos;
                M2C_FIELD(arg2, s128 *, 0x80) = (s128) M2C_FIELD(arg2, s128 *, 0x490);
                M2C_FIELD(arg2, f32 *, 0x70) = temp_f0;
                M2C_FIELD(arg1, s32 *, 0x360) = 0x63;
                M2C_FIELD(arg2, s128 *, 0x10) = temp_v1_8;
            }
        /* fall through */
    case 99:
            if (!(M2C_FIELD(arg2, s32 *, 0x2BC) & 8)) {
                goto block_53;
            }
            temp_a0_2 = M2C_FIELD(arg2, s32 *, 0x4A0);
            if (temp_a0_2 == 0) {
                goto block_50;
            }
            func_00280FA0(temp_a0_2);
block_50:
            temp_a0_3 = M2C_FIELD(arg2, s32 *, 0x4A4);
            M2C_FIELD(arg2, s32 *, 0x4A0) = 0;
            if (temp_a0_3 < 0) {
                goto block_52;
            }
            func_001B7AF0(temp_a0_3);
block_52:
            M2C_FIELD(arg2, s32 *, 0x4A4) = -1;
            func_0028EDE8(6, 1);
            M2C_FIELD(arg1, s32 *, 0x360) = 0x63;
block_53:
            M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
            if (M2C_FIELD(arg2, s32 *, 0x2BC) & 0xE) {
                goto block_55;
            }
            goto block_58;
block_55:
            temp_v1_9 = M2C_FIELD(arg2, s128 *, 0x480);
            M2C_FIELD(arg2, s128 *, 0) = (s128) M2C_FIELD(arg2, s128 *, 0x470);
            M2C_FIELD(arg2, s128 *, 0x80) = (s128) M2C_FIELD(arg2, s128 *, 0x490);
            M2C_FIELD(arg2, s128 *, 0x10) = temp_v1_9;
            M2C_FIELD(arg2, f32 *, 0x70) = low_float(prot3w(temp_v1_9));
            goto block_64;
block_58:
            if (!(M2C_FIELD(arg1, s32 *, 0x2C4) & 8)) {
                goto block_64;
            }
            {
                register s32 mask __asm__("$4") = 0x40000000;

                __asm__("" : "+r"(mask) : : "memory");
                temp_v1_10 = M2C_FIELD(arg1, s32 *, 0x2CC);
                var_v0_2 = temp_v1_10 & mask;
                __asm__("" : "+r"(var_v0_2));
                if (var_v0_2) {
                    __asm__("" : : "r"(var_v0_2));
                    var_v0_2 = temp_v1_10 & 0xBFFFFFFF;
                } else {
                    var_v0_2 = temp_v1_10 | mask;
                }
            }
            M2C_FIELD(arg1, s32 *, 0x2CC) = var_v0_2;
block_64:
            M2C_FIELD(arg1, s32 *, 0x360) = 0;
            return 1;
    default: return 0;
        }
block_65:
        return 0;
    }
