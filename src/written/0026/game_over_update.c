#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

u32 func_001D3080(void);
void func_001D30E0(void);
void debug_printf(s32, ...);
void func_002241D8(void);
void func_002669F0(s32, s32);
void func_00267368(s32, s32);
void game_over_letters_update(s32);
void game_over_quake(s32);
void game_over_camera_turn(s32);
void game_over_save(s32);
void func_00268458(s32);
void game_over_camera_update(s32);
void game_over_models_draw(s32);
void func_00268AA0(s32);
void func_00268AE0(s32);
extern M2C_UNK D_0051D220[];
extern M2C_UNK D_0051D248[];

void game_over_update(s32 gameOver) {
    func_001D3080();
    M2C_FIELD(gameOver, s32 *, 0)++;
    M2C_FIELD(gameOver, s32 *, 0x2E4)++;
    switch (M2C_FIELD(gameOver, s32 *, 4)) {
    case 0x1554D:
        game_over_quake(gameOver);
        break;
    case 0x1554E:
        game_over_camera_turn(gameOver);
        break;
    case 0x1554F:
        game_over_save(gameOver);
        break;
    }
    debug_printf((s32) D_0051D220, M2C_FIELD(gameOver, s32 *, 4));
    func_00267368(gameOver + 0x90, gameOver);
    func_002669F0(gameOver + 0x130, gameOver);
    game_over_letters_update(gameOver + 0x1E0);
    func_00268AA0(gameOver);
    func_00268AE0(gameOver);
    game_over_camera_update(gameOver);
    game_over_models_draw(gameOver);
    func_001D30E0();
    func_002241D8();
    if (M2C_FIELD(gameOver, s32 *, 0x10) < 800) {
        func_00268458(gameOver);
    }
    debug_printf((s32) D_0051D248, M2C_FIELD(gameOver, s32 *, 0));
}
