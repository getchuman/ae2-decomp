#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s32 func_0019F030(s32);
void func_0019F088(s32);
u8 func_0019F108(s128);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s128 func_001A41B0(s32);
void func_002DFDE8(s32, s32, s32);
s32 func_002F9FB8(s32, s32);
void func_002F9FE8(s32);
s32 func_00394048(s32, s32, s32, ...);
s32 func_00394188(s32, s32);
s32 func_0039459C(s32, s32);

extern M2C_UNK D_00520AE8[];
extern M2C_UNK D_00520B00[];
extern M2C_UNK D_00520B10[];
extern M2C_UNK D_00520B20[];
extern M2C_UNK D_00520B30[];
extern void *D_00535A28;
extern M2C_UNK D_00535A30[];

static inline s128 setting(s128 name) {
    return (func_0019F108(name) != 0) ? func_0019F128(name) : 0;
}

void func_002DFC40(s32 arg0) {
    u8 sp[0x80];
    s128 name;
    s32 temp_v0;
    s32 var_s2;
    s32 var_s3;
    s32 var_s5;
    s32 var_s6;
    s128 value;
    void *var_s1;
    var_s2 = 0;
    var_s6 = arg0;
    var_s5 = func_002F9FB8(arg0, (s32) (void *)D_00520AE8);
    var_s3 = func_0019F030(var_s5);
    func_0019F300(var_s3, M2C_FIELD((void *)D_00520B00, s128 *, 0), M2C_FIELD((void *)D_00520B10, s128 *, 0));
    func_0019F340();
    temp_v0 = low_word(func_0019F128(M2C_FIELD((void *)D_00520B20, s128 *, 0)));
    M2C_MEMBER(D_00535A28, s32 *, 0x3E1C0) = temp_v0;
    var_s1 = D_00535A28;
    if (temp_v0 > 0) {
        do {
            func_00394048((s32) sp, (s32) (void *)D_00520B30, var_s2);
            name = func_001A41B0((s32) sp);
            value = setting(name);
            M2C_FIELD(var_s1, s128 *, 0) = value;
            var_s1 += 0x2A0;
            var_s2 += 1;
        } while (var_s2 < M2C_MEMBER(D_00535A28, s32 *, 0x3E1C0));
    }
    var_s2 = 0;
    func_0019F408();
    func_0019F088(var_s3);
    var_s1 = D_00535A28;
    if (M2C_FIELD(var_s1, s32 *, 0x3E1C0) > 0) {
        do {
            func_0039459C((s32) sp, (s32) var_s1);
            var_s2 += 1;
            func_00394188((s32) sp, (s32) D_00535A30);
            func_002DFDE8(var_s6, (s32) sp, (s32) var_s1);
            var_s1 += 0x2A0;
        } while (var_s2 < M2C_MEMBER(D_00535A28, s32 *, 0x3E1C0));
    }
    func_002F9FE8(var_s5);
}
