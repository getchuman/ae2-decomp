#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x840];
    s128 ground;
    u8 pad850[0x50];
    VecUnion place;
    u8 pad8B0[0x20];
    s128 way;
    u8 pad8E0[0x68];
    f32 turn;
} Player;

Player *player_get(s32);
s128 func_001C4580(void);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
void player_turn_to_way(Player *);
void player_start_motion(Player *, s32, f32, s32);

/* Lets the player walk after the thing that leads the way. */
void player_title_step(void) {
    VecUnion lead, to, way, length, hit;
    Player *self = player_get(0);
    s128 at;
    s128 *normal;
    f32 x, y, z;

    lead.v = func_001C4580();
    to.v = vec_add(lead.v, ppacw_a0(ppacw_0b(-30.0f)));
    length.v = vec_distance(to.v, self->place.v);
    if (length.f[0] < 100.0f) {
        self->place.v = vec_add_xyz(vec_scale_xyz(to.v, 0.1f), vec_scale_xyz(self->place.v, 0.9f));
    } else {
        self->place.v = to.v;
    }
    at = self->place.v;
    normal = &self->ground;
    x = low_float(at);
    z = low_float(pcpyud_a0(at));
    y = low_float(prot3w(at));
    x += 255.0f;
    z += 255.0f;
    x = float_mod(x, 510.0f);
    z = float_mod(z, 510.0f);
    x -= 255.0f;
    z -= 255.0f;
    hit.v = vec_set(x, y, z, 1.0f);
    map_hit_line(vec_with_y_in_high(hit.v, 40.0f), vec_with_y_in_high(hit.v, -40.0f), &hit.v, normal, 7, 0);
    self->place.v = vec_with_y(at, low_float(prot3w(hit.v)));
    way.v = vec_normalize(vec_with_y(vec_sub(lead.v, self->place.v), 0.0f));
    self->way = way.v;
    self->turn = 0.017453291f;
    player_turn_to_way(self);
    player_start_motion(self, 6, 1.25f, 0);
}
