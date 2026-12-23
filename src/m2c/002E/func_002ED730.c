#include "common.h"
#include "m2c_macros.h"

void func_00345CA0(s32);
void func_00345D00(s32);

void func_002ED730(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 var_s1;
    s32 var_s2;
    void *var_s0;

    var_s2 = M2C_FIELD(arg1, s32 *, 0x468);
    if (arg2 == 0) {
        var_s0 = M2C_FIELD(arg1, void **, 0x414);
        var_s1 = 0;
        if (var_s2 > 0) {
            do {
                if (!(M2C_FIELD(var_s0, s32 *, 0x90) & 2)) {
                    func_00345CA0(M2C_FIELD(var_s0, s32 *, 0x94));
                }
                var_s1 += 1;
                var_s0 += 0xD0;
            } while (var_s1 < var_s2);
        }
    } else if (arg2 > 0) {
        var_s0 = M2C_FIELD(arg1, void **, 0x414);
        var_s1 = 0;
        if (var_s2 > 0) {
            do {
                if (!(M2C_FIELD(var_s0, s32 *, 0x90) & 2)) {
                    func_00345D00(M2C_FIELD(var_s0, s32 *, 0x94));
                }
                var_s1 += 1;
                var_s0 += 0xD0;
            } while (var_s1 < var_s2);
        }
    } else {
        var_s0 = M2C_FIELD(arg1, void **, 0x414);
        if (var_s2 > 0) {
            var_s1 = var_s2;
            do {
                temp_a0 = M2C_FIELD(var_s0, s32 *, 0x94);
                var_s0 += 0xD0;
                var_s1 -= 1;
                func_00345D00(temp_a0);
            } while (var_s1 != 0);
        }
    }
}
