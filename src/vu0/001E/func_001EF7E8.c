#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s128 D_00511D50[];
s32 func_001E7610(s32, s32);
s32 func_001EF260(s32);
s32 func_001EE8B8(s32);
f32 func_001E7510(s32) __attribute__((pure));
f32 func_001E9510(s32);
s128 func_001E9010(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_00192278(s128, s128, s128, s128, f32);
s32 func_00192458(s32, s128, f32);
s32 func_001E7200(s32);
s32 func_001E7328(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
s32 func_001E74B0(s32);
s32 func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s32 func_00208480(s32, s128);
s32 func_002087A8(s32);
s32 func_002C3208(void);
void func_00192320(s32, s32);
void func_00192390(s32, s128, s128, f32);
void func_00192490(s32);
void func_00192518(s32, s128);
void func_001E72E0(s32);
void func_001E74C0(s32, s32);
void func_001E7518(s32, f32);
void func_001E7640(s32, s32);
void func_001EF2B0(s32, s32);

s32 func_001EF7E8(s32 arg0) {
    s32 work = func_001E7540(arg0, 0xC);
    s32 info = func_001E7200(arg0);
    s32 state = func_001E74B0(arg0);

    if (state == 0) {
        s32 body = func_001E7330(arg0);
        s32 who = func_001E7328(arg0);
        s128 at = mat_apply(func_002087A8(M2C_FIELD(body, s32 *, 8)), vec_unit_w());
        s128 dir = mat_apply(func_002087A8(M2C_FIELD(body, s32 *, 8)), vec_axis_z());

        M2C_FIELD(work, s32 *, 0) = func_00192278(D_00511D50[0], at, dir, (s128) 0, 1.0f);
        M2C_FIELD(work, s32 *, 4) = func_00192458(0x23F7, at, 1.5f);
        M2C_FIELD(work, s32 *, 8) = func_00208480(who, M2C_FIELD(info, s128 *, 0x180));
        M2C_FIELD(work, s32 *, 8) *= M2C_FIELD(info, s32 *, 0x160);
        func_001E7518(arg0, 0.0f);
        func_001E74C0(arg0, 0x100);
        func_001E7640(arg0, (s32) func_001EF260);
        return func_001E7548(arg0);
    }
    if (state == 1) {
        f32 t = func_001E7510(arg0) + 0.003f;

        if (t > M2C_FIELD(info, f32 *, 0x168)) {
            func_001E7518(arg0, M2C_FIELD(info, f32 *, 0x168));
            return func_001E7548(arg0);
        }
        func_001E7518(arg0, t);
    } else if (state == 2) {
        s32 who = func_001E7328(arg0);
        s32 other;
        s128 way;

        if (M2C_FIELD(work, s32 *, 8) == 0) {
            func_00192320(M2C_FIELD(work, s32 *, 0), 0);
            func_00192490(M2C_FIELD(work, s32 *, 4));
            M2C_FIELD(work, s32 *, 0) = 0;
            M2C_FIELD(work, s32 *, 4) = 0;
            return func_001E7548(arg0);
        }
        other = func_002C3208();
        way = vec_sub(M2C_FIELD(other, s128 *, 0x10), func_00207D60(who));
        if (vec_x(vec_length(way)) > 25.0f) {
            func_001E9010(arg0, vec_with_length(way, M2C_FIELD(info, f32 *, 0x16C)));
        }
        func_001EF2B0(arg0, work);
        M2C_FIELD(work, s32 *, 8)--;
    } else {
        f32 t = func_001E7510(arg0) - 0.003f;

        if (!(t > 0.0f)) {
            func_001E7518(arg0, 0.0f);
            return func_001E7610(arg0, (s32) func_001EE8B8);
        }
        func_001E7518(arg0, t);
    }
    func_001E9510(arg0);
    if (M2C_FIELD(work, s32 *, 0) != 0) {
        s32 body = func_001E7330(arg0);
        s128 at = mat_apply(func_002087A8(M2C_FIELD(body, s32 *, 8)), vec_unit_w());
        s128 dir = mat_apply(func_002087A8(M2C_FIELD(body, s32 *, 8)), vec_axis_z());

        func_00192390(M2C_FIELD(work, s32 *, 0), at, dir, 1.0f);
        func_00192518(M2C_FIELD(work, s32 *, 4), at);
    }
    func_001E72E0(arg0);
    return 0;
}
