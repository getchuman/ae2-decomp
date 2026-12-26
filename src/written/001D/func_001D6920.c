#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
s32 func_001D66B8(s32, s32);
void func_001D6780(s32, s128, s32, s32);
s32 func_001DA648(void);
s32 func_00200150(s128);
s32 func_002001F0(s32, s32);
s128 func_00200518(s32);

extern M2C_UNK D_00504D30[];
extern M2C_UNK D_00504D40[];
extern M2C_UNK D_00504D50[];
extern M2C_UNK D_00504D60[];
extern M2C_UNK D_00504D70[];
extern s32 D_0053479C;
extern M2C_UNK D_00534FB0[];
extern s32 D_0053651C;
extern s32 D_00536520;

void func_001D6920(void) {
    u8 sp[0x200];
    s32 ids[4];
    s32 idBuffer;
    s32 temp_v0;
    s128 temp_s1;
    s32 temp_s4;
    s32 var_s1;
    s32 var_s5;
    s32 var_s6;
    void *var_a0;
    s32 var_s3;
    void *var_s0;
    void *var_s0_2;
    void *var_s2;

    func_0019F300(func_001DA648(), M2C_FIELD((void *) D_00504D30, VecUnion *, 0).v, M2C_FIELD((void *) D_00504D40, s128 *, 0));
    var_s1 = 0;
    var_s0 = sp;
    while (func_0019F340() == 0) {
        var_s1 += 1;
        M2C_FIELD(var_s0, VecUnion *, 0).v = func_0019F128(M2C_FIELD((void *) D_00504D50, VecUnion *, 0).v);
        M2C_FIELD(var_s0, s32 *, 0x10) = low_word(func_0019F128(M2C_FIELD((void *) D_00504D60, VecUnion *, 0).v));
        M2C_FIELD(var_s0, s32 *, 0x14) = low_word(func_0019F128(M2C_FIELD((void *) D_00504D70, VecUnion *, 0).v));
        var_s0 += 0x20;
    }

    D_00536520 = var_s1;
    func_0019F408();
    if (var_s1 != 0) {
        D_0053651C = func_001A3868(var_s1 * 0x310, (s32) ((void *) D_00534FB0), D_0053479C);
        if (var_s1 > 0) {
            var_s5 = var_s1;
            idBuffer = (s32) ids;
            var_s2 = sp;
            var_s6 = 0;
            do {
                var_s3 = 0;
                var_s0_2 = (void *) (D_0053651C + var_s6);
                temp_s4 = func_001D66B8(M2C_FIELD(var_s2, s32 *, 0x14), idBuffer);
                temp_v0 = func_002001F0(func_00200150(M2C_MEMBER(var_s2, s128 *, 0)), 2);
                M2C_MEMBER(var_s0_2, s32 *, 0x304) = temp_v0;
                temp_s1 = func_00200518(temp_v0);
                M2C_MEMBER(var_s0_2, s32 *, 0x300) = (s32) M2C_FIELD(var_s2, s32 *, 0x10);
                if (M2C_FIELD(var_s2, s32 *, 0x10) > 0) {
                    var_a0 = var_s0_2;
                    do {
                        func_001D6780((s32) var_a0, temp_s1, idBuffer, temp_s4);
                        var_s0_2 += 0x40;
                        var_s3 += 1;
                        var_a0 = var_s0_2;
                    } while (var_s3 < M2C_FIELD(var_s2, s32 *, 0x10));
                }
                var_s5 -= 1;
                var_s2 += 0x20;
                var_s6 += 0x310;
            } while (var_s5 != 0);
        }
    }
    return;
}
