#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001DA648(void);
s32 func_00281290(s128, s128);
s32 func_0032F0A8(s32);
s32 func_0032F1D8(s32);
s128 func_0032F220(s32);
s128 func_0032F238(s32);
s32 func_0032F2D8(s32);
void func_0032F4A8(s32);
s32 func_0032F680(s32);
void func_003308A0(void);
void func_00334BD8(s32, s32);
void func_00334C00(s32, s32, s32);
void func_00334C50(s32, s128);
void func_00338300(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);
s32 func_0035DAB8(s128);

#include "script_stack.h"
extern s32 D_003E0688[];
extern ScriptValue D_00525300;
extern ScriptValue D_00525310;
extern ScriptValue D_00525320;
extern ScriptValue D_00525330;
extern ScriptValue D_00525340;
extern M2C_UNK D_00525350[];
extern s32 D_00534618;


s128 func_00329470(s32 arg0, s32 arg1, s128 arg2) {
    s128 key;
    s32 context;
    s32 entry;
    s32 value;
    s32 index;

    func_00338300(arg0, arg1, 0);
    func_00338640((s32) arg0, arg1, 0);
    func_00338730((s32) arg0, arg1, 1);
    func_00338768((s32) arg0, arg1, 2);
    key = (s128) 0;
    M2C_FIELD(arg1, s128 *, 0x470) = script_arg_of(D_003B2140[0], 3);
    func_003308A0();
    func_0032F4A8(0x10013);
    value = func_0032F2D8(func_0032F0A8(D_003E0688[0]));
    index = (value < 0) ? 0 : value;
    M2C_FIELD(arg1, s32 *, 0x48C) = index;
    entry = func_0032F1D8(func_0032F680(index));
    func_0019F300(func_001DA648(), D_00525300.q, D_00525310.q);
    while (func_0019F340() == 0) {
        key = func_0019F128(D_00525320.q);
        if (vec_equal(key, func_0032F238(entry)) != 0) {
            M2C_FIELD(arg1, s128 *, 0x460) = func_0019F128(D_00525330.q);
            break;
        }
    }
    func_0019F408();
    context = arg1 + 0x3D0;
    M2C_FIELD(arg1, s32 *, 0x3C0) = func_00281290(key, M2C_FIELD(arg1, s128 *, 0x460));
    M2C_FIELD(arg1, s32 *, 0x480) = func_0035DAB8(D_00525340.q);
    func_00334BD8(context, D_00534618);
    func_00334C00(context, (s32) (void *)D_00525350, 2);
    func_00334C50(context, func_0032F220(entry));
    return 0;
}
