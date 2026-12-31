#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"

s32 player_first(void);

void player_push(s128 arg0) {
    VecUnion m[4], at;

    at.v = arg0;
    mat_translation(m, &at.v);
    send_message_13(player_first(), m, 0);
}
