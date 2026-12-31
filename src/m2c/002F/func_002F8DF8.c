#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void prefetch_clear(void);
void pack_load_2(s128);
void channel_close(s32);
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
void channel_stop(s32);
s32 func_001B86C0(s32);
s32 channel_get_tempo(s32);
void fade_start(s32, s32, s128);
void func_002DFB38(void);
void func_002EE560(void);
void func_002F9218(s32);
void func_00312BE0(void);
void func_0031A5B8(void);
void func_0031F128(void);
void func_0031FF88(void);
void load_group_push(void);
void load_group_pop(void);
void load_group_set(s32);
extern s128 D_00522210;
extern void *D_00535A80;

void func_002F8DF8(void) {
    prefetch_clear();
    load_group_push();
    load_group_set(0x100001);
    pack_load_2(D_00522210);
    load_group_pop();
    if (D_003B20A0.sound_on != 0) {
        channel_stop(1);
        channel_close(1);
        channel_play(1, 0x28, 1);
        channel_start(1);
        M2C_MEMBER(D_00535A80, s32 *, 0xE8) = func_001B86C0(1);
        channel_get_tempo(1);
        M2C_MEMBER(D_00535A80, s32 *, 0xE4) = 0x9B;
        M2C_MEMBER(D_00535A80, s32 *, 0xEC) = 0;
        func_0031F128();
    }
    M2C_MEMBER(D_00535A80, s32 *, 0x6C) = (s32) D_003B20A0.unk0;
    M2C_MEMBER(D_00535A80, s32 *, 0x74) = 0;
    M2C_FIELD(D_00535A80, s128 *, 0) = (s128) D_003B20A0.random;
    func_0031FF88();
    func_0031A5B8();
    func_00312BE0();
    func_002DFB38();
    func_002EE560();
    fade_start(1, 8, 0);
    func_002F9218(9);
}
