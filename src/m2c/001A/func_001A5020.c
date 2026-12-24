#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
s32 func_00189738(void);
s32 func_00189810(s32, s32, s32);
s32 func_00189910(void);
void func_001A54F0(void);
s32 func_001A5508(void);
void func_001A5548(void);
void func_001A5E58(s32);
void func_001A5EE0(s32);
void func_001A68C0(s32);
void func_001A6908(void);
s32 func_001A8190(s32);
s32 func_001A8308(s32);
s32 func_001A8458(s32);
s32 func_001A8638(s32);
s32 func_001A87A0(s32, s32);
void func_001A87E0(s32, s32);
s32 func_001A8848(s32, s32);
void func_001A88A8(s32, s32);
s32 func_001AA4F0(s32);
s32 func_0036F380(s32, s32, s32, s32, s32);

extern M2C_UNK D_003DF5C0[];
extern M2C_UNK D_003DF698[];
extern M2C_UNK D_003DF700[];
extern s32 D_00534800;

static inline void func_001A88A8_inline(s32 a0, s32 a1) {
    func_001A88A8(a0, a1);
}

static inline void func_001A87E0_inline(s32 a0, s32 a1) {
    func_001A87E0(a0, a1);
}

static inline s32 func_001A87A0_inline(s32 a0, s32 a1) {
    return func_001A87A0(a0, a1);
}

static inline s32 func_001A8638_inline(s32 a0) {
    return func_001A8638(a0);
}

static inline void func_001A68C0_inline(s32 a0) {
    func_001A68C0(a0);
}

static inline s32 func_001A8458_inline(s32 a0) {
    return func_001A8458(a0);
}

static inline s32 func_00189810_inline(s32 a0, s32 a1, s32 a2) {
    return func_00189810(a0, a1, a2);
}

s32 func_001A5020(s32 arg0, s32 arg1) {
        s32 tmp61;
        s32 tmp70;
        s32 tmp33;
        s32 tmp49;
        s32 arg0_ = arg0;
        u8 sp[0x10];
        s32 arg1_ = arg1;
        s32 var_s2;
        s32 var_s3;
        s32 var_s5;
        s32 temp_v0_4;
        s32 temp_v0_2;
        s32 temp_v0;
        s32 var_s6;
        var_s2 = func_00189738();
        var_s6 = 0;
        var_s3 = var_s2;
        /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
        do { } while (0);
        var_s5 = var_s3 < 5;
        goto loop_16;
        do {
        temp_v0 = func_001A87A0_inline(arg1_, (s32) sp);
        if (!(var_s3 <= 0)) {
                if (temp_v0 <= 0xFFFF) {
                        goto block_5;
                }
                tmp70 = func_00189910();
                if (0xFFFF >= tmp70) {
                        goto block_5;
                }
                tmp49 = M2C_FIELD(sp, s32 *, 0x0);
                temp_v0_2 = func_00189810_inline(tmp49, 0x10000, 1);
                func_001A87E0_inline(arg1_, temp_v0_2);
                var_s3 -= temp_v0_2;
        }
block_5:
        func_001A54F0();
        temp_v0_4 = func_001A8848(arg1_, (s32) (sp + 0x4));
    if (!(temp_v0_4 <= 0)) {
                tmp49 = M2C_FIELD(arg1, u32 *, 0x50008);
                tmp61 = M2C_FIELD(sp, s32 *, 0x4);
                temp_v0_4 = func_0036F380(arg0, tmp61, temp_v0_4, arg1_, tmp49);
                func_001A88A8_inline(arg1_, temp_v0_4);
                var_s2 -= temp_v0_4;
                var_s5 = var_s2 < 5;
        }
        if (D_00534800 != 0) {
                func_001A5548();
        }
        func_001A8308((s32) (void *)D_003DF700);
        func_001A8638_inline((s32) (void *)D_003DF700);
        func_001A8458_inline((s32) (void *)D_003DF700);
        if ((((((((((((((((var_s6 == 0))))))))))))))) && (((((((((((((((func_001AA4F0((s32) (void *)D_003DF5C0) != 0)))))))))))))))) {
                tmp33 = func_001A5508();
                if (tmp33 == 0) {
                        goto loop_16;
                }
                tmp49 = func_00189910();
                if (tmp49 <= 0x5FFFF) {
                        goto loop_16;
                }
                func_001A68C0_inline(1);
                if (D_00534800 != 0) {
                        func_001A5E58((s32) (void *)D_003DF698);
                }
                var_s6 = 1;
        }
loop_16:
        if (var_s5 != 0) {
                goto block_20;
        }
        } while (func_001A8190((s32) (void *)D_003DF700) != 4);
block_20:
        func_001A6908();
        if (D_00534800 != 0) {
                func_001A5EE0((s32) (void *)D_003DF698);
        }
        return 1;
}
