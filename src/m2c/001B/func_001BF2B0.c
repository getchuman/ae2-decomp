#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
void func_001BE2B8(s32);
void func_001BE380(s32);
void func_001BE780(s32, s32, s32, f32, f32);
s32 func_001C7758(void);
extern s32 D_003E01C4[];
extern M2C_UNK D_003EC300[];
extern f32 D_0052DE3C;
extern M2C_UNK D_0054A900[];

void func_001BF2B0(void) {
    s32 var_s0;

    var_s0 = 0;
    func_001BE780((s32) (void *)D_0054A900, (s32) (void *)D_003EC300, 3, 0.5f, D_0052DE3C);
    if (D_003E01C4[0] & 0x9000) {
        var_s0 = 1;
        func_001B79C0(5);
    } else if (D_003E01C4[0] & 0x6008) {
        switch (M2C_FIELD((void *)D_0054A900, s32 *, -0x10)) {
        case 4:
            func_001B79C0(2);
            func_001BE2B8(6);
            break;
        case 5:
            func_001B79C0(2);
            func_001BE2B8(4);
            break;
        case 6:
            var_s0 = 1;
            func_001B79C0(5);
            break;
        }
    }
    if (var_s0 == 0) {
        return;
    }
    func_001BE2B8(2);
    if (0 != func_001C7758()) {
        return;
    }
    func_001BE380(0);
}
