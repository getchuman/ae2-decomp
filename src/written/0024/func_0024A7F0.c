#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

void func_0024A138(void *);

extern struct { u8 header[0x10]; HandleBits slots[800]; } D_005CDF40;

void func_0024A048(HandleBits);
void func_0024A7F0(HandleBits key) {
    s32 i;

    for (i = 0; i < 800; i++) {
        if (vec_equal(key.v, D_005CDF40.slots[i].v)) {
            func_0024A048(key);
            func_0024A138(&D_005CDF40.slots[i]);
            return;
        }
    }
}
