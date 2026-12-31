#include "common.h"
#include "monkey.h"

void effect_cont_free(s32, s32);

void monkey_trail_end(Monkey *monkey) {
    s32 temp_v0;

    temp_v0 = *(s32 *) &monkey->unk1B8;
    if (temp_v0 != 0) {
        effect_cont_free(temp_v0, 1);
        *(s32 *) &monkey->unk1B8 = 0;
    }
}
