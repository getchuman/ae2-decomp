#include "common.h"
#include "m2c_macros.h"
/* Matching device: like float_max in float_minmax.h, but depend on the
   two extent stores so the compiler schedules them before the maximum. */
static inline float float_max(float a, float b, void *obj) {
    __asm__("max.s %0,%0,%1" : "=f"(a) : "f"(b), "0"(a), "m"(M2C_FIELD(obj, float *, 0x3C0)), "m"(M2C_FIELD(obj, float *, 0x3C4)));
    return a;
}
#include "mmi.h"
#include "vu0.h"
#include "mat_translate_value.h"

void mat_from_angles(void *, s128);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
extern s128 D_004D8530[];

#define M ((void *)0x70003210)
#define R ((void *)0x70003250)
#define F(type, o) M2C_MEMBER(obj, type *, o)
#define CORNERS ((s128 *)((u8 *)obj + 0x420))
#define EXTENT vec_set(F(float, 0x3C0), 0.0f, F(float, 0x3C4), 1.0f)
#include "script_stack.h"

void stage_object_create(int, void *, int);
void func_00338B48(int, void *, int);
void func_00338640(int, void *, int);
void func_00338730(int, void *, int);
void func_00338768(int, void *, int);
void func_003387A0(int, void *, int);
void func_003387D8(int, void *, int);
s128 func_00338810(int, void *, int);
void func_00338978(int, void *, int, int);
void func_00338AC0(int, void *, int);
void func_00338D78(int, void *);
void func_0030D640(int, void *);
void func_00338C00(int, void *, int);
void func_00338C90(int, void *, int);
void func_0033BE60(int, void *);
int arr_add(s128);
void arr_set_flags(int, int);
void arr_start_motion(int, int, float, int);

#define ARG(n) (low_float(script_arg(n)) * 10.0f)

s128 magnet_create(int id, void *obj, s128 unused) {
    s128 corners[4], hit, normal;
    int i;
    float x, z, radius;
    s128 resource;
    stage_object_create(id, obj, 0);
    func_00338B48(id, obj, 0);
    func_00338640(id, obj, 1);
    func_00338730(id, obj, 3);
    func_00338768(id, obj, 4);
    func_003387A0(id, obj, 7);
    func_003387D8(id, obj, 8);
    func_00338810(id, obj, 2);
    func_00338978(id, obj, 2, 6);
    x = ARG(9);
    z = ARG(10);
    F(float, 0x3C0) = x;
    F(float, 0x3C4) = z;
    radius = float_max(z, x, obj);
    F(float, 0x3C8) = (radius + 2.9999998f) * 0.5f;
    func_00338AC0(id, obj, 11);
    if (!F(int, 0xBC) && !(F(int, 0x2BC) & 0x80)) {
        s128 p = F(s128, 0);
        func_001D2D68(p, vec_sub(p, vec_with_y((s128)0, 100.0f)), &hit, &normal);
        F(s128, 0) = vec_add(hit, vec_with_y((s128)0, 0.4f));
    }
    func_00338D78(id, obj);
    F(float, 0x3CC) = 5.9999996f;
    F(float, 0x41C) = 0.2f;
    F(float, 0x3D4) = 0.0f;
    F(float, 0x3D0) = 0.0f;
    F(int, 0x3DC) = 0;
    func_0030D640(id, obj);
    F(s128, 0x3F0) = F(s128, 0);
    F(s128, 0x400) = vec_unit_w();
    func_00338C00(id, obj, 12);
    func_00338C90(id, obj, 13);
    func_0033BE60(id, obj);
    for (i = 0; i < 4; i++) {
        corners[i] = vec_mul(EXTENT, D_004D8530[i]);
        mat_translate_value(M, F(s128, 0));
        mat_from_angles(R, F(s128, 0x10));
        mat_mul(M, M, R);
        CORNERS[i] = mat_apply(M, corners[i]);
    }
    if (!F(int, 0xBC)) F(int, 0x2B8) |= 0x100;
    F(float, 0x4C4) = ARG(14);
    F(int, 0x4CC) = F(int, 0x4D0) = (int)script_arg(15);
    F(int, 0x4D4) = 0;
    resource = script_arg(16);
    if (vec_is_nonzero(resource)) {
        F(int, 0x4D8) = arr_add(resource);
        arr_set_flags(F(int, 0x4D8), 2);
        arr_start_motion(F(int, 0x4D8), 0, 0.0f, 3);
    }
    F(s128, 0x530) = vec_set(ARG(19), ARG(20), ARG(21), 1.0f);
    F(float, 0x504) = ARG(22) * 2.0f;
    F(float, 0x508) = ARG(23);
    F(s128, 0x4E0) = script_arg(17);
    F(s128, 0x4F0) = script_arg(18);
    F(float, 0x4C8) = ARG(24);
    F(int, 0x500) = 0;
    F(int, 0x3E0) = 0;
    return 0;
}
