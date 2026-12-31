#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 name_from_text(s32);
s32 lua_tostring(s32, s32);
f32 dptofp(f64);
f64 lua_tonumber(s32, s32);
s32 dptoli(f64);
s32 model_find(s128);
s32 motion_find(s128);
s32 motion_pose(s32);
s32 model_point_matrix(s32, s32, s128);
void lua_pushnumber(s32, f64);
f64 fptodp(f32);

typedef struct { s128 r[4]; } M4;
typedef struct { M4 m; s32 unk40, unk44; f32 unk48; s32 unk4C; u8 pad[0xF0]; } Request;
typedef struct { M4 m; } Result;
s32 demo_chrgetmarkpos(s32 arg0) {
    Request q;
    Result r;
    s128 a, c, at;
    f32 d;
    s32 on;
    a = name_from_text(lua_tostring(arg0, 1));
    c = name_from_text(lua_tostring(arg0, 2));
    at = name_from_text(lua_tostring(arg0, 3));
    d = dptofp(lua_tonumber(arg0, 4));
    on = dptoli(lua_tonumber(arg0, 5));
    mat_identity(&q);
    q.unk44 = model_find(a);
    q.unk40 = motion_find(c);
    q.unk48 = d;
    q.unk4C = 7;
    if (on != 0) motion_pose((s32) &q);
    model_point_matrix((s32) &r, (s32) &q, at);
    lua_pushnumber(arg0, fptodp(((f32 *) &r)[12]));
    lua_pushnumber(arg0, fptodp(((f32 *) &r)[13]));
    lua_pushnumber(arg0, fptodp(((f32 *) &r)[14]));
    return 3;
}
