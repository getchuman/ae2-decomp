#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_get_profile(s32);
void func_001E12F0(void);
void func_001C5668(s32, s32, s128, s32);
void func_001C5660(s32, s32);

s32 monkey_base_pit_start(s32 arg0) {
    s32 kind = monkey_task_owner(arg0);
    s32 self = func_001FEE58(arg0);
    s32 data = monkey_get_profile(kind);

    func_001E12F0();
    func_001C5668(self, 0, M2C_FIELD(data, s128 *, 0), 1);
    func_001C5660(M2C_FIELD(self, s32 *, 0), 0);
    return 1;
}
