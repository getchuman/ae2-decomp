#include "common.h"
#include "mmi.h"

s32 func_00189748(void);
void func_001B8BA8(void);
s32 func_001C6CF0(s128);
void func_001C6E78(void);
s32 func_001C72A8(void);
void func_0039CB40(s32);
void func_0039CB60(s32);
extern s32 D_005364C8;
typedef struct { s128 f0; s128 f10; } T0054DB00;
extern T0054DB00 D_0054DB00;

s32 func_001C6F78(s128 arg0, s128 arg1) {
    func_0039CB60(D_005364C8);
    func_001B8BA8();
    func_00189748();
    if (vec_equal(D_0054DB00.f0, arg0) == 0) {
        if (vec_is_nonzero(D_0054DB00.f0) != 0) {
            func_001C72A8();
        }
        func_001C6CF0(arg0);
    }
    D_0054DB00.f10 = arg1;
    func_001C6E78();
    func_0039CB40(D_005364C8);
    return 1;
}
