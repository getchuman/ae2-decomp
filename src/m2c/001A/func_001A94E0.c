#include "common.h"

typedef volatile s32 vs32;
void func_003A5420(void);
void func_003A5468(void);

void func_001A94E0(s32 arg0) {
    func_003A5420();
    *(vs32 *) 0x1000F590 = *(vs32 *) 0x1000F520 | 0x10000;
    *(vs32 *) 0x1000B000 = arg0;
    *(vs32 *) 0x1000F590 = *(vs32 *) 0x1000F520 & ~0x10000;
    func_003A5468();
}
