#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0033AEC8(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C3B8(s32, s32);

s32 func_0033BB68(s32 arg0, s32 self) {
    s32 found;

    if ((M2C_FIELD(self, s32 *, 0x2C4) & 0x80) && (M2C_FIELD(self, s32 *, 0x2BC) & 0x20000000)) {
        func_0033C3B8(arg0, self);
    }
    func_0033AEC8(arg0, self);
    if ((M2C_FIELD(self, s32 *, 0x2B8) & 0x4000) == 0 && (M2C_FIELD(self, s32 *, 0x2C4) & 2)) {
        return 1;
    }
    if (M2C_FIELD(self, s32 *, 0xBC) == 0) {
        return 1;
    }
    found = func_0033BA90(arg0, self);
    if (found & 0xB) {
        return 1;
    }
    if (found & 4) {
        if ((M2C_FIELD(self, s32 *, 0x2B4) & 1) == 0) {
            return 1;
        }
        if ((M2C_FIELD(self, s32 *, 0x2B8) & 6) == 0) {
            return 1;
        }
    }
    return 0;
}
