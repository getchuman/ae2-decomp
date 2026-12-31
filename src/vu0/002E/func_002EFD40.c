#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

s128 sound_play(s32);
typedef struct { s64 a[2]; } Pair;
typedef union { Pair p; s64 d[2]; } PU;
Handle mes_make(s128, s128, s128);
void func_00238E18(s32, f32);
s32 win_post(s32, s128, s128);
void mes_read_dvt(s32, s128);
s32 window_exists(s32);
s128 window_close(s32);
extern s128 D_00521BB0;
extern s128 D_00521BC0;
typedef struct { s32 now; u8 h[0x8C]; } Pad;
extern Pad D_003E01C0[];
extern s128 D_004D67B0[];
extern s32 D_00535A80;

void func_002EFD40(s32 arg0) {
    s32 mode = M2C_FIELD(D_00535A80, s32 *, 0xA0);
    s32 n = mode == 1 || mode == 3 ? 1 : 2;
    s32 i;
    s32 state;
    for (i = 0; i < n; i++) {
        if (M2C_FIELD(arg0 + i * 0xC30, s32 *, 0x8FC) != 0) return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x1C10)) {
    case 0: {
        Pad *p = D_003E01C0;
        if ((p[0].now & 1) || (p[1].now & 1)) {
            sound_play(0x20);
            {
                Handle h = mes_make(D_004D67B0[7], vec_set(0.05f, 0.05f, 0.0f, 0.0f), vec_set(0.85f, 0.85f, 0.0f, 0.0f));
            copy_handle((Handle *) (arg0 + 0x190), &h);
            }
            func_00238E18(arg0 + 0x190, BY_VERSION(0.75f, 0.8f));
#ifdef VERSION_SCPS_15025
            mes_read_dvt(arg0 + 0x190, D_00521BB0);
#else
            win_post(arg0 + 0x190, D_00521BB0, 0);
            mes_read_dvt(arg0 + 0x190, D_00521BC0);
#endif
            if (p[0].now & 1) M2C_FIELD(arg0, s32 *, 0x1C10) = 1;
            if (p[1].now & 1) M2C_FIELD(arg0, s32 *, 0x1C10) = 2;
        }
        break;
    }
    case 1:
    case 2:
    if (M2C_FIELD(arg0, s32 *, 0x1C10) == 1 && !(D_003E01C0[0].now & 1)) {
        if (window_exists(arg0 + 0x190)) window_close(arg0 + 0x190);
        M2C_FIELD(arg0, s32 *, 0x1C10) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C10) == 2 && !(D_003E01C0[1].now & 1)) {
        if (window_exists(arg0 + 0x190)) window_close(arg0 + 0x190);
        M2C_FIELD(arg0, s32 *, 0x1C10) = 0;
    }
        break;
    }
}
