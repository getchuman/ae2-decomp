#include "common.h"
#include "m2c_macros.h"

void func_0024DA80(void);
void func_0024DA10(s32);

s32 func_0024DB20(s32 arg0, s32 arg1) {
    s32 i;
    s32 p;

    func_0024DA80();
    for (i = 0; i < 2; i++) {
        p = arg0 + ((arg1 + 1) & 1) * 0x40 + 0x1A30 + i * 0x20;
        func_0024DA10(p);
        if (M2C_FIELD(p, s32 *, 0x14) != 0x74) {
            return p;
        }
    }
    return 0;
}
