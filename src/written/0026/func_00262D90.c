#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00223480(s32, ...);
s32 func_00249F10(s32);
s32 func_00249FA0(s32, s32, s32, s32);

extern M2C_UNK D_0051B9F0[];
extern M2C_UNK D_0051C418[];
extern M2C_UNK D_0051C448[];
extern M2C_UNK D_0051C460[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00262D90(s32 arg0, s32 arg1) {
    s128 position;
    /* Matching device: keep the packet index in a0 across each bitmap update. */
    register s32 index __asm__("$4");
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
        func_00223480((s32) (void *)D_0051C418, temp_s3, temp_s2, temp_s1, ((f64) M2C_FIELD(arg1, f32 *, 0x24)), M2C_FIELD(arg1, u8 *, 0x30), M2C_FIELD(arg1, u8 *, 0x31));
        func_00249F10(handle);
        record = func_00249FA0(handle, (s32) (void *)D_0051B9F0, 0x2B58, (s32) (void *)D_0051C448);
        count = M2C_FIELD(record, s32 *, 4);
        if (count < 0x4650) {
            position = vec_set(M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x20), M2C_FIELD(arg1, f32 *, 0x24));
            M2C_FIELD(count * 16 + record, Vector *, 0x10).q = position;
            index = M2C_FIELD(record, s32 *, 4);
            offset = (index >> 3) + 0x46510;
            firstByte = record + offset;
            M2C_FIELD(firstByte, u8 *, 0) = (u8) (M2C_FIELD(firstByte, u8 *, 0) | (M2C_FIELD(arg1, u8 *, 0x30) << (index & 7)));
            index = M2C_FIELD(record, s32 *, 4);
            secondByte = (s32) ((index >> 3) + record + 0x46DDB);
            M2C_FIELD(secondByte, u8 *, 0) = (u8) (M2C_FIELD(secondByte, u8 *, 0) | (M2C_FIELD(arg1, u8 *, 0x31) << (index & 7)));
            M2C_FIELD(record, s32 *, 4) = (s32) (M2C_FIELD(record, s32 *, 4) + 1);
        }
        func_00223480((s32) (void *)D_0051C460);
    }
}
