#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
void func_00137938(s32);
void func_00137998(s32);
void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137D80(s32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
s128 func_001383C0(s32);
s128 func_00138468(s32);
f32 func_00138500(s32, s128);
s32 func_001385D0(s32, f32);
s32 func_00138ED0(s32);
s32 func_00138F50(s32);
void func_00138FA8(s32, s32);
s32 func_00139518(s32, f32);
void func_00139740(s32, s128);
void func_001398A8(s32, s128, s32, f32);
void func_00139980(s32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_0013A7F0(s32, s128, f32);
s32 func_0013A8C0(s32, s128, f32);
void func_0013B070(s32, s128);
s32 func_0013D1E0(s32);
void func_001482C8(s32, s128, s32, f32);
void func_00148370(s32, s128, s32, s32, f32);
void func_00148428(s32);
void func_00148460(s32);
s128 func_001489F0(s32);
s128 func_00148A20(void);
s32 func_00148F20(s32);
void func_00148F98(s32);
void func_00148FE8(s32);
void func_001490C0(s32, s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s128 func_0017C778(void);
s128 func_0017C378(s128, s128);
extern s128 D_004EEAC0[];
extern s128 D_004EEAD0[];
extern s128 D_004EEAE0[];

void func_001471D0(s32 arg0) {
    s32 who = M2C_FIELD(arg0, s32 *, 0);
    s128 goal = func_00148A20();
    s32 off;
    f32 far;

    switch (M2C_FIELD(arg0, u32 *, 8)) {
    case 0:
        if (func_00138F50(who) == 2) {
            func_00148370(who, M2C_FIELD(arg0, s128 *, 0x100), 1, 5, M2C_FIELD(arg0, f32 *, 0x290));
        } else {
            func_00137D80(who);
        }
        func_00139980(who);
        M2C_FIELD(arg0, s32 *, 8)++;
        return;
    case 1:
        if (func_00137DE8(who) == 0) {
            func_001482C8(who, M2C_FIELD(arg0, s128 *, 0x1C0), 1, M2C_FIELD(arg0, f32 *, 0x2C0));
            M2C_FIELD(arg0, s32 *, 8)++;
        }
        break;
    case 2:
        if (func_00137E30(who, 0x24) != 0) {
            func_00148428(who);
            func_00139A10(who, M2C_FIELD(arg0, f32 *, 0x68), M2C_FIELD(arg0, f32 *, 0x6C));
            far = func_00138500(who, goal);
            func_001398A8(who, goal, 1, far / (func_00139A80(who) * 0.5f));
            func_00138FA8(who, 0);
            M2C_FIELD(arg0, s32 *, 0x3D4) = 0;
            func_00281290(D_004EEAC0[0], func_001383B8(who));
            M2C_FIELD(arg0, s32 *, 8)++;
            off = random_below(2) != 0 ? 0x304 : 0x310;
            func_00137AE0(who, M2C_FIELD(arg0 + off, s32 *, 0));
            func_001B79C0(M2C_FIELD(arg0, s32 *, 0x364));
        }
        break;
    case 3:
        if (func_0013A8C0(who, func_001383C0(who), M2C_FIELD(arg0, f32 *, 0x70)) != 0) {
            func_0013B070(who, func_0017C378(func_001383B8(who), func_0017C778()));
        }
        if (func_00139A98(who) != 0) {
            M2C_FIELD(arg0, f32 *, 0x3D0) = 0.0f;
            M2C_FIELD(arg0, s32 *, 8)++;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, f32 *, 0x68) / (M2C_FIELD(arg0, f32 *, 0x74) * M2C_FIELD(arg0, f32 *, 0x74))) - 4;
        }
        break;
    case 4:
        if (func_0013A8C0(who, func_001383C0(who), M2C_FIELD(arg0, f32 *, 0x70)) != 0) {
            func_0013B070(who, func_0017C378(func_001383B8(who), func_0017C778()));
        }
        M2C_FIELD(arg0, f32 *, 0x3D0) += M2C_FIELD(arg0, f32 *, 0x74);
        if (func_001385D0(who, M2C_FIELD(arg0, f32 *, 0x3D0)) != 0) {
            func_00281290(D_004EEAD0[0], func_001383B8(who));
            func_001B79C0(M2C_FIELD(arg0, s32 *, 0x368));
            func_00148460(who);
            func_00137DC8(who, 0x2A);
            M2C_FIELD(arg0, s32 *, 0xC) = 0x3C;
            M2C_FIELD(arg0, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_00137DF0(who) != 0) {
            func_001490C0(arg0, 0x1E);
            func_001B79C0(M2C_FIELD(arg0, s32 *, 0x368));
        }
        if (M2C_FIELD(arg0, s32 *, 0xC)-- <= 0) {
            if (M2C_FIELD(arg0, s32 *, 0x3D4) != 0) {
                M2C_FIELD(arg0, s32 *, 8) = 10;
            } else {
                M2C_FIELD(arg0, s32 *, 8)++;
            }
        }
        break;
    case 6:
        func_00148370(who, M2C_FIELD(arg0, s128 *, 0x1E0), 1, 0xA, M2C_FIELD(arg0, f32 *, 0x2C8));
        func_00137DC8(who, 0x46);
        M2C_FIELD(arg0, s32 *, 8)++;
        break;
    case 7:
        if (func_00137E30(who, 0xA) != 0) {
            func_00137AE0(who, M2C_FIELD(arg0, s32 *, 0x308));
        }
        func_00148F20(arg0);
        if (func_00137DE8(who) == 0) {
            func_00139740(who, func_001489F0(arg0));
            func_001482C8(who, M2C_FIELD(arg0, s128 *, 0x1F0), -1, M2C_FIELD(arg0, f32 *, 0x2CC));
            func_001490C0(arg0, 0xF);
            func_00148F98(arg0);
            if (random_below(0x64) < 0x32) {
                func_00137B50(who, M2C_FIELD(arg0, s32 *, 0x2FC), 0, 100.0f);
            } else {
                func_00137AE0(who, M2C_FIELD(arg0, s32 *, 0x2F0));
            }
            M2C_FIELD(arg0, s32 *, 0x554) = 0;
            M2C_FIELD(arg0, s32 *, 8)++;
        }
        break;
    case 8:
        func_0013A7F0(who, func_001383C0(who), M2C_FIELD(arg0, f32 *, 0x70));
        if (func_00139518(who, M2C_FIELD(arg0, f32 *, 0x78) + M2C_FIELD(arg0, f32 *, 0x7C) * (5 - func_00138ED0(who) / 20)) != 0 || M2C_FIELD(arg0, f32 *, 0xB0) <= func_00138500(who, goal)) {
            func_00148370(who, M2C_FIELD(arg0, s128 *, 0x200), 1, 0xA, M2C_FIELD(arg0, f32 *, 0x2D0));
            M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0x80);
            func_00148FE8(arg0);
            func_001490C0(arg0, 0xA);
            func_002812C0(D_004EEAE0[0], func_001383B8(who), func_00138468(who), 3.0f);
            func_00137C10(who);
            off = random_below(2) != 0 ? 0x334 : 0x330;
            func_00137AE0(who, M2C_FIELD(arg0 + off, s32 *, 0));
            func_00137938(who);
            M2C_FIELD(arg0, s32 *, 8)++;
        }
        if (M2C_FIELD(arg0, s32 *, 0x554) % 17 == 0) {
            func_001490C0(arg0, 0xA);
            func_001B79C0(M2C_FIELD(arg0, s32 *, 0x360));
        }
        break;
    case 9:
        if (func_00137E30(who, 0x62) != 0) {
            func_001490C0(arg0, 0xF);
        }
        if (func_0013D1E0(who) != 0) {
            M2C_FIELD(arg0, s32 *, 8) = 11;
        } else if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg0, s32 *, 8)++;
        }
        break;
    case 10:
        func_00148370(who, M2C_FIELD(arg0, s128 *, 0xC0), -1, 0x14, M2C_FIELD(arg0, f32 *, 0x280));
        func_00137998(who);
        func_0017CA68(arg0 + 4, 1);
        break;
    case 11:
        func_0017CA68(arg0 + 4, 5);
        break;
    }
}
