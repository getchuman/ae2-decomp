#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"
#include "version.h"

#ifdef VERSION_SCPS_15025
void func_00238E18(s32, f32);
#endif
void WinSetMargin(s32, s128);
void WinSetPos(s32, s128);
void WinSetSize(s32, s128);
s32 func_0018C860(s32, s32, s128);
s32 sound_play(s32);
void sounds_stop(void);
void channel_stop(s32);
void fade_start(s32, s32, s128);
void fade_stop(void);
s32 func_001C9FC0(void);
void func_0020C920(s32, s128);
void func_0020D950(s32);
void func_00221EA0(void);
void func_00221EF8(void);
void *pad_data(s32);
void func_00223840(s32, s32);
s32 screen_fill(s128);
Pair64 mes_make(s128, s128, s128);
void window_close(s32);
s32 func_002385D0(s32);
void mes_read_dvt(s32, s128);
Pair64 query_make(s128);
void func_00248FD8(s32, s128);
void query_send_set_rect(s32, s128);
s32 func_002491A0(s32);
s128 func_002491F0(s32);
Pair64 func_00249260(s32);
void func_002492D0(s32, s128);
void func_00249840(s32, s128);
void func_00249898(s32);
void func_00249950(s32, s32);
void func_002499A8(s32, s128);
s32 window_exists(s32);
void func_0024D718(s32, s32);
void func_00254B00(void);
void func_00257668(void);
void func_0025E5D8(void);
s32 func_0025E5E8(void);
s32 func_0025E610(void);
void func_0025E620(s32);
void func_0025E670(s32);
void func_0025E680(void);
void func_0025E690(void);
void func_0025E920(s32);
void func_0025E960(s32, s32);
void func_00260470(s32, s32, s32);
void func_002605C8(s32, s32);
void func_002611D8(s32, s32);
void func_002615D0(s32);
void func_00261900(s32);
void CRope_RecordOnReset(s32);
s32 func_00263630(s32);
void func_00263660(s32, s32);
s32 func_002636B8(s32);
s32 snprintf(s32, s32, s32, ...);

extern M2C_UNK D_003E0660[];
extern s8 D_003E0F46[];
extern M2C_UNK D_003EE4F0[];
extern M2C_UNK D_0048DD8C[];
extern M2C_UNK D_0048DDF0[];
extern M2C_UNK D_0048DE00[];
extern M2C_UNK D_0048DE10[];
extern s32 D_004C8A54[];
extern s32 D_004CB610[];
extern M2C_UNK D_0051BC30[];
extern M2C_UNK D_0051BC40[];
extern M2C_UNK D_0051BC50[];
extern M2C_UNK D_0051BC60[];
extern M2C_UNK D_0051BC70[];
extern M2C_UNK D_0051BC80[];
extern M2C_UNK D_0051BC90[];
extern M2C_UNK D_0051BCA0[];
extern M2C_UNK D_0051BCB0[];
extern M2C_UNK D_0051BCC0[];
extern M2C_UNK D_0051BCD0[];
extern M2C_UNK D_0051BCE0[];
extern M2C_UNK D_0051BCF0[];
extern M2C_UNK D_0051C140[];
extern M2C_UNK D_0051C150[];
extern M2C_UNK D_0051C300[];
extern M2C_UNK D_0051C310[];

void func_0025E5C8(void) {
    D_004CB610[0] = 1;
}

s32 func_0025E5F8(void) {
    return (D_004C8A54[0] < 0) ? 0 : D_004C8A54[0];
}

