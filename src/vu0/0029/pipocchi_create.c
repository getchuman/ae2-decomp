#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void func_001AD330(s32, s128, s32, s128 (*)(s32, s32, s128));
void pipocchi_set_loaded(s32);
s128 pipocchi_proc(s32, s32, s128);
void pipocchi_init_model(void);
s32 memset(s32, s32, s32);
extern s128 D_005DF470[];

s128 pipocchi_create(s128 arg0, s128 arg1, s128 arg2) {
    s32 self = (s32) D_005DF470;

    memset(self, 0, 0x430);
    func_001AD330(self, arg0, self, pipocchi_proc);
    M2C_FIELD(self, s32 *, 0x3C) = 1;
    M2C_FIELD(self, s32 *, 0x50) = 1;
    M2C_FIELD(self, f32 *, 0x48) = 3.4999998f;
    M2C_FIELD(self, f32 *, 0x4C) = 3.9999998f;
    M2C_FIELD(self, s32 *, 0x334) = -1;
    M2C_FIELD(self, s8 *, 0x321) = -1;
    M2C_FIELD(self, s128 *, 0x60) = arg1;
    M2C_FIELD(self, s128 *, 0x10) = arg1;
    M2C_FIELD(self, s128 *, 0x70) = arg2;
    M2C_FIELD(self, s128 *, 0x20) = arg2;
    M2C_FIELD(self, s32 *, 0x54) = 0;
    M2C_FIELD(self, s32 *, 0x32C) = 0;
    M2C_FIELD(self, s32 *, 0x330) = 0;
    mat_identity((void *) (self + 0xD0));
    M2C_FIELD(self, s128 *, 0x300) = arg2;
    pipocchi_init_model();
    M2C_FIELD(self, s32 *, 0x2F0) = 0;
    pipocchi_set_loaded(1);
    return 0;
}
