#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
void func_0038B168(s32, s32);
s32 func_0038B1B0(s32);
void func_0038B538(s32, s32);
void func_0038BA08(s32, s32, s32);
extern M2C_UNK D_0052A9D8[];

void func_00386890(s32 arg0) {
    s16 temp_s3;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = M2C_FIELD(arg0, void **, 0x14);
    temp_s1 = M2C_FIELD(temp_s0, void **, 0x28);
    temp_s3 = M2C_FIELD(temp_s0, s16 *, 0x1C);
    if (temp_s1 == NULL) {
        func_0038B168(arg0, (s32) (void *)D_0052A9D8);
    }
    func_00384318(arg0);
    func_0038B538((s32) temp_s0, temp_s3 - M2C_FIELD(temp_s1, s32 *, 8));
    func_0038BA08((s32) temp_s0, (s32) (temp_s1 + 4), func_0038B1B0((s32) temp_s0));
    func_0038B538((s32) temp_s0, M2C_FIELD(temp_s1, s32 *, 8) - temp_s3);
}
