#include "handle.h"
#include "mmi.h"
#include "game.h"
#include "version.h"

typedef struct {
    u8 pad[8];
    s32 state, frame;
    u8 pad10[0x10];
    Handle first, second;
    u8 pad40[0x220];
    volatile s32 selected[2];
    u8 pad268[8];
    Handle icons[6];
    u8 pad2D0[BY_VERSION(0x170, 0x160)];
    s32 initial;
} Menu;

extern s8 D_003E0F44[], D_003E0F45[];
extern Handle D_005D6090[], D_005D60A0[];
extern s128 D_0051BED0, D_0051BEF0, D_0051BF10, D_0051BF30;
extern VecUnion D_0051BF00;
extern char D_0051BEE0[], D_0051BF20[];
extern volatile s32 D_00535724, D_00535728, D_0053572C, D_00535730, D_00535734, D_00535738, D_0053573C;
void func_00224F48(s32);
Handle query_make(s128);
void func_00248EA0(Handle *);
void func_00249418(Handle *, s32);
void func_00249470(Handle *, char *, u16, u16, s32, s32);
s32 func_0024D638(s32);
void win_post(Handle *, s128, s128);
void query_send_set_rect(Handle *, s128);
void func_00248FD8(Handle *, s128);
void query_send_set_cur(Handle *, s32);
Handle func_00249260(Handle);
void WinSetRegularDrawKick(Handle *, s32, s128);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
void WinSetMargin(Handle *, s128);
void func_00249750(Handle *, s32);
void WinSetPreProc(Handle *, void *);
void func_0025EF60(s32, s128, s32);
void func_0025F088(s32, s128, s32);
void func_002499A8(Handle *, s128);
void func_002497A8(Handle *, s32);
void func_0025F160(Menu *);
void func_002602A8(Menu *, s32);
void func_0025E950(Menu *, s32);
void func_0025E960(Menu *, s32);
s32 func_002490C8(Handle *);
void func_0025F4C8(Menu *, s32);
void func_0025F598(Menu *);
void func_00260650(Menu *);
s32 window_exists(Handle *);
f32 float_cos(f32);
void func_0026A5B0(Handle *, s128, s32);
void func_00260720(Menu *);
void func_002605F0(Menu *, s32, s32);

