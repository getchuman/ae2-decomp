#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "packed_move.h"
#include "scale_factor_a0.h"

void func_00137AE0(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00139740(s32, s128);
s32 func_001397C8(s32, s128, f32);
void func_001398A8(s32, s128, f32, s32);
s32 func_00139998(s32);
void func_0013D2D8(s32);
void func_00156708(s32, s32, s32, s32);
void func_00158BA8(s32);
void func_00158C10(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
s128 func_0028A338(void);
f32 func_0028A348(void);
s128 func_0017C3B0(s128, s128);

/* Matching device: register bindings preserve argument setup around pick.
 * The game passes the selected ID through two packed registers before extracting the low word. */
static inline s32 pick(s32 no, u64 first) {
    u64 id = (u32) (no == 0);
    register s128 arg __asm__("$5");
    register s128 value __asm__("$8");
    id += first;
    arg = id;
    packed_move(value, arg);
    return (s32)(s64)value;
}

void func_001553C0(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 boss = func_001DA910(M2C_FIELD(arg1, s32 *, 0x438), 0);

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00156708(arg1, 0x2B, 1, 0xA);
        func_0013D2D8(who);
        func_0013D2D8(M2C_FIELD(boss, s32 *, 0));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        func_001397C8(who, func_0028A338(), 8.0f);
        func_001397C8(M2C_FIELD(boss, s32 *, 0), func_0028A338(), 8.0f);
        if (func_00137DE8(who) == 0) {
            {
                register s32 a0 __asm__("$4");
                register s32 a2 __asm__("$6");
                s32 id;
                a0 = arg1;
                a2 = 1;
                id = pick(M2C_FIELD(arg1, s32 *, 0x450), 6);
                func_00156708(a0, id, a2, 0xA);
            }
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2: {
        s128 dir = func_0017C3B0(func_0028A338(), func_001383B8(who));
        s128 to = vec_add(func_0028A338(), scale_factor_a0(dir, 20.0f));

        func_001397C8(who, to, 4.0f);
        if (func_00137DE8(who) == 0) {
            func_001398A8(who, to, M2C_FIELD(arg1, f32 *, 0x44), 0);
            {
                register s32 a2 __asm__("$6");
                register s32 a3 __asm__("$7");
                s32 id;
                s32 no = M2C_FIELD(arg1, s32 *, 0x450);
                a2 = -1;
                a3 = 0;
                id = pick(no, 8);
                func_00156708(arg1, id, a2, a3);
            }
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3DC));
            func_00158BA8(boss);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    }
    case 3:
        if (func_00137E30(who, 0xC) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3E4));
        }
        if (func_00137E30(who, 0x32) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3E4));
        }
        if (func_00139998(who) == 0) {
            func_00156708(arg1, 0x2C, -1, 0xA);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3E4));
            M2C_FIELD(boss, s32 *, 0x418) = 0;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        func_00139740(who, func_0028A338());
        func_00139740(M2C_FIELD(boss, s32 *, 0), func_0028A338());
        if (func_0028A348() <= 0.0f) {
            M2C_FIELD(arg1, s32 *, 0xC) = 0xB4;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            M2C_FIELD(boss, s32 *, 0x418) = 1;
            func_00158C10(boss);
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
