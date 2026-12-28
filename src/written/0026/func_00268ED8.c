#include "common.h"
#include "m2c_macros.h"

void func_001AD498(void);
void func_001B7098(void);
void func_001C77E8(void);
s32 func_001C7850(void);
void func_00268EA0(void);
s32 sceGsSyncPath(s32, s32);
s32 sceCdInit(s32);
s32 DisableIntc(s32);
void sceSifExitCmd(void);
void func_003A57A8(s32, s32, s32);

extern M2C_UNK D_0051D320[];

void func_00268ED8(void) {
    void *path = D_0051D320;

    func_001C77E8();
    func_001C7850();
    func_00268EA0();
    sceGsSyncPath(0, 0);
    func_001B7098();
    DisableIntc(2);
    DisableIntc(3);
    func_001AD498();
    sceCdInit(5);
    sceSifExitCmd();
    func_003A57A8((s32)path, 0, 0);
}
