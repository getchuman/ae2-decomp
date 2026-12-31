#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_00198808(void);
void func_00199098(s32, s32, s32);
s32 func_00199250(void);
s128 sound_play(s32);
void channel_close(s32);
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
void channel_stop(s32);
void fade_start(s32, s32, s128);
s32 func_001C9F90(void);
void effects_kill(void);
void func_002EF010(s32);
void func_002EF068(void);
void func_002EF278(s32, s32);
s32 func_002EF438(s32);
void func_002EF738(void);
s32 func_002EF7E0(s32);
void func_002EF9A8(void);
void func_002F9218(s32);
s32 func_00333660(s32);
void func_00334C50(s32, s128);
s32 func_00334EC8(s32);
extern M2C_UNK D_004D6540[];
extern void *D_00535A80;
#define ROW(T, S, O, D, I) (((struct { u8 a_[O]; T v; u8 z_[(S) - (O) - sizeof(T)]; } *) (D))[I].v)

void func_002EEB28(void) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    u32 temp_v1;
    void *temp_s1;

    temp_s1 = M2C_FIELD(D_00535A80, void **, 0x94);
    temp_v1 = M2C_FIELD(temp_s1, u32 *, 0x100);
    switch (temp_v1) {
    case 0:
        func_00334C50((s32) temp_s1, ROW(s128, 0x20, 0x0, D_004D6540, M2C_FIELD(temp_s1, s32 *, 0x114)));
        temp_v0 = func_00334EC8((s32) temp_s1);
        if (temp_v0 == 1) {
            temp_v0_2 = M2C_FIELD(temp_s1, s32 *, 0x114) + 1;
            M2C_FIELD(temp_s1, s32 *, 0x114) = temp_v0_2;
            if (temp_v0_2 >= 7) {
                M2C_FIELD(temp_s1, u32 *, 0x100) = (u32) temp_v0;
                fade_start(1, FRAMES(0x14), 0);
                return;
            }
        }
        return;
    case 1:
        func_002EF010((s32) temp_s1);
        M2C_FIELD(temp_s1, u32 *, 0x100) = 2U;
    case 2:
        temp_s0 = func_002EF438((s32) temp_s1);
        func_002EF068();
        if (temp_s0 != 0) {
            M2C_FIELD(temp_s1, u32 *, 0x100) = 3U;
        }
    default:
        break;
    case 3:
        func_002EF438((s32) temp_s1);
        func_002EF068();
        if ((M2C_FIELD(D_00535A80, s32 *, 0xBC) == 5) && (M2C_FIELD(temp_s1, s32 *, 0x120) == 0)) {
            func_002EF738();
            M2C_FIELD(temp_s1, u32 *, 0x100) = 4U;
        } else if (func_002EF7E0((s32) temp_s1) != 0) {
            func_002EF738();
            effects_kill();
            fade_start(0, FRAMES(0x14), 0);
            M2C_FIELD(temp_s1, u32 *, 0x100) = 7U;
        }
        break;
    case 4:
        func_002EF278((s32) temp_s1, 0);
        func_002EF068();
        effects_kill();
        fade_start(2, FRAMES(0x78), 0);
        channel_stop(1);
        channel_close(1);
        channel_play(1, 2, 1);
        channel_start(1);
        M2C_FIELD(temp_s1, s32 *, 0x118) = 0;
        func_00199098(1, -1, 0x1F4);
        M2C_FIELD(temp_s1, u32 *, 0x100) = 5U;
        break;
    case 5:
        func_002EF278((s32) temp_s1, 0);
        func_002EF068();
        if (func_001C9F90() == 2) {
            fade_start(3, FRAMES(0x78), 0);
            sound_play(0x2849);
            M2C_FIELD(temp_s1, u32 *, 0x100) = 6U;
        }
        break;
    case 6:
        func_00198808();
        func_002EF9A8();
        if (func_00199250() < 3) {
            if (func_00333660(0x6000) != 0) {
                goto block_29;
            }
            temp_v1_2 = M2C_FIELD(temp_s1, s32 *, 0x118);
            if (temp_v1_2 < FRAMES(0x12D)) {
                M2C_FIELD(temp_s1, s32 *, 0x118) = (s32) (temp_v1_2 + 1);
            } else {
            block_29:
                fade_start(0, FRAMES(0x14), 0);
                M2C_FIELD(temp_s1, u32 *, 0x100) = 8U;
            }
        }
        break;
    case 7:
        func_002EF278((s32) temp_s1, 0);
        func_002EF068();
        if (func_001C9F90() == 2) {
            M2C_FIELD(temp_s1, u32 *, 0x100) = 9U;
            return;
        }
        break;
    case 8:
        func_00198808();
        func_002EF9A8();
        if (func_001C9F90() == 2) {
            M2C_FIELD(temp_s1, u32 *, 0x100) = 9U;
            return;
        }
        break;
    case 9:
        func_002F9218(0xD);
        return;
    }
}
