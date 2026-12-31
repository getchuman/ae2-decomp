#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"
#include "game.h"

Pair64 mes_make(s128, s128, s128);
void mes_read_dvt(void *, s128);
void window_close(void *);
void func_003336A0(void);
float func_00334220(int, int);
int func_00333520(int, int);
int window_exists(void *);
#ifdef VERSION_SCPS_15025
Pair64 query_make(s128);
void query_send_set_pad(void *, int);
void query_send_set_quick_close(void *);
void func_002499A8(void *, s128);
#else
void query_make(void *, s128);
#endif
void WinSetNCal(void *, int);
void query_send_set_rect(void *, s128);
void query_send_set_cur(void *, int);
Pair64 func_00249260(void *);
void WinSetPos(void *, s128);
void WinSetSize(void *, s128);
void WinSetMargin(void *, s128);
s32 win_post(void *, s128, s128);
int func_002491A0(void *);
void func_002F9218(int);

extern int D_003B2104[];
extern s128 D_004DAA80[], D_00524950[], D_00524970[], D_00524980[];
#ifdef VERSION_SCPS_15025
extern s128 D_JP_004FFE30[];
#else
extern Pair64 D_00524960[];
#endif
extern int D_003E01C0[];
extern u8 D_005E0DB0[];
extern void *D_00535A80;

#define FIELD(o) M2C_FIELD(obj, int *, o)
#define HANDLE ((Pair64 *)((u8 *)obj + 0x3790))
#define STEP FIELD(0x37B4)
#define CHOICE FIELD(0x37B8)
#define PAD FIELD(0x37BC)
#define ACTION M2C_FIELD(D_00535A80, int *, 0xDC)
#ifdef VERSION_SCPS_15025
#define MENU ((Pair64 *)((u8 *)obj + 0x37A0))
#else
#define MENU D_005E0DB0
#endif

int func_0031E968(void *obj) {
    int done = 0;
    if (D_003B2104[0]) return 0;
    switch (FIELD(0x37B0)) {
    case 0:
        done = 1;
        break;
    case 1:
        switch (STEP) {
        case 0:
            *HANDLE = mes_make(D_004DAA80[0], vec_set(0.2f, 0.2f, 0.0f, 0.0f), vec_set(0.6f, 0.5f, 0.0f, 0.0f));
            mes_read_dvt(HANDLE, D_00524950[0]);
            func_003336A0();
            STEP = 5;
            break;
        case 5:
            if (func_00334220(PAD, 2) != 0.0f) {
                CHOICE ^= 1;
            } else if (func_00333520(PAD, 0x6000)) {
                STEP = 6;
            } else if (func_00333520(PAD, 0x9008)) {
                CHOICE = 0;
                STEP = 6;
            }
            break;
        case 6:
            if (!(D_003E01C0[PAD * 36] & 0xF000)) STEP = 7;
            break;
        case 7:
            if (window_exists(HANDLE)) window_close(HANDLE);
            if (CHOICE) {
#ifdef VERSION_SCPS_15025
                *MENU = query_make(D_004DAA80[1]);
                query_send_set_pad(MENU, PAD);
                query_send_set_quick_close(MENU);
                query_send_set_cur(MENU, 1);
                func_002499A8(MENU, D_JP_004FFE30[0]);
#else
                union { Pair64 pair; s128 v; } data;
                s128 setup;
                Pair64 menu;
                data.pair = D_00524960[0];
                setup = D_004DAA80[1];
                query_make(MENU, setup);
                WinSetNCal(MENU, 3);
                query_send_set_rect(MENU, data.v);
                query_send_set_cur(MENU, 1);
                menu = func_00249260(MENU);
                WinSetPos(&menu, vec_set(0.06f, 0.31f, 0.0f, 0.0f));
                WinSetSize(&menu, vec_set(0.91f, 0.35f, 1.0f, 1.0f));
                WinSetMargin(&menu, vec_set(0.13f, 0.08f, 0.0f, 0.0f));
                win_post(&menu, D_00524970[0], D_00524980[0]);
#endif
                STEP = 8;
            } else STEP = 12;
            break;
        case 8:
            switch (func_002491A0(MENU)) {
            case 0:
                break;
            case 1:
                ACTION = 1;
                STEP = 12;
                break;
            case 2:
                STEP = 9;
                break;
            }
            break;
        case 9:
            if (!(D_003E01C0[PAD * 36] & 0xF000)) STEP = 12;
            break;
        case 12:
            if (window_exists(HANDLE)) window_close(HANDLE);
            STEP = 0;
            done = 1;
            if (ACTION == 1) func_002F9218(10);
            break;
        }
        break;
    case 2:
        ACTION = 3;
        done = 1;
        func_002F9218(10);
        break;
    case 3:
        ACTION = 4;
        done = 1;
        func_002F9218(10);
        break;
    case 4:
        ACTION = 2;
        done = 1;
        func_002F9218(10);
        break;
    }
    return done;
}
