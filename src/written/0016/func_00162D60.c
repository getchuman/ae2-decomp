#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
f32 func_00138548(s32, s128);
s128 func_00138B18(s32, s128);
void func_00138FA8(s32, s32);
void func_00139768(s32);
void func_001398A8(s32, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_0013B3F8(s32);
s128 func_0013B438(s32);
void func_0013B4C0(s32, s32);
s32 func_00160A80(void);
s32 func_00163670(s32);
s32 func_00163788(s32, s128);
void func_00163C58(s32, s128, s32, f32);
s32 func_00163D40(s32);
s128 func_00164078(s32, f32);
s128 func_001641A0(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_0017CAC8(s128, f32);
s128 func_0017D058(s128);
void func_0017F140(s32, s128, s32, s32);
void func_0017F720(void);
void func_0017F760(s128, s128, s128, s128, s128);
s128 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
s32 func_00281290(s128, s128);
s32 func_002C3218(void);
void func_002C3A20(s32);

extern M2C_UNK D_004F2F00[];
extern M2C_UNK D_004F2F10[];
extern M2C_UNK D_004F2F20[];
extern M2C_UNK D_004F2F30[];
extern M2C_UNK D_004F2F40[];
extern M2C_UNK D_004F2F50[];
extern M2C_UNK D_004F2F60[];
extern M2C_UNK D_004F2F70[];
extern M2C_UNK D_004F2F80[];

void func_00162D60(s32 arg0, s32 state) {
    f32 speed;
    s128 camera, origin, direction, start;
    s32 region;
    s32 actor;
    s32 check_state;

    actor = M2C_FIELD(state, s32 *, 0);
    origin = func_00138B18(actor, M2C_FIELD((void *)D_004F2F00, s128 *, 0));
    direction = func_0017CAC8(func_0017C3B0(origin, func_00138B18(actor, M2C_FIELD((void *)D_004F2F10, s128 *, 0))), -0x1.921fb0p+0f);
    check_state = func_00160A80();
    if ((check_state != 0) && (M2C_FIELD(state, s32 *, 8) < 3)) {
        func_002C3A20(0);
        func_0017CA68(state + 4, 0);
    } else {
        if (M2C_FIELD(state, s32 *, 8) < 9) {
            if (low_float(prot3w(func_0017C778())) <= 0.0f) {
                func_002C3A20(1);
            }
        }
        switch ((u32) M2C_FIELD(state, s32 *, 8)) {
        case 0:
            func_00139980(actor);
            region = func_00163670(state);
            if (region != func_00163788(state, func_0017C778())) {
                M2C_FIELD(state, s128 *, 0x190) = func_00164078(state, 40.0f);
            } else {
                M2C_FIELD(state, s128 *, 0x190) = vec_scale(func_0017C3B0((s128) 0, func_001383B8(actor)), 40.0f);
                M2C_FIELD(state, s128 *, 0x190) = vec_add(func_001383B8(actor), M2C_FIELD(state, s128 *, 0x190));
            }
            func_00163C58(state, M2C_FIELD(state, s128 *, 0x190), 0, M2C_FIELD(state, f32 *, 0x14));
            M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
            break;
        case 1:
            if (func_00163D40(state) == 0) {
                func_00137CF8(M2C_FIELD(state, s32 *, 0), M2C_FIELD(state, s128 *, 0x30), -1, 0xA);
                M2C_FIELD(state, s32 *, 0x184) = (s32) M2C_FIELD(state, s32 *, 0x150);
                M2C_FIELD(state, s32 *, 8) = 2;
            }
            break;
        case 2:
            func_00139768(actor);
            if (low_float(prot3w(func_0017C778())) < 0.0f) {
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 3:
            func_0017F720();
            func_0013B4C0(actor, 3);
            func_0013B3F8(actor);
            M2C_FIELD(state, s128 *, 0x190) = func_001641A0(state);
            func_00139768(actor);
            func_00137CF8(actor, M2C_FIELD(state, s128 *, 0x60), -1, 0xA);
            func_001398A8(actor, M2C_FIELD(state, s128 *, 0x190), M2C_FIELD(state, f32 *, 0x14), 0);
            func_00138FA8(actor, 0);
            M2C_FIELD(state, s32 *, 8)++;
            break;
        case 4:
            if (func_00139998(actor) == 0) {
                func_00139768(actor);
                func_00137CF8(actor, M2C_FIELD(state, s128 *, 0xB0), 1, 0xA);
                func_00137DC8(actor, 0x1C);
                func_001B79C0(0x25B1);
                M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
            }
            break;
        case 5:
            if (func_00137DF0(actor) != 0) {
                camera = func_00138B18(actor, M2C_FIELD((void *)D_004F2F20, s128 *, 0));
                func_0017F760(camera, vec_with_z_in_high((s128) 0, 1.0f), direction, vec_with_y_in_high((s128) 0, 1.0f), M2C_FIELD((void *)D_004F2F30, s128 *, 0));
                func_001B79C0(0x1813);
                func_00281290(M2C_FIELD((void *)D_004F2F40, s128 *, 0), func_0017D058(func_0017C778()));
                func_001B79C0(0x36);
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 6:
            camera = func_00138B18(actor, M2C_FIELD((void *)D_004F2F50, s128 *, 0));
            func_0017F760(camera, vec_with_z_in_high((s128) 0, 1.0f), direction, vec_with_y_in_high((s128) 0, 1.0f), (s128) 0);
            if (func_00137DE8(actor) == 0) {
                if (func_00138548(actor, (s128) 0) < 0.0f) {
                    func_00137CD0(actor, M2C_FIELD(state, s128 *, 0xE0), 1);
                    func_00137DC8(actor, 0x6A);
                } else {
                    func_00137CD0(actor, M2C_FIELD(state, s128 *, 0xF0), 1);
                    func_00137DC8(actor, 0x58);
                }
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 7:
            camera = func_00138B18(actor, M2C_FIELD((void *)D_004F2F60, s128 *, 0));
            func_0017F760(camera, vec_with_z_in_high((s128) 0, 1.0f), direction, vec_with_y_in_high((s128) 0, 1.0f), (s128) 0);
            if (func_00137DF0(actor) != 0) {
                start = func_00138B18(actor, M2C_FIELD((void *)D_004F2F70, s128 *, 0));
                M2C_FIELD(state, s128 *, 0x1F0) = start;
                speed = vec_x(vec_distance(start, (s128) 0)) * 0x1.999998p-7f;
                M2C_FIELD(state, s128 *, 0x200) = vec_scale(func_0017C3B0(M2C_FIELD(state, s128 *, 0x1F0), (s128) 0), speed);
                M2C_FIELD(state, s128 *, 0x200) = vec_with_y_in_high(M2C_FIELD(state, s128 *, 0x200), 0x1.333332p+1f);
                func_0017F760(M2C_FIELD(state, s128 *, 0x1F0), vec_with_z_in_high((s128) 0, 1.0f), vec_with_y_in_high((s128) 0, 1.0f), vec_with_y_in_high((s128) 0, 1.0f), M2C_FIELD((void *)D_004F2F80, s128 *, 0));
                func_0013B4C0(actor, 0);
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 8:
            func_0017F760(M2C_FIELD(state, s128 *, 0x1F0), func_00138468(actor), vec_with_y_in_high((s128) 0, 1.0f), vec_with_y_in_high((s128) 0, 1.0f), (s128) 0);
            if (low_float(prot3w(M2C_FIELD(state, s128 *, 0x1F0))) <= 0x1.fffffep+0f) {
                M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
                func_0013B438(actor);
            } else {
                M2C_FIELD(state, s128 *, 0x1F0) = vec_add(M2C_FIELD(state, s128 *, 0x1F0), M2C_FIELD(state, s128 *, 0x200));
                M2C_FIELD(state, s128 *, 0x200) = vec_add(M2C_FIELD(state, s128 *, 0x200), pcpyld_0b(pextlw_a0(-0x1.916872p-4f)));
            }
            break;
        case 9:
            func_00272058(0x1.fffffep-1f, 12.0f, 0.0f, 0x1E);
            if (func_002C3218() != 0x28) {
                func_0017F140(M2C_FIELD(actor, s32 *, 0), (s128) 0, 0, 0x80000);
            }
            func_002C3A20(0);
            func_0017CA68(state + 4, 0);
            break;
        }
    }
}
