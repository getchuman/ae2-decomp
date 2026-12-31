#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void debug_printf(const char *, ...);
void *pad_data(s32);
void *win_memory_checked(void *, void *, s32, void *);

extern M2C_UNK D_0051B9F0[];
extern M2C_UNK D_0051C3D8[];
extern M2C_UNK D_0051C3F0[];

void CRope_ReqLoadPkt(void *arg0) {
    f32 v0;
    f32 v1;
    f32 v2;
    f32 v3;
    VecUnion sp;
    s32 index;
    s32 first;
    s32 second;
    s32 frame;
    void *pad;
    u32 data;

    pad = pad_data(0);
    if (M2C_FIELD(arg0, s32 *, 4) == 0x999B) {
        data = (u32)win_memory_checked(arg0 + 0xA0, D_0051B9F0, EUROPE(BY_VERSION(0x2B17, 0x2A5D), 0x2B15), D_0051C3D8);
        index = M2C_FIELD(data, s32 *, 4);
        if (index >= 0x4650) {
            return;
        }
        sp.v = M2C_FIELD(((index * 0x10) + data), s128 *, 0x10);
        frame = M2C_FIELD(data, s32 *, 4);
        v0 = sp.f[0];
        M2C_FIELD(pad, f32 *, 0x90) = v0;
        v1 = sp.f[1];
        M2C_FIELD(pad, f32 *, 0x94) = v1;
        v2 = sp.f[2];
        M2C_FIELD(pad, f32 *, 0xA0) = v2;
        v3 = sp.f[3];
        M2C_FIELD(pad, f32 *, 0xA4) = v3;
        debug_printf((const char *)D_0051C3F0, frame, v0, v1, v2, v3);
        first = M2C_FIELD(data, s32 *, 4);
        if (((s32) M2C_FIELD(((first >> 3) + data), u8 *, 0x46510) >> (first & 7)) & 1) {
            M2C_FIELD(pad, s32 *, 0x38) = 0;
            M2C_FIELD(pad, s32 *, 0x30) = (s32) (M2C_FIELD(pad, s32 *, 0x30) + 1);
            goto check_second;
        }
        M2C_FIELD(pad, s32 *, 0x30) = 0;
        M2C_FIELD(pad, s32 *, 0x38) = (s32) (M2C_FIELD(pad, s32 *, 0x38) + 1);
    check_second:
        second = M2C_FIELD(data, s32 *, 4);
        if (((s32) M2C_FIELD(((second >> 3) + data), u8 *, 0x46DDB) >> (second & 7)) & 1) {
            M2C_FIELD(pad, s32 *, 0x3C) = 0;
            M2C_FIELD(pad, s32 *, 0x34) = (s32) (M2C_FIELD(pad, s32 *, 0x34) + 1);
            goto advance;
        }
        M2C_FIELD(pad, s32 *, 0x34) = 0;
        M2C_FIELD(pad, s32 *, 0x3C) = (s32) (M2C_FIELD(pad, s32 *, 0x3C) + 1);
    advance:
        M2C_FIELD(data, s32 *, 4) = (s32) (M2C_FIELD(data, s32 *, 4) + 1);
    }
    return;
}
