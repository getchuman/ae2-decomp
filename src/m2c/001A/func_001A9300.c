#include "common.h"

s32 func_001A44C8(void);
s32 func_001A9BC8(s32);

s32 func_001A9300(void) {
    func_001A9BC8(func_001A44C8() + 0x48);
    return 1;
}
