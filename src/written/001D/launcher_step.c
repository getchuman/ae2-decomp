#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "mat_apply_in_place.h"

s32 func_001C6640(s128, s128, s128, s32, s128, s128, s128);
s128 object_position(s32);
void object_delete(s32);
void func_001DDFB8(s32);
s128 func_002023B8(s32, s128, s128, s32);
void func_00208008(s32, s128, f32);
void body_set_motion_time(s32, f32);
void func_00208668(s32);
s32 func_00208678(s32);
s32 func_002087A8(s32);
void func_002096A8(s32);
void func_002096B0(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 player_first(void);
s32 player_vehicle_kind(void);
s32 player_vehicle(void);

extern s128 D_00510F20[];
extern s128 D_00510F30[];
extern s128 D_00510F40[];
s32 map_hit_line(s128, s128, s32, s32, s32, u64);

s32 launcher_step(s32 arg0, s32 arg1) {
    s128 spot;
    s128 hit, normal;
    s128 at, to, dir, up, down, pos, goal;
    u64 mask;
    f32 depth;

    func_002096A8(M2C_FIELD(arg1, s32 *, 4));
    if (M2C_FIELD(arg1, s32 *, 0x48) != 0) {
        if (M2C_FIELD(arg1, s32 *, 0x48) == M2C_FIELD(arg1, s32 *, 0x44)) {
            s128 from = mat_apply_in_place((void *) func_002087A8(M2C_FIELD(arg1, s32 *, 8)), vec_unit_w());
            s128 way = mat_apply_in_place((void *) func_002087A8(M2C_FIELD(arg1, s32 *, 8)), vec_axis_z());
            f32 size = vec_x(vec_length(M2C_FIELD(func_002087A8(M2C_FIELD(arg1, s32 *, 8)), s128 *, 0)));

            effect_make_turned(D_00510F20[0], from, way, size);
            effect_make_turned(D_00510F30[0], from, way, size);
        }
        at = func_002023B8(M2C_FIELD(arg1, s32 *, 0x20), M2C_FIELD(arg1, s128 *, 0x10), vec_with_y(M2C_FIELD(player_first(), s128 *, 0x10), low_float(prot3w(M2C_FIELD(arg1, s128 *, 0x10)))), (s32) &spot);
        pos = at;
        depth = 35.0f;
        up = vec_scale(vec_axis_y(), 5.0f);
        down = vec_scale(vec_axis_y(), depth);
        if (player_vehicle_kind() == 3) {
            mask = (u32) player_vehicle();
        } else {
            mask = 0;
        }
        if (map_hit_line(vec_add(pos, up), vec_sub(pos, down), (s32) &hit, (s32) &normal, 7, mask) == 2) {
            to = hit;
        } else if (map_hit_line(vec_add(pos, down), vec_sub(pos, up), (s32) &hit, (s32) &normal, 7, mask) == 2) {
            to = hit;
        } else {
            to = at;
        }
        goal = to;
        dir = vec_normalize_xz(vec_sub(goal, object_position(arg0)));
        if (func_00208678(M2C_FIELD(arg1, s32 *, 4)) != 0) {
            s128 from = mat_apply_in_place((void *) func_002087A8(M2C_FIELD(arg1, s32 *, 8)), vec_unit_w());
            s128 way = mat_apply_in_place((void *) func_002087A8(M2C_FIELD(arg1, s32 *, 8)), vec_axis_z());

            if (M2C_FIELD(arg1, s32 *, 0x40) != 0) {
                object_delete(M2C_FIELD(arg1, s32 *, 0x40));
            }
            M2C_FIELD(arg1, s32 *, 0x40) = func_001C6640(M2C_FIELD(arg1, s128 *, 0x30), from, dir, 0, (s128) 0, to, (s128) 0);
            effect_make_turned(((VecUnion *) D_00510F40)->v, from, way, 1.0f);
        } else {
            func_00208008(M2C_FIELD(arg1, s32 *, 4), dir, 0.01f);
        }
        if (--M2C_FIELD(arg1, s32 *, 0x48) == 0) {
            func_001DDFB8(M2C_FIELD(arg1, s32 *, 0));
        }
    } else {
        body_set_motion_time(M2C_FIELD(arg1, s32 *, 4), 0.0f);
        func_00208668(M2C_FIELD(arg1, s32 *, 4));
    }
    func_002096B0(M2C_FIELD(arg1, s32 *, 4));
    return 0;
}