void func_0025E950(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

/* This function stands before two that come earlier in the game: further down in the file the old assembler writes a wrong
   instruction for one of its loads in the Japanese version (a load in place of the lui). */
void func_00261AB0(void *arg0) {
    VecUnion v_0;
    Pair64 c_10;
    s128 temp_a2;
    s128 temp_a2_2;
    s32 temp_v0;
    s32 number;
    void *temp_s0;
    void *temp_s0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v0) {
    case 0x64:
        temp_a2 = (s128) 0;
        fade_start(7, FRAMES(0x1E), vec_with_word_x(temp_a2, 1));
        func_0025E620(0x60);
        func_00260470((s32) arg0, 4, 6);
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x448, 0x438)) = 1;
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x44C, 0x43C)) = 0;
        func_0025E950((s32) arg0, 0x67);
        break;
    case 0x67:
        if (func_001C9FC0() != 0) {
            func_00263660((s32) arg0, 0);
            func_0025E950((s32) arg0, 0x68);
        }
        break;
    case 0x68:
        if (func_002636B8((s32) arg0) != 0) {
            func_0025E950((s32) arg0, 0x69);
        }
        break;
    case 0x69:
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 1;
        if (M2C_FIELD(arg0, s32 *, 0xC) == FRAMES_DOWN(0xF)) {
            CRope_RecordOnReset((s32) arg0);
            func_0020D950((s32) (void *)D_003EE4F0);
            func_0025E670(M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)));
            func_0020C920(0x80, (s128) 0);
            func_0025E680();
            func_00223840(0, 1);
            func_0025E950((s32) arg0, 0x6B);
        }
        break;
    case 0x6B:
        func_00257668();
        {

            if (M2C_FIELD(arg0, s32 *, 0xC) == 5) {
                fade_stop();
            }
            if (M2C_FIELD(arg0, s32 *, 0xC) == FRAMES(0x3C)) {


                func_0025E950((s32) arg0, 0x6D);
            }
        }
        break;
    case 0x6D:
        func_00257668();
        func_0018C860(0x17, 0, (s128) 0);
        func_0018C860(0x1D, 0, M2C_FIELD((void *)D_0048DDF0, s128 *, 0));
        func_0025E950((s32) arg0, 0x6F);
        break;
    case 0x6F:
        func_00257668();
        {

            if (func_0025E5F8() == *(s32 *) ((void *)D_0048DD8C + (M2C_FIELD(arg0, s32 *, BY_VERSION(0x448, 0x438)) * 4))) {
                func_0025E950((s32) arg0, 0x74);
            }
        }
        break;
    case 0x74:
        func_00257668();
        if (M2C_FIELD(pad_data(0), s32 *, 0x60) == 1) {
            func_0025E950((s32) arg0, 0x77);
            break;
        } else {

            func_0025E5C8();
            v_0 = (VecUnion) { (s128) 0 };
            number = M2C_FIELD(arg0, s32 *, BY_VERSION(0x448, 0x438));
            snprintf((s32) &v_0, 0x10, (s32) (void *)D_0051C140, number);
            c_10 = mes_make(v_0.v, M2C_FIELD((void *)D_0048DE00, s128 *, 0), M2C_FIELD((void *)D_0048DE10, s128 *, 0));
            M2C_FIELD(arg0, Pair64 *, 0x50) = c_10;
            mes_read_dvt((s32) (arg0 + 0x50), M2C_FIELD((void *)D_0051C150, s128 *, 0));
#ifdef VERSION_SCPS_15025
            func_00238E18((s32) (arg0 + 0x50), 0x1.999998p-1f);
#endif
            M2C_FIELD(arg0, s32 *, BY_VERSION(0x448, 0x438)) = (s32) (M2C_FIELD(arg0, s32 *, BY_VERSION(0x448, 0x438)) + 1);
            func_0025E950((s32) arg0, 0x75);
            break;
        }
    case 0x75:
        func_00257668();
        if (M2C_FIELD(pad_data(0), s32 *, 0x60) != 1) {

            temp_s0 = arg0 + 0x50;
            if (func_002385D0((s32) temp_s0) != 0) {
                window_close((s32) temp_s0);
                func_0025E5D8();
                func_0025E950((s32) arg0, 0x76);
                M2C_FIELD(arg0, s32 *, BY_VERSION(0x44C, 0x43C)) = 1;
            }
        } else {
            func_0025E950((s32) arg0, 0x77);
            break;
        }
        break;
    case 0x76:
        func_00257668();
        if (M2C_FIELD(pad_data(0), s32 *, 0x60) != 1) {

            if (func_0025E5F8() == *(s32 *) ((void *)D_0048DD8C + (M2C_FIELD(arg0, s32 *, BY_VERSION(0x448, 0x438)) * 4))) {
                func_0025E950((s32) arg0, 0x74);
                break;
            }
            {

                if (func_0025E5F8() == 0xB54) {


                    func_0025E950((s32) arg0, 0x77);
                    break;
                }
            }
        } else {
            func_0025E950((s32) arg0, 0x77);
            break;
        }
        break;
    case 0x77:
        temp_s0_2 = arg0 + 0x50;
        func_00257668();
        temp_a2_2 = (s128) 0;
        fade_start(7, FRAMES(0x1E), vec_with_word_x(temp_a2_2, 1));
        func_00254B00();
        func_0018C860(0x18, 0, (s128) 0);
        if (window_exists((s32) temp_s0_2) != 0) {
            window_close((s32) temp_s0_2);
        }
        func_00223840(0, 0);
        func_0025E950((s32) arg0, 0x78);
        break;
    case 0x78:
        func_00257668();
        if (func_0025E5E8() != 0) {
            func_0025E950((s32) arg0, 0x79);
        }
        break;
    case 0x79:
