#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "angles.h"
void *func_00207828(void);
void func_00207D00(s32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
void func_00208660(s32);
s32 func_003480D0(s128);
s32 func_003495C8(s32, f32);

extern M2C_UNK D_00512CC0[];

/* The names are guesses. */
typedef struct {
    f32 m[2][16];
    s128 place, unk90, unkA0, way;
    f32 angle;
} Pose;

static inline void pose_set(Pose *pose, s128 place, s128 way) {
    pose->place = place;
    pose->unk90 = place;
    pose->unkA0 = 0;
    pose->way = way;
    pose->angle = angle_zx(low_float(pcpyud_a0(way)), low_float(way));
    mat_identity(pose->m[0]);
    mat_identity(pose->m[1]);
}

s32 func_00209468(s128 arg0, s128 arg1, s128 arg2, s128 arg3) {
    void *model = func_00207828();
    s32 handle;

    M2C_FIELD(model, s128 *, 0) = 0;
    M2C_FIELD(model, f32 *, 0x10) = 0.0f;
    M2C_FIELD(model, s32 *, 0x14) = 5;
    pose_set((Pose *) (model + 0x210), arg1, arg2);
    M2C_FIELD(model, s32 *, 0x2E4) = 0;
    M2C_FIELD(model, f32 *, 0x2F4) = 1.0f;
    func_00208480((s32) model, arg3);
    func_00208588((s32) model, 0.0f);
    func_00208660((s32) model);
    M2C_FIELD(model, s32 *, 0x328) = 0;
    M2C_FIELD(model, s32 *, 0x7C) = 7;
    handle = func_003480D0(arg0);
    M2C_FIELD(model, s32 *, 0x74) = handle;
    func_003495C8(handle, 700.0f);
    func_00207D00((s32) model);
    if (vec_equal(M2C_FIELD((void *)D_00512CC0, s128 *, 0), pand(pceqb_a0(pceqb_a0(M2C_FIELD((void *)D_00512CC0, s128 *, 0))), arg0)) != 0) {
        M2C_FIELD(model, s32 *, 0xBC) = 0;
        M2C_FIELD(model, s32 *, 0x7C) |= 0xB00;
    }
    return (s32) model;
}
