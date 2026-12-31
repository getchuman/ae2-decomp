#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 dptoli(f64);
f64 lua_tonumber(s32, s32);
s128 name_from_text(s32);
s32 lua_tostring(s32, s32);
f32 dptofp(f64);
s32 model_find(s128);
s32 motion_find(s128);
s32 motion_pose(s32);
s32 model_point_matrix(s32, s32, s128);
void plamp_draw(s32, s32);

typedef struct {
    s128 row[4];
    s32 f40, angle;
    f32 size;
    s32 flags;
    s128 rest[15];
} Obj;

s32 demo_plampdraw(s32 arg0) {
    s32 to = dptoli(lua_tonumber(arg0, 1));
    s128 a = name_from_text(lua_tostring(arg0, 2));
    s128 b = name_from_text(lua_tostring(arg0, 3));
    s128 c = name_from_text(lua_tostring(arg0, 4));
    f32 size = dptofp(lua_tonumber(arg0, 5));
    s32 flip = dptoli(lua_tonumber(arg0, 6));
    Obj m;
    s32 r[16];
    mat_identity(&m);
    m.angle = model_find(a);
    m.f40 = motion_find(b);
    m.size = size;
    m.flags = 7;
    if (flip != 0) motion_pose((s32) &m);
    model_point_matrix((s32) r, (s32) &m, c);
    plamp_draw(to, (s32) r);
    return 0;
}
