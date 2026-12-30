#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s128 func_001A41B0(u8 *);
s32 func_001D3CE0(s128, s128, VecUnion *, VecUnion *, s32, s64);
s32 func_001DA978(s32);
s32 func_001DB958(s128);
void func_0024A138(s32);
void func_00338300(s32, s32, s32);
void func_00338768(s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);
void func_00338D78(s32, s32);
s32 func_00342F38(s128);
s32 func_00342F70(s32);
s32 func_003480D0(s128);
s32 func_00394048(u8 *, s32 *, ...);
extern struct { s128 a, b; } D_004DD810;
extern VecUnion D_004DD830[];
extern s32 D_003E0664[], D_00535E60[];
extern s128 D_004DD850[];

s128 func_0032D268(s32 arg0, s32 arg1, s128 unused) {
    u8 name[0x10];
    VecUnion hit, normal;
    s128 at;
    s32 view;
    s32 handle;

    if ((D_003E0664[0] >= 3 && D_003B20A0.unk78 != 0x1E) || D_003B20A0.unkCC == 1) {
        return vec_with_word_x(0, 1);
    }
    func_00338300(arg0, arg1, 0);
    func_00338768(arg0, arg1, 0);
    M2C_FIELD(arg1, s32 *, 0x2E0) = 1;
    M2C_FIELD(arg1, s32 *, 0x534) = func_003480D0(!(M2C_FIELD(arg1, s32 *, 0x2BC) & 1) ? D_004DD810.a : D_004DD810.b);
    view = func_00342F38(D_004DD830[1].v);
    M2C_FIELD(arg1, s32 *, 0x52C) = view;
    M2C_FIELD(arg1, s32 *, 0x538) = 0;
    M2C_FIELD(arg1, s32 *, 0x530) = view;
    M2C_FIELD(arg1, s32 *, 0x520) = 0;
    M2C_FIELD(arg1, f32 *, 0x524) = (f32) func_00342F70(view) - 1.0f;
    M2C_FIELD(arg1, s128 *, 0x270) = M2C_FIELD(func_001DA978(arg0), s128 *, 0);
    M2C_FIELD(arg1, s32 *, 0x2B8) = 0x027F0100;
    at = M2C_FIELD(arg1, s128 *, 0);
    func_001D3CE0(at, vec_sub(at, vec_with_y(0, 100.0f)), &hit, &normal, 7, (u32) func_001DA978(arg0));
    M2C_FIELD(arg1, s128 *, 0) = vec_add(hit.v, vec_with_y(0, 0.1f));
    func_00338D78(arg0, arg1);
    /* The pointer type at 0xC0 is provisional. With a pointer store the compiler can
       load the script depth without waiting for this write, as in the executable. */
    handle = func_001DB958(script_arg(1));
    M2C_FIELD(arg1, void **, 0xC0) = (void *) handle;
    M2C_FIELD(arg1, s32 *, 0x518) = low_word(script_arg(2));
    func_00394048(name, D_00535E60, M2C_FIELD(arg1, s32 *, 0x518));
    M2C_FIELD(arg1, s128 *, 0x500) = func_001A41B0(name);
    M2C_FIELD(arg1, s32 *, 0x510) = -1;
    M2C_FIELD(arg1, s32 *, 0x570) = 0;
    M2C_FIELD(arg1, s32 *, 0x514) = 0;
    func_0024A138(arg1 + 0x560);
    M2C_FIELD(arg1, s32 *, 0x578) = -1;
    M2C_FIELD(arg1, s32 *, 0x574) = -1;
    M2C_FIELD(arg1, s32 *, 0x53C) = 0;
    M2C_FIELD(arg1, s128 *, 0x540) = script_arg(5);
    func_00338C00(arg0, arg1, 3);
    func_00338C90(arg0, arg1, 4);
    D_004DD850[0] = 0;
    M2C_FIELD(arg1, s128 *, 0x550) = vec_unit_w();
    M2C_FIELD(arg1, f32 *, 0x57C) = 1.0f;
    M2C_FIELD(arg1, s32 *, 0x528) = 0;
    return 0;
}
