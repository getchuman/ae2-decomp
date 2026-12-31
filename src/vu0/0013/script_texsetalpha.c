#include "common.h"
#include "mmi.h"

s32 lua_gettop(s32);
f64 lua_tonumber(s32, s32);
const char *lua_tostring(s32, s32);
s128 name_from_text(const char *);
s64 texture_alpha(s32);
void texture_set_alpha(s32, s64);
/* The GS register ALPHA. */
typedef union {
    u64 bits;
    struct {
        u64 a : 2;
        u64 b : 2;
        u64 c : 2;
        u64 d : 2;
        u64 pad : 24;
        u64 fix : 8;
    } f;
} Alpha;
extern s128 D_004EC080[], D_004EC090[], D_004EC0A0[], D_004EC0B0[], D_004EC0C0[];

static inline s32 name_is(s128 name, s128 *other) {
    return vec_equal(name, *other);
}

s32 script_texsetalpha(s32 state) {
    s32 count = lua_gettop(state);
    s32 id = lua_tonumber(state, 1);
    Alpha alpha;
    s32 i;

    alpha.bits = texture_alpha(id);
    for (i = 2; i <= count; i += 2) {
        s128 name = name_from_text(lua_tostring(state, i));
        u32 value = lua_tonumber(state, i + 1);

        if (name_is(name, D_004EC080)) {
            alpha.f.a = value;
        } else if (name_is(name, D_004EC090)) {
            alpha.f.b = value;
        } else if (name_is(name, D_004EC0A0)) {
            alpha.f.c = value;
        } else if (name_is(name, D_004EC0B0)) {
            alpha.f.d = value;
        } else if (name_is(name, D_004EC0C0)) {
            alpha.f.fix = value;
        }
    }
    texture_set_alpha(id, alpha.bits);
    return 0;
}
