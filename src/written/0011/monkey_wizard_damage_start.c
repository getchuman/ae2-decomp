#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s32 word;
} __attribute__((packed)) Args;
s32 func_001FEE58(s32) __attribute__((pure));
void monkey_blow(s32, s128, s32);
s32 func_001E44B8(s32);

s32 monkey_wizard_damage_start(s32 arg0) {
    s32 self = func_001FEE58(arg0);
    Args args = *(Args *)func_001FEE58(arg0);

    monkey_blow(arg0, 0, args.word);
    if (args.word & 4) {
        M2C_FIELD(self, s32 *, 0) = func_001E44B8(1);
    } else {
        M2C_FIELD(self, s32 *, 0) = func_001E44B8(0);
    }
    return 1;
}
