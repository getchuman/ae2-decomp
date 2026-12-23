#include "common.h"

void func_00191798(s32);
void func_00192B98(s128);
s32 func_00192CB0(s128);
s32 func_00192D80(s128, s128);
void func_001BAF58(s32);
void func_001E4418(s32);
void func_00209B70(s32);
void func_00350938(void);
void func_00350950(void);
void func_00350968(s32);
extern s128 D_004F9E80[];
extern s128 D_004F9E90[];
extern s128 D_004F9EA0[];
extern s128 D_004F9EB0[];
extern s128 D_004F9EC0[];

void func_0019C0F0(void) {
    s128 temp_s0;

    temp_s0 = D_004F9E80[0];
    if (func_00192CB0(temp_s0) != 0) {
        return;
    }
    func_00350938();
    func_00350968(0x20000);
    func_00192B98(temp_s0);
    func_001BAF58(func_00192D80(D_004F9E90[0], D_004F9EA0[0]));
    func_00191798(0);
    func_001E4418(0);
    func_00209B70(func_00192D80(D_004F9EB0[0], D_004F9EC0[0]));
    func_00350950();
}
