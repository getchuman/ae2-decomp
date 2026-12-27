#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00342BE0(s32, f32);
void func_00342C48(s32, s32);
void func_003439E8(s32);
void func_00343A98(s32);
void func_00343B78(s32);
void func_00343C48(s32);
void func_00343CB0(s32);
void func_00344018(s32);
void func_00344368(s32);
void func_00344730(s32);

extern s32 D_00536720;
extern M2C_UNK D_005E1260[];

s32 func_00342D70(s32 packet) {
    s32 flags;
    s32 useAlternate;
    s32 type;
    void *entry;

    flags = M2C_FIELD(packet, s32 *, 0x4C);
    useAlternate = flags & 0x10;
    if (useAlternate != 0) {
        M2C_FIELD(packet, s32 *, 0x40) = (s32) M2C_FIELD(packet, s32 *, 0x60);
    }
    entry = (void *)D_00536720 + (M2C_FIELD(packet, s32 *, 0x40) << 6);
    type = M2C_FIELD(entry, s32 *, 0x2C);
    if (type != 1) {
        if (type == 2) {
            func_00342BE0((s32) entry, M2C_FIELD(packet, f32 *, 0x48));
        }
    } else {
        if (flags & 1) {
            if (flags & 8) {
                if (useAlternate != 0) {
                    func_00342C48(packet, M2C_FIELD(packet, s32 *, 0x6C));
                } else {
                    func_00344018(packet);
                }
                func_00344368(packet);
                func_00344730(packet);
            } else {
                func_00343CB0(packet);
            }
            mat_identity(D_005E1260);
        }
        if (M2C_FIELD(packet, s32 *, 0x4C) & 2) {
            if (M2C_FIELD(packet, s32 *, 0x4C) & 4) {
                func_00343A98(packet);
                mat_copy((void *)D_005E1260, (void *)packet);
            } else {
                func_00343B78(packet);
            }
            func_00343C48(packet);
        } else if (M2C_FIELD(packet, s32 *, 0x4C) & 4) {
            func_003439E8(packet);
            mat_copy((void *)D_005E1260, (void *)packet);
        }
    }
    return M2C_FIELD(M2C_FIELD(entry, void **, 0x14), s32 *, 8);
}
