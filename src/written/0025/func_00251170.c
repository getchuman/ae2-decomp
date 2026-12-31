#include "handle.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0020BE98(s128, s128, s128);
void *func_00224510(s32);
s32 func_00249F10(Handle *);
void func_0024D570(s32, s32, s32);
void func_0026A3F8(Handle *, s32);
void func_0026B3B8(Handle *, s128);
void func_0026B408(Handle *, s128);
void func_0026B508(Handle *);
void func_0026B578(Handle *, s128);
void func_0026B5F8(Handle *, s128);
void func_0026CA10(Handle *, s128);
void func_0026CA50(Handle *, f32);
void func_0026CB58(Handle *, f32);
void func_0026CBA8(Handle *, s32);
void func_0026CBF0(Handle *, f32);
void func_0026CC30(Handle *);
void func_0026CD08(Handle *);

extern M2C_UNK D_0051B040[];
extern M2C_UNK D_0051B050[];
extern M2C_UNK D_0051B060[];
extern M2C_UNK D_0051B070[];
extern M2C_UNK D_0051B080[];
extern M2C_UNK D_0051B090[];
extern void *D_0053564C;

Handle func_0026B108(void *);
Handle func_0026CC68(void);

void func_00251170(void *arg0) {
    f32 scale;
    Handle *primary;

    primary = arg0 + 0x3AD40;
    if (func_00249F10(primary) != 0) {
        M2C_FIELD(arg0, s32 *, 0x3AD60) = 1;
        scale = 0.016666666f;
        func_0026CD08(primary);
        func_0024D570(M2C_FIELD(D_0053564C, s32 *, 0x438), M2C_FIELD(D_0053564C, s32 *, 0x43C), M2C_FIELD(arg0, s32 *, 0x3A754));
        M2C_FIELD(arg0, Handle *, 0x3AD40) = func_0026CC68();
        func_0026CBA8(primary, 2);
        func_0026CC30(primary);
        func_0026CA10(primary, vec_set(0.15f, 0.4f, 0.0f, 0.0f));
        func_0026CA50(primary, 1.24f);
        func_0026CBF0(primary, 0.066f);
        func_0026CB58(primary, (f32) M2C_FIELD(arg0, s32 *, 0x3A754) * scale);
        M2C_FIELD(arg0, Handle *, 0x3AD50) = func_0026B108(func_00224510(0x4A));
        func_0026B3B8((Handle *)(arg0 + 0x3AD50), vec_set(0.5f, 0.2f, 0.0f, 0.0f));
        func_0026B508((Handle *)(arg0 + 0x3AD50));
        func_0026B3B8((Handle *)(arg0 + 0x3AD50), func_0020BE98(M2C_FIELD((void *)D_0051B040, s128 *, 0), M2C_FIELD((void *)D_0051B050, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
        func_0026B408((Handle *)(arg0 + 0x3AD50), func_0020BE98(M2C_FIELD((void *)D_0051B060, s128 *, 0), M2C_FIELD((void *)D_0051B070, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
        func_0026B578((Handle *)(arg0 + 0x3AD50), vec_set(7.0f, 0.0f, 0.0f, 0.0f));
        func_0026B5F8((Handle *)(arg0 + 0x3AD50), func_0020BE98(M2C_FIELD((void *)D_0051B080, s128 *, 0), M2C_FIELD((void *)D_0051B090, s128 *, 0), vec_set(2.0f, 2.0f, 0.0f, 0.0f)));
        func_0026A3F8((Handle *)(arg0 + 0x3AD50), 1);
    }
}
