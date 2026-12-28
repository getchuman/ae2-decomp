#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

typedef struct { s64 a, b; } Pair64;

Pair64 func_00218DB8(s128);
s32 func_00218E88(s32);
void func_002201A8(s32, s32);
void func_00220868(s32);
void func_00238590(void *);
s32 func_00249F10(Handle *);

s32 func_002208C8(void *arg0, s32 arg1) {
    Pair64 pair;
    s32 temp_v0;
    s32 var_s3;
    void *temp_s0;
    void *temp_v0_2;

    temp_s0 = arg0 + 0x20;
    var_s3 = 1;
    temp_v0 = func_00249F10(temp_s0);
    if (temp_v0 == 0) {
        pair = func_00218DB8(vec_words(0x1FF, temp_v0, temp_v0, 0x1DE2));
        M2C_FIELD(temp_s0, s64 *, 0) = pair.a;
        M2C_FIELD(arg0, s64 *, 0x28) = pair.b;
    } else {
        temp_v0_2 = (void *)func_00218E88((s32)temp_s0);
        if (temp_v0_2 != NULL) {
            var_s3 = 0;
            if (M2C_FIELD(temp_v0_2, u16 *, 0x10) != arg1) {
                M2C_FIELD(arg0, s32 *, 0x14) = 1;
                func_00238590(arg0 + 0x30);
                func_002201A8((s32)arg0, 0x64);
            }
            func_00220868((s32)arg0);
        }
    }
    return var_s3;
}
