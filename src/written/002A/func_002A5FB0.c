#include "common.h"
#include "m2c_macros.h"

s32 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
void func_0029BDD8(void *, s32, s32, s32, f32);
void func_002B3700(s32, f32);
void func_002B3F00(s32, u32);
void func_002C4008(void);

void *func_002A5FB0(void *arg0) {
    func_002C4008();
    M2C_FIELD(arg0, f32 *, 0x9A4) = (f32) 0.4f;
    M2C_FIELD(arg0, u32 *, 0x97C) = 5;
    func_0029BDD8(arg0, 0xCB, 1, 0, 0.9f);
    func_00272058(0.6f, 8.5f, 0x1.733332p+2f, 0x26);
    func_002B3700((s32)arg0, 1.0f);
    func_001B79C0(0x1824);
    func_001B79C0(0x1C1);
    func_001B79C0(0x72);
    M2C_FIELD(arg0, s32 *, 0x364) = 0x29;
    func_002B3F00((s32)arg0, 2);
    return 0;
}
