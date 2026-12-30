#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FE5C0(s32);
void func_001E12F0(void);
void func_001C5668(s32, s32, s128, s32);
void func_001C5660(s32, s32);

s32 func_0010FA10(s32 arg0) {
    s32 kind = func_001FEE50(arg0);
    s32 self = func_001FEE58(arg0);
    s32 data = func_001FE5C0(kind);

    func_001E12F0();
    func_001C5668(self, 0, M2C_FIELD(data, s128 *, 0), 1);
    func_001C5660(M2C_FIELD(self, s32 *, 0), 0);
    return 1;
}
