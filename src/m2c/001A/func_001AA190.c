#include "common.h"
#include "m2c_macros.h"

s32 func_001AA028(s32, s32);
void func_0039CB40(s32);
void func_0039CB60(s32);
typedef struct { s64 a, b; s32 c, d; } Entry;

s32 func_001AA190(s32 arg0, s32 arg1) {
    s32 done = 0;

    func_0039CB60(M2C_FIELD(arg0, s32 *, 0x40));
    if (M2C_FIELD(arg0, s32 *, 0x58) < M2C_FIELD(arg0, s32 *, 0x54)) {
        func_001AA028(arg0, arg1);
        if (M2C_FIELD(arg1, s64 *, 0) >= 0 || M2C_FIELD(arg1, s64 *, 8) >= 0) {
            Entry *list = M2C_FIELD(arg0, Entry **, 0x50);

            list[M2C_FIELD(arg0, s32 *, 0x5C)].a = ((Entry *) arg1)->a;
            list[M2C_FIELD(arg0, s32 *, 0x5C)].b = ((Entry *) arg1)->b;
            list[M2C_FIELD(arg0, s32 *, 0x5C)].c = ((Entry *) arg1)->c;
            list[M2C_FIELD(arg0, s32 *, 0x5C)].d = ((Entry *) arg1)->d;
            M2C_FIELD(arg0, s32 *, 0x58)++;
            M2C_FIELD(arg0, s32 *, 0x5C) = (M2C_FIELD(arg0, s32 *, 0x5C) + 1) % M2C_FIELD(arg0, s32 *, 0x54);
        }
        done = 1;
    }
    func_0039CB40(M2C_FIELD(arg0, s32 *, 0x40));
    return done;
}
