#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/bs_goriarm.h"
void bs_common_draw(s32);
void func_00180690(s32);

s32 object_work(s32, s32);
s128 bs_goriarm_draw(s32 arg0) {
    BsGoriarm *work = (BsGoriarm *) object_work(arg0, 0);
    s32 i;

    bs_common_draw((s32) work);
    if (M2C_FIELD(M2C_FIELD((s32) work, s32 *, 0xA20), s32 *, 0x14A8) != 0) {
        for (i = 0; i < 2; i++) {
            func_00180690((s32) work + 0x1360 + i * 0x90);
        }
    }
    return 0;
}
