#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s32 func_0019F030(s32);
void func_0019F088(s32);
s32 func_0019F108(s128);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s128 func_001A41B0(s32);
s32 func_002F9FB8(s32, s32);
void func_002F9FE8(s32);
s32 func_00394048(s32, s32, s32, ...);

extern M2C_UNK D_004DA7D0[];
extern M2C_UNK D_00524700[];
extern M2C_UNK D_00524770[];
extern M2C_UNK D_00535C28[];

static inline s128 setting(s128 name) {
    return (func_0019F108(name) != 0) ? func_0019F128(name) : 0;
}

static inline u8 *element_10(void *base, s32 i) { return (u8 *) (i * 0x10 + (s32) base); }

void func_0031D518(s32 arg0, s32 arg1) {
    char buf[0x10];
    s32 file;
    s32 list;
    s32 i;
    s32 j;

    s128 name;
    s128 value;

    file = func_002F9FB8((s32) D_00524700, arg0);
    list = func_0019F030(file);
    for (i = 0; i < 0x26; i++) {
        func_0019F300(list, M2C_FIELD((void *) D_00524770, s128 *, 0), ((s128 *) D_004DA7D0)[i]);
        func_0019F340();
        for (j = 0; j < 9; j++) {
            func_00394048((s32) buf, (s32) D_00535C28, j + 1);
            name = func_001A41B0((s32) buf);
            value = setting(name);
            M2C_FIELD(element_10((void *) (arg1 + 8), i * 9 + j), f32 *, 0x1B0) = low_float(value);
        }
        func_0019F408();
    }
    func_0019F088(list);
    func_002F9FE8(file);
}
