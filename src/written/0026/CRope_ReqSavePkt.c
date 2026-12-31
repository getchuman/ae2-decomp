#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void debug_printf(s32, ...);
s32 window_exists(s32);
s32 win_memory_checked(s32, s32, s32, s32);

extern M2C_UNK D_0051B9F0[];
extern M2C_UNK D_0051C418[];
extern M2C_UNK D_0051C448[];
extern M2C_UNK D_0051C460[];

void CRope_ReqSavePkt(s32 arg0, s32 arg1) {
    s128 position;
    s32 index;
    f64 temp_s1;
    f64 temp_s2;
    f64 temp_s3;
    s32 handle;
    s32 count;
    s32 record;
    s32 firstByte;
    s32 offset;
    s32 secondByte;

    handle = arg0 + 0xA0;
    if (M2C_FIELD(arg0, s32 *, 0x90) == 0x6F) {
        temp_s3 = ((f64) M2C_FIELD(arg1, f32 *, 0x10));
        temp_s2 = ((f64) M2C_FIELD(arg1, f32 *, 0x14));
        temp_s1 = ((f64) M2C_FIELD(arg1, f32 *, 0x20));
        debug_printf((s32) (void *)D_0051C418, temp_s3, temp_s2, temp_s1, ((f64) M2C_FIELD(arg1, f32 *, 0x24)), M2C_FIELD(arg1, u8 *, 0x30), M2C_FIELD(arg1, u8 *, 0x31));
        window_exists(handle);
        record = win_memory_checked(handle, (s32) (void *)D_0051B9F0, EUROPE(BY_VERSION(0x2B58, 0x2A9E), 0x2B56), (s32) (void *)D_0051C448);
        count = M2C_FIELD(record, s32 *, 4);
        if (count < 0x4650) {
            position = vec_set(M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x20), M2C_FIELD(arg1, f32 *, 0x24));
            M2C_FIELD(count * 16 + record, VecUnion *, 0x10).v = position;
            index = M2C_FIELD(record, s32 *, 4);
            offset = (index >> 3) + 0x46510;
            firstByte = record + offset;
            M2C_FIELD(firstByte, u8 *, 0) = (u8) (M2C_FIELD(firstByte, u8 *, 0) | (M2C_FIELD(arg1, u8 *, 0x30) << (index & 7)));
            secondByte = (s32) (((M2C_FIELD(record, s32 *, 4) >> 3) + record) + 0x46DDB);
            M2C_FIELD(secondByte, u8 *, 0) = (u8) (M2C_FIELD(secondByte, u8 *, 0) | (M2C_FIELD(arg1, u8 *, 0x31) << (M2C_FIELD(record, s32 *, 4) & 7)));
            M2C_FIELD(record, s32 *, 4) = (s32) (M2C_FIELD(record, s32 *, 4) + 1);
        }
        debug_printf((s32) (void *)D_0051C460);
    }
}
