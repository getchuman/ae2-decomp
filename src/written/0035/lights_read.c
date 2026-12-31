#include "common.h"
#include "mmi.h"
#include "vu0.h"

s32 settings_open(s32);
void settings_close(s32);
s128 setting_value(s128);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
void lights_clear(void);
void light_set_value(s32, u32, s128);
s32 light_new(s32, s128, s128, s128);
s128 light_add_vector(s32, s128, s128, s128);
s32 light_add(s32, s128, s128);
extern s128 D_00526930[], D_00526940[], D_00526950[], D_00526960[], D_00526970[], D_00526980[], D_00526990[], D_005269A0[];
extern s128 D_005269B0[], D_005269C0[], D_005269D0[], D_005269E0[], D_005269F0[], D_00526A00[], D_00526A10[];

/* The names are guesses. 1 if the name begins with the given text */
static inline u8 matches(s128 text, s128 prefix) {
    s128 mask = pceqb_a0(prefix);

    mask = pceqb_a0(mask);
    return vec_equal(prefix, pand(mask, text));
}

/* The name comes by address: only then does the compiler keep the addresses of the names in registers in the order of the game */
static inline s32 is_name(s128 a, s128 *b) {
    return vec_equal(a, *b);
}

static inline s128 value_of(s128 name) {
    return setting_value(name);
}

void lights_read(s32 id) {
    VecUnion position;
    VecUnion attributes;
    s32 handle;
    s128 key, name;
    s32 index;

    lights_clear();
    handle = settings_open(id);
    settings_select(handle, (s128) 0, (s128) 0);
    while (settings_next() == 0) {
        key = value_of(D_00526930[0]);
        if (is_name(key, D_00526940)) {
            position.v = value_of(D_00526950[0]);
            attributes.v = value_of(D_00526960[0]);
            position.f[3] = 10.0f;
            name = value_of(D_00526970[0]);
            index = light_new(matches(name, D_00526980[0]) ? 5 : 2, name, position.v, attributes.v);
            if (index >= 0) {
                light_set_value(index, 3, value_of(D_00526990[0]));
                light_set_value(index, 4, value_of(D_005269A0[0]));
            }
        } else if (is_name(key, D_005269B0)) {
            s128 forward = value_of(D_005269C0[0]);
            s128 target = value_of(D_005269D0[0]);
            s128 direction = vec_normalize(vec_sub((s128) 0, forward));

            light_add_vector(1, value_of(D_005269E0[0]), direction, target);
        } else if (is_name(key, D_005269F0)) {
            s128 at = value_of(D_00526A00[0]);
            s128 way = value_of(D_00526A10[0]);

            light_add(3, way, vec_with_w(at, 1.0f));
        }
    }
    settings_deselect();
    settings_close(handle);
}