#ifndef VERSION_SCPS_15025
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
#endif
        if (func_001C9FC0() != 0) {
            M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
            func_0025E950((s32) arg0, 0x7A);
        }
        break;
    case 0x7A:
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0xA) {
            func_00221EA0();
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0x14) {
            sounds_stop();
            func_00221EF8();
            func_00263660((s32) arg0, 0);
            func_0025E950((s32) arg0, 0x7B);
        }
        break;
    case 0x7B:
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (func_002636B8((s32) arg0) != 0) {
            fade_stop();
            func_0025E950((s32) arg0, 0x7C);
        }
        break;
    case 0x7C:
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        func_0025E950((s32) arg0, BY_VERSION(0xCB, 0xC1));
        break;
    case BY_VERSION(0xCB, 0xC1):
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        func_0025E690();
        func_0025E960((s32) arg0, 0x9999);
        break;
    }
}

void func_0025FA20(s32 arg0) {
    Pair64 h_;
    Pair64 g_;
    s128 sp[1];
    s128 temp_v0;
    s32 temp_s2;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v1) {
    case 0x64:
        func_0025E950(arg0, 0x67);
        break;
    case 0x67:
        if (M2C_FIELD(arg0, s32 *, 0xC) == FRAMES(0x3C)) {
            {
                s64 a_, b_;

                h_ = query_make(M2C_FIELD((void *)D_0051BC30, s128 *, 0));
                a_ = h_.a;
                b_ = h_.b;
                M2C_FIELD(arg0, s64 *, 0x10) = a_;
                M2C_FIELD(arg0, s64 *, 0x18) = b_;
            }
            temp_s2 = arg0 + 0x10;
            func_002492D0(temp_s2, M2C_FIELD((void *)D_0051BC40, s128 *, 0));
            func_002492D0(temp_s2, M2C_FIELD((void *)D_0051BC50, s128 *, 0));
            func_002492D0(temp_s2, M2C_FIELD((void *)D_0051BC60, s128 *, 0));
            func_002492D0(temp_s2, M2C_FIELD((void *)D_0051BC70, s128 *, 0));
            func_00249898(temp_s2);
            query_send_set_rect(temp_s2, vec_set(0.26f, 0.56f, 0.477f, 0.317709f));
            func_00248FD8(temp_s2, vec_set(0.07f, 0.015f, 0.085f, 0.0f));
            func_00249840(temp_s2, vec_set(0.035f, 0.035f, 0.0f, 0.0f));
            g_ = func_00249260(temp_s2);
            WinSetPos((s32) &g_, vec_set(0.24f, 0.52f, 0.0f, 0.0f));
            WinSetSize((s32) &g_, vec_set(0.468184f, 0.429319f, 0.0f, 0.0f));
            WinSetMargin((s32) &g_, vec_set(0.045f, 0.015f, 0.0f, 0.0f));
            func_002499A8(temp_s2, M2C_FIELD((void *)D_0051BC80, s128 *, 0));
            func_0025E950(arg0, 0x69);
        }
        break;
    case 0x69:
        temp_v0 = func_002491F0(arg0 + 0x10);
        sp[0] = temp_v0;
        if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BC90, s128 *, 0)) == 0) {
            if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BCA0, s128 *, 0)) != 0) {
                M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 1;
                func_0025E960(arg0, 0x999D);
            } else if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BCB0, s128 *, 0)) != 0) {
                M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 2;
                func_0025E960(arg0, 0x99A2);
            } else if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BCC0, s128 *, 0)) != 0) {
                M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 1;
                func_0025E960(arg0, 0x999B);
            } else if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BCD0, s128 *, 0)) != 0) {
                M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 1;
                func_0025E960(arg0, 0x9999);
            }
        }
        break;
    }
}

