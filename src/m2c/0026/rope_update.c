#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_0025EC30(s32);
void func_0025FA20(s32);
void func_0025FDB8(s32);
void func_00260790(s32);
void func_00261AB0(s32);
void func_002620D8(s32);
void func_00262598(s32);
void func_00262680(s32);
void func_002627D8(s32);
void func_00262870(s32);
void func_002636D8(s32);
void func_00263980(s32);

void rope_update(void *arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    switch (temp_a0) {
    case -4294927975:
        func_0025EC30((s32) arg0);
        break;
    case -4294927974:
        func_002620D8((s32) arg0);
        break;
    case -4294927966:
        func_0025FDB8((s32) arg0);
        break;
    case -4294927972:
        func_00262598((s32) arg0);
        break;
    case -4294927973:
        func_00261AB0((s32) arg0);
        break;
    case -4294927967:
        func_0025FA20((s32) arg0);
        break;
    case -4294927971:
        func_00260790((s32) arg0);
        break;
    case -4294927969:
        func_002627D8((s32) arg0);
        break;
    case -4294927965:
        func_00262680((s32) arg0);
        break;
    }
    func_00263980((s32) arg0);
    func_00262870((s32) arg0);
    if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x424, 0x414)) != 0) {
        func_002636D8((s32) arg0);
    }
}
