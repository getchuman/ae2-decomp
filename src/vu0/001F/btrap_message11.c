#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "objects/btrap.h"
s32 player_slipdown_set(s32);
typedef struct {
    u8 pad[0x38];
    void (*run)(s32, s32, s128);
} Methods;
static inline s32 tell2(s32 to, s32 what, s128 value) {
    return M2C_FIELD(to, s32 (**)(s32, s32, s128), 0x38)(to, what, value);
}

void btrap_message11(s32 arg0, Btrap *self) {
    s32 kind = low_word(script_arg(2));
    s128 way = script_arg(4);

    if (kind == 0x11) {
        if (vec_x(vec_length(vec_drop_y(way))) > 1.0f) {
            player_slipdown_set(2);
            self->unk10 = 2;
            self->unkD8 = 0;
        }
    } else if (kind == 0x16) {
        s32 to = low_word(script_arg(1));

        tell2(to, 0x38, 0);
        self->unk10 = 2;
        self->unkD8 = 0;
    }
}
