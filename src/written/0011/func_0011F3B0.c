#include "common.h"
#include "m2c_macros.h"
typedef struct { s32 w[12]; } Words12;
s32 func_001DA650(s128);
s128 func_001DA710(s32);
void func_001FE600(s32, s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);

extern s32 D_003B2118[];

s32 func_0011F3B0(s32 arg0) {
    union { Words12 data; s128 args[3]; } temp;

    s32 id;
    s32 work;
    s32 owner;
    s32 source;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    source = func_001FEE58(arg0);
    temp.data = *(Words12 *)(source);
    id = func_001DA650(temp.args[0]);
    M2C_FIELD(work, s128 *, 0) = temp.args[1];
    M2C_FIELD(work, s128 *, 0x10) = temp.args[2];
    M2C_FIELD(work, s128 *, 0x20) = func_001DA710(id);
    M2C_FIELD(work, s32 *, 0x30) = (s32) ((D_003B2118[0] == 2) ? 0x32 : 0x52);
    func_001FE600(owner, 3);
    return 1;
}