void func_00260790(Menu *m) {
    s32 i;
    s32 j;
    /* Matching device: keep s0 live across the flag tests so only the exit path restores it. */
    register s32 scratch __asm__("$16");
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
    func_00224F48(3);
#endif
    switch (m->state) {
    case 100: {
        Handle h, a, k, b;
        Handle *first, *second;
        if (m->frame == 1) {
            m->initial = D_003E0F44[0];
        }
        if (m->frame < FRAMES(31)) break;
        m->selected[0] = -1;
        m->selected[1] = -1;
        first = D_005D6090;
        h = query_make(D_0051BED0);
        copy_handle(&m->first, &h);
        *first = m->first;
        func_00248EA0(&m->first);
        func_00249418(&m->first, 34);
        func_00249470(&m->first, D_0051BEE0, 0, 0, 128, 48);
        func_00249470(&m->first, D_0051BEE0, 0, 96, 128, 48);
        func_00249470(&m->first, D_0051BEE0, 0, 48, 128, 48);
        func_00249470(&m->first, D_0051BEE0, 0, 144, 128, 48);
        func_00249470(&m->first, D_0051BEE0, 0, 192, 128, 48);
        for (i = 0; i < 5; i++) {
            if (!func_0024D638(i)) {
                win_post(&m->first, D_0051BEF0, vec_words(i, 1, 0, 0));
            }
        }
        query_send_set_rect(&m->first, vec_set(0.059999f, 0.18f, 0.384062f, 0.701071f));
        func_00248FD8(&m->first, vec_set(0.04f, 0.04f, 0.13f, 0.0f));
        query_send_set_cur(&m->first, m->initial);
        a = func_00249260(m->first);
        WinSetRegularDrawKick(&a, 0, 0);
        WinSetPos(&a, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        WinSetSize(&a, vec_set(0.01f, 0.01f, 0.0f, 0.0f));
        WinSetMargin(&a, vec_set(0.07f, 0.1f, 0.0f, 0.0f));
        func_00249750(&m->first, 0);
        WinSetPreProc(&m->first, func_0025EF60);
        D_00535724 = 0;
        D_00535728 = 0;
        func_002499A8(&m->first, D_0051BF00.v);
        second = D_005D60A0;
        k = query_make(D_0051BF10);
        copy_handle(&m->second, &k);
        *second = m->second;
        func_00248EA0(&m->second);
        b = func_00249260(m->second);
        WinSetRegularDrawKick(&b, 0, 0);
        for (i = 0; i < 6; i++) {
            func_00249470(&m->second, D_0051BF20, i / 5 * 48, i % 5 * 48, 48, 48);
        }
        query_send_set_cur(&m->second, D_003E0F45[0] - 1);
        query_send_set_rect(&m->second, vec_set(0.449999f, 0.02f, 0.52476895f, 0.96408999f));
        func_00248FD8(&m->second, vec_set(0.0099999998f, 0.1f, 0.13f, 0.0f));
        func_002497A8(&m->second, 1);
        WinSetPreProc(&m->second, func_0025F088);
        D_00535730 = 0;
        D_00535734 = 0;
        D_00535738 = 0;
        func_0025F160(m);
        func_002499A8(&m->second, D_0051BF30);
        func_002602A8(m, 0);
        func_0025E950(m, 103);
        break;
    }
    case 103: {
        s32 choices[2];
        func_002602A8(m, 1);
        choices[0] = func_002490C8(&m->first);
        choices[1] = func_002490C8(&m->second);
        if (choices[0] != m->selected[0]) {
            func_0025F4C8(m, choices[0]);
            if (m->frame >= 4) query_send_set_cur(&m->second, 5);
        }
        m->selected[0] = choices[0];
        m->selected[1] = choices[1];
        func_0025F598(m);
        if (D_00535728) {
            func_00260650(m);
            func_0025E960(m, 0x9999);
        } else if (D_00535724) {
            func_0025E950(m, 105);
        }
        break;
    }
    case 105:
        D_00535730 = 0;
        D_00535734 = 0;
        func_002602A8(m, 0);
        func_0025F598(m);
        func_002497A8(&m->first, 1);
        func_002497A8(&m->second, 0);
        func_0025E950(m, 107);
        break;
    case 107:
        func_002602A8(m, 0);
        for (j = 0; j < 6; j++) {
            if (window_exists(&m->icons[j])) {
                if (j == D_0053573C) {
                    f32 v = float_cos((D_003B20A0.frame * 11) * 3.14159265f * 0.00555555556f - 1.57079633f);
                    func_0026A5B0(&m->icons[j], vec_set(1.0f, 1.0f, 1.0f, v * 0.6f + 1.0f), 2);
                } else {
                    func_0026A5B0(&m->icons[j], vec_set(1.0f, 1.0f, 1.0f, 1.0f), 2);
                }
            }
        }
        __asm__("" : "=r"(scratch));
        if (D_00535734) {
            func_00260720(m);
            func_0025E950(m, 121);
        } else if (D_00535730) {
            __asm__("" : : "r"(scratch));
            func_00260720(m);
            func_002605F0(m, D_0053572C, D_00535738);
            func_00260650(m);
            func_0025E950(m, 122);
        }
        break;
    case 121:
        D_00535724 = 0;
        D_00535728 = 0;
        func_002497A8(&m->first, 0);
        func_002497A8(&m->second, 1);
        func_0025E950(m, 103);
        break;
    case 122:
        func_0025E960(m, 0x999A);
        break;
    }
}