void func_0025FDB8(s32 arg0) {
    s128 temp_a2;
    s32 temp_s0_2;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v0) {                              /* switch 1 */
    case 0x64:                                      /* switch 1 */
        temp_a2 = (s128) 0;
        fade_start(7, FRAMES(0x1E), vec_with_word_x(temp_a2, 1));
        func_0025E950(arg0, 0x67);
    default:                                        /* switch 1 */
        break;
    case 0x67:                                      /* switch 1 */
        if (func_001C9FC0() != 0) {
            fade_stop();
            M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
            func_0025E950(arg0, 0x68);
        }
        break;
    case 0x68:                                      /* switch 1 */
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        func_00263660(arg0, 0);
        func_0025E950(arg0, 0x69);
        break;
    case 0x69:                                      /* switch 1 */
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (func_002636B8(arg0) != 0) {
            func_0025E950(arg0, 0x6B);
        }
        break;
    case 0x6B:                                      /* switch 1 */
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        D_003E0F46[0] = 1;
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 2;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 3) {
            func_002605C8(arg0, 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) == FRAMES_DOWN(0xF)) {
            func_0020D950((s32) (void *)D_003EE4F0);
            func_0025E670(M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)));
            func_0020C920(0x80, (s128) 0);
            func_0025E950(arg0, 0x79);
        }
        break;
    case 0x79:                                      /* switch 1 */
        func_00257668();
        if (func_0025E5E8() != 0) {
            M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
            func_0025E950(arg0, 0x7A);
        }
        break;
    case 0x7A:                                      /* switch 1 */
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0x20A;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0xA) {
            func_00221EA0();
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0x14) {
            sounds_stop();
            func_00221EF8();
            {
            Pair64 h_ = query_make(M2C_FIELD((void *)D_0051BCE0, s128 *, 0));
            s64 a_ = h_.a, b_ = h_.b;
            M2C_FIELD(arg0, Pair64 *, 0x10).a = a_;
            M2C_FIELD(arg0, Pair64 *, 0x10).b = b_;
            }
            func_00249950((arg0 + 0x10), 1);
            query_send_set_rect((arg0 + 0x10), vec_set(0.14f, 0.53f, 0.77272f, 0.402767f));
            func_002499A8((arg0 + 0x10), M2C_FIELD((void *)D_0051BCF0, s128 *, 0));
            func_0025E950(arg0, 0x7B);
        }
        break;
    case 0x7B:                                      /* switch 1 */
        temp_s0_2 = func_002491A0(arg0 + 0x10);
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (temp_s0_2 != 0) {
            channel_stop(0);
            switch (temp_s0_2) {                    /* switch 2; irregular */
            case 1:                                 /* switch 2 */
                func_0025E950(arg0, 0x6B);
                break;
            case 2:                                 /* switch 2 */
                func_0025E950(arg0, 0x7C);
                break;
            }
        }
        break;
    case 0x7C:                                      /* switch 1 */
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0x20A;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0x14) {
            func_00263660(arg0, 0);
            func_0025E950(arg0, 0x7D);
        }
        break;
    case 0x7D:                                      /* switch 1 */
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0x20A;
        if (func_002636B8(arg0) != 0) {
            fade_stop();
            func_0025E950(arg0, BY_VERSION(0xCB, 0xC1));
        }
        break;
    case BY_VERSION(0xCB, 0xC1):                                      /* switch 1 */
        M2C_FIELD(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0x20A;
        sounds_stop();
        func_0025E960(arg0, 0x9999);
        break;
    }
}

