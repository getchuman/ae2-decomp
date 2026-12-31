#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_0054DB00.h"

s32 disc_stream_read(s32, s32, s32);

s32 voice_read(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v1;
    s32 var_a2;

    var_a2 = 0;
    if (vec_is_zero(D_0054DB00.first) == 0) {
        temp_v1 = M2C_FIELD(D_0054DB00.unk34, s32 *, 0x14) - D_0054DB00.unk28;
        temp_a1 = temp_v1 << 0xB;
        if (temp_v1 > 0) {
            var_a2 = disc_stream_read(arg0, (temp_a1 >= arg1) ? arg1 : temp_a1, 1);
            D_0054DB00.unk28 = (s32) (D_0054DB00.unk28 + (var_a2 >> 0xB));
        }
    }
    return var_a2;
}
