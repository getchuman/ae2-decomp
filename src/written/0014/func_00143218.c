#include "vu0.h"
#include "float_minmax.h"

typedef struct {
    void *actor;
    u8 pad[0x14];
    f32 nearLimit, farLimit, angle;
    u8 reserved[0x400];
    s32 active;
} State;

extern s128 boss_place(void *);
extern f32 boss_player_distance(void *);
extern f32 boss_player_angle(void *);

s32 func_00143218(State *s) {
    void *actor = s->actor;
    s32 result = 0;
    /* The original discards this position after the VU0 addition. */
    (void)vec_add(boss_place(actor), vec_with_y(0, 13.9999991f));
    if (s->active && boss_player_distance(actor) < s->nearLimit) {
        result = 2;
    }
    if (float_abs(boss_player_angle(actor)) <= s->angle && boss_player_distance(actor) <= s->farLimit) {
        result = 1;
    }
    return result;
}