void func_002620D8(s32 arg0) {
    s128 temp_a2;
    s32 panel;
    s32 choice;
    s32 state;

    state = M2C_MEMBER(arg0, s32 *, 8);
    switch (state) {
    case 0x64:
        temp_a2 = (s128) 0;
        fade_start(7, FRAMES(0x1E), vec_with_word_x(temp_a2, 1));
        sound_play(0x12);
        func_0025E950(arg0, 0x67);
        M2C_MEMBER((void *)D_003E0660, u8 *, BY_VERSION(0x8E4, 0x8E0)) = (u8) M2C_MEMBER(arg0, s32 *, BY_VERSION(0x438, 0x428));
        M2C_MEMBER((void *)D_003E0660, u8 *, BY_VERSION(0x8E5, 0x8E1)) = (u8) M2C_MEMBER(arg0, s32 *, BY_VERSION(0x43C, 0x42C));
        M2C_MEMBER((void *)D_003E0660, s8 *, BY_VERSION(0x8E6, 0x8E2)) = 0;
        break;
    case 0x67:
        if (func_001C9FC0() != 0) {
            func_00263660(arg0, func_00263630(arg0));
            func_0025E950(arg0, 0x68);
        }
        break;
    case 0x68:
        if (func_002636B8(arg0) != 0) {
            func_0025E950(arg0, 0x69);
        }
        break;
    case 0x69:
        if (M2C_MEMBER(arg0, s32 *, 0xC) == FRAMES(0x3C)) {
            func_0025E950(arg0, 0x6B);
        }
        break;
    case 0x6B:
        M2C_MEMBER(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 1;
        M2C_MEMBER(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (M2C_MEMBER(arg0, s32 *, 0xC) == FRAMES_DOWN(0xF)) {
            func_0020D950((s32) (void *)D_003EE4F0);
            func_0025E670(M2C_MEMBER(arg0, s32 *, BY_VERSION(0x420, 0x410)));
            func_0020C920(0x80, (s128) 0);
            func_002611D8(arg0 + 0x390, arg0);
            func_0025E950(arg0, 0x79);
        }
        break;
    case 0x79:
        panel = arg0 + 0x390;
        func_00261900(panel);
        func_00257668();
        if (M2C_MEMBER(arg0, s32 *, 0xC) == 5) {
            fade_stop();
        }
        if (func_0025E5E8() != 0) {
            if (func_0025E610() == 0x7FEB) {
                func_0024D718((s32) M2C_MEMBER(arg0, s32 *, BY_VERSION(0x438, 0x428)), (s32) M2C_MEMBER(arg0, s32 *, BY_VERSION(0x43C, 0x42C)));
            }
            func_002615D0(panel);
            M2C_MEMBER(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
            func_0025E950(arg0, 0x7A);
        }
        break;
    case 0x7A:
        M2C_MEMBER(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
        if (M2C_MEMBER(arg0, s32 *, 0xC) == 0xA) {
            channel_stop(1);
            func_00221EA0();
            if (func_0025E610() == 0x7FEB) {
                func_0025E950(arg0, 0x7C);
            } else {
                {
                    Pair64 h_ = query_make(M2C_MEMBER((void *)D_0051C300, s128 *, 0));
                    s64 a_ = h_.a, b_ = h_.b;
                    M2C_MEMBER(arg0, Pair64 *, 0x10).a = a_;
                    M2C_MEMBER(arg0, Pair64 *, 0x10).b = b_;
                }
                func_00249950((arg0 + 0x10), 1);
                query_send_set_rect((arg0 + 0x10), vec_set(0.14f, 0.53f, 0.77272f, 0.402767f));
                func_002499A8((arg0 + 0x10), M2C_MEMBER((void *)D_0051C310, s128 *, 0));
                func_0025E950(arg0, 0x7B);
            }
        }
        break;
    case 0x7B:
        choice = func_002491A0(arg0 + 0x10);
        M2C_MEMBER(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (choice != 0) {
            switch (choice) {
            case 1:
                func_0025E950(arg0, 0x6B);
                break;
            case 2:
                func_0025E950(arg0, 0x7C);
                break;
            }
        }
        break;
    case 0x7C:
        M2C_MEMBER(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (M2C_MEMBER(arg0, s32 *, 0xC) == FRAMES(0x78)) {
            sounds_stop();
            func_00221EF8();
            func_00263660(arg0, 0);
            func_0025E950(arg0, 0x7D);
        }
        break;
    case 0x7D:
        M2C_MEMBER(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (func_002636B8(arg0) != 0) {
            func_0025E950(arg0, 0x7E);
        }
        break;
    case 0x7E:
        M2C_MEMBER(screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        func_0025E920(arg0);
        func_0025E960(arg0, 0x999D);
        break;
    }
}
