#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E0BC0[];

void time_record_set(s32 arg0, f32 fparg0) {
    f32 *temp_a0;
    f32 temp_f1;

    temp_a0 = (void *)D_003E0BC0 + (arg0 * 4);
    temp_f1 = *temp_a0;
    if ((fparg0 < temp_f1) || (temp_f1 == -1.0f)) {
        *temp_a0 = fparg0;
    }
}
