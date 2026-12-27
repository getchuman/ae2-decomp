#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

u32 func_001D3080(void);
void func_001D30E0(void);
void func_00223480(s32, ...);
void func_002241D8(void);
void func_002669F0(s32, s32);
void func_00267368(s32, s32);
void func_00267E70(s32);
void func_00268098(s32);
void func_00268240(s32);
void func_002682E0(s32);
void func_00268458(s32);
void func_002684D0(s32);
void func_00268778(s32);
void func_00268AA0(s32);
void func_00268AE0(s32);
extern M2C_UNK D_0051D220[];
extern M2C_UNK D_0051D248[];

void func_00268B28(s32 gameOver) {
    func_001D3080();
    M2C_FIELD(gameOver, s32 *, 0)++;
    M2C_FIELD(gameOver, s32 *, 0x2E4)++;
    switch (M2C_FIELD(gameOver, s32 *, 4)) {
    case 0x1554D:
        func_00268098(gameOver);
        break;
    case 0x1554E:
        func_00268240(gameOver);
        break;
    case 0x1554F:
        func_002682E0(gameOver);
        break;
    }
    func_00223480((s32) D_0051D220, M2C_FIELD(gameOver, s32 *, 4));
    func_00267368(gameOver + 0x90, gameOver);
    func_002669F0(gameOver + 0x130, gameOver);
    func_00267E70(gameOver + 0x1E0);
    func_00268AA0(gameOver);
    func_00268AE0(gameOver);
    func_002684D0(gameOver);
    func_00268778(gameOver);
    func_001D30E0();
    func_002241D8();
    if (M2C_FIELD(gameOver, s32 *, 0x10) < 800) {
        func_00268458(gameOver);
    }
    func_00223480((s32) D_0051D248, M2C_FIELD(gameOver, s32 *, 0));
}
