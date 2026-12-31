#include "common.h"
#include "m2c_macros.h"

s32 func_0018C860(s32, s32, s128);
void messages_free(s32);
void func_0019EA20(s32, s32);
void scene_stop(s32);
void sounds_stop(void);
void channel_close(s32);
s32 channel_play(s32, s32, s32);
void func_001B85E0(s32, s32);
void func_001D3BF0(void);
void func_001DA120(void);
void func_001DAA38(void);
void func_002240D0(void);
void func_00228D48(void);
void func_002658C0(void);
void func_0027A068(s32);
extern M2C_UNK D_003B20A0[];
extern s32 D_0053580C;

void mode_extra_stop(void) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_003B20A0;
    func_00228D48();
    var_s0 = (void *)D_003B20A0;
    sounds_stop();
    channel_close(1);
    func_002658C0();
    messages_free(1);
    M2C_FIELD((void *)D_003B20A0, s32 *, 0x60) = 0;
    func_001DA120();
    func_001DAA38();
    func_001D3BF0();
    func_0027A068(0x100000);
    func_0019EA20(M2C_FIELD((void *)D_003B20A0, s32 *, 0x7C), 3);
    scene_stop(0x1C0000);
    func_0018C860(0x19, 0, 0);
    func_002240D0();
    if (D_0053580C != 0) {
        D_0053580C = 0;
        channel_close(0);
        channel_play(0, 0x35, 0);
        func_001B85E0(0, 1);
    }
}
