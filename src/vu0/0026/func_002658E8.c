#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void debug_printf(s32, ...);
s32 screen_fill(s128);
extern s32 D_004CB780[];
extern s32 D_0051CBF0[];
extern s32 D_00535760;
extern s32 D_00536630;
void map_request(s32);
void mode_request(s32);
s32 WinKill(s32);

static inline void map_request_inline(s32 a0) {
    map_request(a0);
}

static inline void WinProcDef_inline(s32 a0, s128 a1, s32 a2, s128 a3) {
    WinProcDef(a0, a1, a2, a3);
}

void func_002658E8(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {
    s128 tmp87;
    void * tmp43;
    s32 tmp97;
    s32 tmp43_8;
    s32 arg2_ = arg2;
    s128 arg1_ = arg1;
    s128 arg3_ = arg3;

    switch (win_message_id((s32) &a, (s32) D_004CB780, arg1, arg2, 4)) {
    case 2:
        D_00536630 = D_00535760 = 0;
        break;
    case 1:
        break;
    case 0: {
        s32 n;
        s32 t;
        D_00535760++;
        debug_printf((s32) D_0051CBF0, D_00535760);
        tmp87 = vec_set(0.0f, 0.0f, 0.0f, 255.0f);
        n = screen_fill(tmp87);
        M2C_MEMBER(n, s32 *, 8) = 0xFFFA;
        t = D_00535760;
        M2C_MEMBER(n, u32 *, 4) = 3;
        if (t == FRAMES(0x3C)) {
            map_request(0);
            if (D_00536630 == 0x1F) {
                mode_request(1);
            } else if (D_00536630 == 1) {
                map_request_inline(0x71);
                mode_request(3);
            }
            WinKill((s32) &a);
        }
        break;
    }
    case 3: {
        VecUnion v;
        v.v = arg3_;
        D_00536630 = v.w[0];
        break;
    }
    }
    WinProcDef_inline((s32) &a, arg1_, arg2_, arg3_);
}
