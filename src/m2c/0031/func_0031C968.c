#include "common.h"
#include "m2c_macros.h"

void func_001C9F70(void);
void func_00318388(s32);
void func_0031C7B0(s32);
void func_0031C9D8(void);
void func_00320140(void);
extern void *D_004D9EC8[];
extern void *D_00535A80;
extern void *D_00535C38;

void func_0031C968(s32 arg0) {
    func_0031C7B0(arg0);
    func_00320140();
    func_0031C9D8();
    M2C_MEMBER(D_00535C38, s32 *, 0x60) = 0;
    M2C_MEMBER(D_00535A80, f32 *, 0xC8) = 0.0f;
    M2C_MEMBER(D_00535A80, s32 *, 0xC0) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x5C) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x2C) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x30) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x54) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x58) = 0;
    M2C_MEMBER(M2C_MEMBER(D_004D9EC8[0], void **, 0x84), s32 *, 0x84) = 0;
    func_00318388(0x1E);
    func_001C9F70();
}
