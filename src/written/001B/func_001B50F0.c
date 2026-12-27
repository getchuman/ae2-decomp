#include "common.h"
#include "m2c_macros.h"

typedef struct { u8 bytes[0x18]; } LocalSettings;

extern u8 D_003E0660[];
void func_00221A20(void *, s32);
void func_001BCD38(void);
void func_00306C50(void);
void func_002F9638(void);
void func_0024D890(void);
void func_0020BFD0(void);

void func_001B50F0(void) {
    u8 *state = D_003E0660;
    LocalSettings *settings = (LocalSettings *)(state + 0x40);
    LocalSettings saved = *settings;

    /* Bind common immediate operands to preserve register allocation across byte and word stores. */
    register s32 two __asm__("$2");
    register s32 one __asm__("$5");
    func_00221A20(state, 0x8E8);
    two = 2;
    one = 1;
    M2C_FIELD(state, s32 *, 0x4) = one;
    M2C_FIELD(state, s32 *, 0x28) = two;
    M2C_FIELD(state, s32 *, 0x8) = 3;
    M2C_FIELD(state, s32 *, 0xC) = 50;
    M2C_FIELD(state, u8 *, 0x34) = one;
    M2C_FIELD(state, s32 *, 0x14) = two;
    M2C_FIELD(state, u8 *, 0x3B) = 99;
    M2C_FIELD(state, u8 *, 0x3C) = 9;
    M2C_FIELD(state, u8 *, 0x36) = two;
    M2C_FIELD(state, u8 *, 0x38) = 99;
    M2C_FIELD(state, u8 *, 0x3D) = 9;
    M2C_FIELD(state, s32 *, 0x24) = 0;
    M2C_FIELD(state, s32 *, 0x20) = 0;
    M2C_FIELD(state, s32 *, 0x1C) = 0;
    M2C_FIELD(state, s32 *, 0x18) = 0;
    M2C_FIELD(state, s32 *, 0x0) = 0;
    M2C_FIELD(state, s32 *, 0x29C) = 0;
    M2C_FIELD(state, u8 *, 0x35) = 0;
    M2C_FIELD(state, u8 *, 0x37) = 0;
    M2C_FIELD(state, u8 *, 0x3E) = 0;
    M2C_FIELD(state, s32 *, 0x2C) = 0;
    M2C_FIELD(state, u8 *, 0x39) = 0;
    M2C_FIELD(state, u8 *, 0x3A) = 0;
    M2C_FIELD(state, s32 *, 0x10) = 0;
    func_001BCD38();
    func_00306C50();
    func_002F9638();
    func_0024D890();
    func_0020BFD0();
    *settings = saved;
}
