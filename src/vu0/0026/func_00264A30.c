#include "common.h"

s32 pack_file_data(s128, s128);
s32 settings_open(s32);
void settings_close(s32);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
extern s128 D_0051CA00[];
extern s128 D_0051CA10[];
extern s128 D_0051CA20[];
extern s128 D_0051CA30[];

#include "m2c_macros.h"
#include "handle.h"

void player_pack_free(s128);
void memory_clear(s32, s32);
void window_clear(s32);
void func_002648D0(s32);
s128 camera_set_eye(s32, s128);
s32 func_0022CFB0(void);
s128 camera_set_look(s32, s128);
Handle point_make(s128);
void point_send_set_name(s32, s128);
void func_002285E8(s32, f32);
void func_00228670(s32, f32);
void func_0022CFA0(s32);
void func_00263EE8(s32);
void func_00264520(s32, s32);
void pcm_play(s128);
extern M2C_UNK D_0051CA40[];
extern M2C_UNK D_0051CA50[];
extern M2C_UNK D_0051CA60[];
extern M2C_UNK D_0051CA70[];
extern M2C_UNK D_0051CA80[];
extern M2C_UNK D_0051CA90[];
M2C_UNK pcm_stop();
M2C_UNK point_kill(void *);
M2C_UNK window_close(void *);
s32 window_exists();
M2C_UNK func_00263EF8(s32);
M2C_UNK func_00264560();
M2C_UNK func_00264E80(s32);

#include "mmi.h"
#include "vu0.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
Handle WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
s32 screen_fill(s128);
extern s32 D_004CB700[];
extern s32 D_0051CAB0[];
extern s32 D_0051CB90[];
void staff_roll_update(s32);
void func_00264AA8(s32);
void mem_seq_staff_roll_make(void);

void func_00264A30(s32 arg0) {
    s32 temp_v0;

    temp_v0 = settings_open(pack_file_data(D_0051CA00[0], D_0051CA10[0]));
    settings_select(temp_v0, D_0051CA20[0], D_0051CA30[0]);
    settings_next();
    settings_deselect();
    settings_close(temp_v0);
}

void staff_roll_create(s32 arg0) {
    s32 i, j, k;

    player_pack_free(M2C_FIELD((void *)D_0051CA40, s128 *, 0));
    player_pack_free(M2C_FIELD((void *)D_0051CA50, s128 *, 0));
    memory_clear(arg0, 0x35D0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x358C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    for (i = 0; i < 64; i++) {
        window_clear((s32) (arg0 + 0x50) + i * 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x480) = 0;
    for (k = 0; k < 3; k++) {
        for (j = 0; j < 256; j++) {
            window_clear((s32) (arg0 + 0x490 + k * 0x1000 + j * 0x10));
        }
    }
    window_clear((s32) (arg0 + 0x3490));
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    func_002648D0(arg0);
    camera_set_eye(func_0022CFB0(), M2C_FIELD(arg0, s128 *, 0x34F0));
    camera_set_look(func_0022CFB0(), M2C_FIELD(arg0, s128 *, 0x3500));
    {
        Handle h_ = point_make(M2C_FIELD(arg0, s128 *, 0x34E0));
        s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x460) = a_;
        M2C_FIELD(arg0, s64 *, 0x468) = b_;
    }
    point_send_set_name((s32) (arg0 + 0x460), M2C_FIELD((void *)D_0051CA60, s128 *, 0));
    func_002285E8((s32) (arg0 + 0x460), 0.0f);
    func_00228670((s32) (arg0 + 0x460), 0.0f);
    {
        Handle h_ = point_make(M2C_FIELD(arg0, s128 *, 0x34D0));
        s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x450) = a_;
        M2C_FIELD(arg0, s64 *, 0x458) = b_;
    }
    point_send_set_name((s32) (arg0 + 0x450), M2C_FIELD((void *)D_0051CA70, s128 *, 0));
    func_002285E8((s32) (arg0 + 0x450), 0.0f);
    func_00228670((s32) (arg0 + 0x450), 0.0f);
    {
        Handle h_ = point_make(M2C_FIELD(arg0, s128 *, 0x3500));
        s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x470) = a_;
        M2C_FIELD(arg0, s64 *, 0x478) = b_;
    }
    point_send_set_name((s32) (arg0 + 0x470), M2C_FIELD((void *)D_0051CA80, s128 *, 0));
    func_002285E8((s32) (arg0 + 0x470), 0.0f);
    func_00228670((s32) (arg0 + 0x470), 0.0f);
    func_0022CFA0(0);
    func_00263EE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x3560) = 0x14D;
    window_clear((s32) (arg0 + 0x3570));
    M2C_FIELD(arg0, s32 *, 0x3580) = 0x29A;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_00264520((s32) (arg0 + 0x35A0), arg0);
    pcm_play(M2C_FIELD((void *)D_0051CA90, s128 *, 0));
}

void func_00264D48(s32 arg0) {
    s32 temp_s1;

    func_0022CFA0(1);
    temp_s1 = arg0 + 0x3570;
    func_00264E80(arg0);
    func_00263EF8(arg0);
    point_kill(arg0 + 0x460);
    point_kill(arg0 + 0x450);
    point_kill(arg0 + 0x470);
    func_00264560(arg0 + 0x35A0);
    pcm_stop();
    if (window_exists(temp_s1) == 1) {
        window_close(temp_s1);
    }
}

s32 WinProcStaffRoll(Handle a, s128 arg1, s32 arg2, s128 arg3) {

    switch (win_message_id((s32) &a, (s32) D_004CB700, arg1, arg2, 4)) {
    case 2: {
        Handle h;
        h = WinAllocLocalMem((s32) &a, 0x35D0);
        staff_roll_create(win_memory_checked((s32) &h, (s32) D_0051CAB0, EUROPE(BY_VERSION(0x4C2, 0x4A2), 0x4B7), (s32) D_0051CB90));
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0)++;
        switch (M2C_FIELD(n, u16 *, 0x22)) {
        case 0:
            staff_roll_update(n);
            break;
        case 1:
            M2C_FIELD(n, s32 *, 0x24)++;
            if (M2C_FIELD(n, s32 *, 0x24) == 5) {
                func_00264AA8(n);
            }
            if (M2C_FIELD(n, s32 *, 0x24) == 6) {
                func_00264D48(n);
            }
            if (M2C_FIELD(n, s32 *, 0x24) == 0x14) {
                func_00264A30(n);
            }
            if (M2C_FIELD(n, s32 *, 0x24) == 0x1E) {
                staff_roll_create(n);
                return 0;
            }
            break;
        }
        break;
    }
    case 3: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        func_00264D48(n);
        staff_roll_create(n);
        return 0;
    }
    case 1: {
        s32 n;
        func_00264D48(WinGetLocalMem((s32) &a));
        n = screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
        M2C_FIELD(n, s32 *, 8) = 0xFFFA;
        M2C_FIELD(n, s32 *, 4) = 3;
        mem_seq_staff_roll_make();
        break;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
