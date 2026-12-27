#include "common.h"
#include "m2c_macros.h"

void func_003203D8(s32);
void func_00320438(void);
void func_00320440(s32);

s128 func_00320360(s32 arg0, s32 arg1) {
    s32 data = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    /* Matching device: keep the empty case so GCC pivots the dispatch at 3. */
    case 2: break;
    case 4:
        func_00320440(data);
        break;
    case 3:
        func_003203D8(data);
        break;
    case 7:
        func_00320438();
        break;
    }
    return 0;
}
