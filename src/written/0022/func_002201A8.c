#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "game.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    s32 unk0;
    s32 state;                 /* 0x04 */
    s32 frames;                /* 0x08 */
    s32 unkC;
    s32 result;                /* 0x10 */
    s32 unk14;
    u8 unk18[8];
    HandleWide work;           /* 0x20 */
    HandleWide text;           /* 0x30 */
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
    HandleWide query;          /* 0x40 */
#endif
} Dialog;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
} Answer;

extern char D_00516010[];
extern VecUnion D_00516110;
extern VecUnion D_00516120;
extern VecUnion D_00516130;
extern s128 D_00516140;
extern s128 D_00516150;
extern s128 D_00516160;
extern s128 D_00516170;
extern s128 D_00516180;
extern VecUnion D_00516320;
extern s128 D_00516330;
extern VecUnion D_00516340;
extern s128 D_00516350;
extern s128 D_00516360;
extern s128 D_00516370;
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
#ifdef VERSION_SCES_50885
extern HandleBits D_EN_00517260;
extern s128 D_EN_00517270;
extern s128 D_EN_00517280;
HandleWide func_00218F08(void);
void func_002499A8(HandleWide *, s128);
#else
extern HandleBits D_JP_004F2710;
extern HandleBits D_JP_004F2730;
#endif
#endif

void func_00216988(HandleWide);
HandleWide mc_command_send_command(s128);
Answer *mc_command_send_sync(HandleWide *);
void mc_command_kill(HandleWide);
void func_00220198(Dialog *, s32);
void func_00220828(Dialog *);
void func_00220868(Dialog *);
s32 func_002208C8(Dialog *, s32);
void debug_printf(const char *, ...);
HandleWide mes_make(s128, s128, s128);
HandleWide func_00238468(s128);
void window_close(HandleWide *);
s32 func_002385D0(HandleWide);
void mes_read_dvt(HandleWide, s128);
s32 window_exists(HandleWide);
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
HandleWide query_make(s128);
void WinSetNCal(HandleWide *, s32);
void query_send_set_rect(HandleWide *, s128);
void query_send_set_cur(HandleWide *, s32);
Handle func_00249260(HandleWide *);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
void WinSetMargin(Handle *, s128);
s32 func_002491A0(HandleWide *);
#endif

void func_002201A8(Dialog *self, s32 state) {
    func_00220198(self, state);
}

void func_00220448(Dialog *self) {
    Answer *answer;

    switch (self->state) {
    case 0x64:
        self->work = mc_command_send_command(vec_words(0x1F4, 0, 0, 0x1748));
        self->text = mes_make(D_00516130.v, D_00516110.v, D_00516120.v);
        mes_read_dvt(self->text, D_00516140);
        func_002201A8(self, 0x67);
        break;
    case 0x67:
        answer = mc_command_send_sync(&self->work);
        if (self->frames > FRAMES(0x3C) && answer != NULL) {
            if (answer->unk0 == 0) {
                func_002201A8(self, 0x68);
            } else {
                if (answer->unk10 == 1) {
                    func_002201A8(self, 0xC5);
                } else if (answer->unk14 == 1) {
                    func_002201A8(self, 0xC5);
                } else {
                    switch (answer->unk8) {
                    case -5:
                        func_002201A8(self, 0xC5);
                        break;
                    case -2:
                        func_002201A8(self, 0xC5);
                        break;
                    default:
                        func_002201A8(self, 0xC5);
                        break;
                    }
                }
                window_close(&self->text);
            }
            mc_command_kill(self->work);
        }
        break;
    case 0x68:
        self->work = mc_command_send_command(vec_words(0x1F6, 0, 0, 0));
        func_002201A8(self, 0x69);
        break;
    case 0x69:
        {
        Answer *result = mc_command_send_sync(&self->work);
        if (result != NULL) {
            if (result->unk12 == 1) {
                func_002201A8(self, 0x6B);
            } else {
                func_002201A8(self, 0xC5);
            }
            mc_command_kill(self->work);
            if (window_exists(self->text)) {
                window_close(&self->text);
            }
        }
        }
        break;
    case 0x6B:
        self->work = mc_command_send_command(vec_words(0x1FC, 0, 0, 0));
        func_002201A8(self, 0x6C);
        break;
    case 0x6C:
        answer = mc_command_send_sync(&self->work);
        if (self->frames > FRAMES(0x3C) && answer != NULL) {
            if (answer->unk0 == 1) {
                func_002201A8(self, 0xC5);
            } else {
                func_002201A8(self, 0xBF);
            }
            mc_command_kill(self->work);
            if (window_exists(self->text)) {
                window_close(&self->text);
            }
        }
        break;
    case 0xBF:
        self->text = func_00238468(D_00516150);
        mes_read_dvt(self->text, D_00516160);
        func_002201A8(self, 0xC0);
        break;
    case 0xC0:
        if (func_002385D0(self->text)) {
            window_close(&self->text);
            self->result = 3;
            func_002201A8(self, 0xC1);
        }
        break;
    case 0xC5:
        self->text = func_00238468(D_00516170);
        mes_read_dvt(self->text, D_00516180);
        func_002201A8(self, 0xC6);
        break;
    case 0xC6:
        if (func_002385D0(self->text)) {
            window_close(&self->text);
            self->result = 3;
            func_002201A8(self, 0xC7);
        }
        break;
    case 0xC7:
        break;
    }
}

void func_00220998(Dialog *self) {
    Answer *answer;

    switch (self->state) {
    case 0x64:
        self->work = mc_command_send_command(vec_words(0x1F4, 0, 0, 0x1748));
        self->text = mes_make(D_00516320.v, D_00516110.v, D_00516120.v);
        mes_read_dvt(self->text, D_00516330);
        func_002201A8(self, 0x67);
        break;
    case 0x67:
        answer = mc_command_send_sync(&self->work);
        if (self->frames > FRAMES(0x3C) && answer != NULL) {
            if (answer->unk0 == 0) {
                func_002201A8(self, 0x6B);
            } else {
                if (answer->unk10 == 1) {
                    func_002201A8(self, 0x83);
                } else if (answer->unk14 == 1) {
                    func_002201A8(self, 0x8D);
                } else {
                    switch (answer->unk8) {
                    case -2:
                        func_002201A8(self, 0x8D);
                        break;
                    case -5:
                        func_002201A8(self, 0x83);
                        break;
                    default:
                        func_002201A8(self, 0x83);
                        break;
                    }
                }
                window_close(&self->text);
            }
            mc_command_kill(self->work);
        }
        break;
    case 0x6B:
        self->work = mc_command_send_command(vec_words(0x1FC, 0, 0, 0));
        func_002201A8(self, 0x6C);
        break;
    case 0x6C:
        answer = mc_command_send_sync(&self->work);
        if (self->frames > FRAMES(0x3C) && answer != NULL) {
            if (answer->unk0 == 1) {
                func_002201A8(self, 0x6F);
            } else {
                func_002201A8(self, 0x6F);
            }
            mc_command_kill(self->work);
            if (window_exists(self->text)) {
                window_close(&self->text);
            }
        }
        break;
    case 0x6F:
        self->work = mc_command_send_command(vec_words(0x1F6, 0, 0, 0));
        func_002201A8(self, 0x74);
        break;
    case 0x74:
        {
        Answer *result = mc_command_send_sync(&self->work);
        if (result != NULL) {
            if (result->unk12 == 1) {
                D_003B20A0.unkD6 = 1;
                func_002201A8(self, 0xBF);
            } else {
                func_002201A8(self, 0x79);
            }
            mc_command_kill(self->work);
        }
        }
        break;
    case 0x79:
        self->work = mc_command_send_command(vec_words(0x1FB, 0, 0, 0));
        self->text = mes_make(D_00516340.v, D_00516110.v, D_00516120.v);
        mes_read_dvt(self->text, D_00516350);
        func_002201A8(self, 0x7A);
        break;
    case 0x7A:
        answer = mc_command_send_sync(&self->work);
        if (self->frames > FRAMES(0x3C) && answer != NULL) {
            if (answer->unk0 == 0) {
                if (answer->unk4 == 1) {
                    window_close(&self->text);
                    D_003B20A0.unkD6 = 1;
                    func_002201A8(self, 0xBF);
                } else {
                    func_002201A8(self, 0x7E);
                }
            } else {
                func_002201A8(self, 0x83);
            }
            mc_command_kill(self->work);
            window_close(&self->text);
        }
        break;
#ifdef VERSION_SCES_50885
    case 0x7E:
        {
            HandleBits rect = D_EN_00517260;

            self->query = query_make(D_EN_00517270);
            WinSetNCal(&self->query, 3);
            query_send_set_rect(&self->query, rect.v);
            query_send_set_cur(&self->query, 1);
            {
                Handle window = func_00249260(&self->query);

                WinSetPos(&window, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
                WinSetSize(&window, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
                WinSetMargin(&window, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
            }
            func_002499A8(&self->query, D_EN_00517280);
        }
        func_002201A8(self, 0x7F);
        break;
    case 0x83:
        self->query = func_00218F08();
        func_002201A8(self, 0x84);
        break;
    case 0x7F:
    case 0x84:
        {
            s32 answer = func_002491A0(&self->query);

            if (answer != 0) {
                switch (answer) {
                case 1:
                    D_003B20A0.unkD6 = 0;
                    func_002201A8(self, 0xBF);
                    break;
                case 2:
                    func_002201A8(self, 0x64);
                    break;
                }
            }
        }
        break;
#elif defined(VERSION_SCPS_15025)
    case 0x7E:
        {
            HandleBits rect = D_JP_004F2710;

            self->query = query_make(D_00516360);
            WinSetNCal(&self->query, 3);
            query_send_set_rect(&self->query, rect.v);
            query_send_set_cur(&self->query, 1);
            {
                Handle window = func_00249260(&self->query);

                WinSetPos(&window, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
                WinSetSize(&window, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
                WinSetMargin(&window, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
            }
        }
        func_002201A8(self, 0x7F);
        break;
    case 0x7F:
        {
            s32 answer = func_002491A0(&self->query);

            if (answer != 0) {
                switch (answer) {
                case 1:
                    D_003B20A0.unkD6 = 0;
                    func_002201A8(self, 0xBF);
                    break;
                case 2:
                    func_002201A8(self, 0x64);
                    break;
                }
            }
        }
        break;
    case 0x83:
        {
            HandleBits rect = D_JP_004F2730;

            self->query = query_make(D_00516370);
            WinSetNCal(&self->query, 3);
            query_send_set_rect(&self->query, rect.v);
            query_send_set_cur(&self->query, 1);
            {
                Handle window = func_00249260(&self->query);

                WinSetPos(&window, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
                WinSetSize(&window, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
                WinSetMargin(&window, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
            }
        }
        func_002201A8(self, 0x84);
        break;
    case 0x84:
        {
            s32 answer = func_002491A0(&self->query);

            if (answer != 0) {
                switch (answer) {
                case 1:
                    D_003B20A0.unkD6 = 0;
                    func_002201A8(self, 0xBF);
                    break;
                case 2:
                    func_002201A8(self, 0x64);
                    break;
                }
            }
        }
        break;
#else
    case 0x7E:
        self->text = func_00238468(D_00516360);
        func_00216988(self->text);
        func_002201A8(self, 0x7F);
        func_00220828(self);
        break;
    case 0x7F:
        if (func_002208C8(self, 0) == 0 && self->unk14 != 1 && func_002385D0(self->text)) {
            window_close(&self->text);
            D_003B20A0.unkD6 = 0;
            func_002201A8(self, 0xBF);
            func_00220868(self);
        }
        break;
    case 0x83:
        self->text = func_00238468(D_00516370);
        func_00216988(self->text);
        func_002201A8(self, 0x84);
        func_00220828(self);
        break;
    case 0x84:
        if (func_002208C8(self, 1) == 0 && self->unk14 != 1 && func_002385D0(self->text)) {
            window_close(&self->text);
            D_003B20A0.unkD6 = 0;
            func_002201A8(self, 0xBF);
            func_00220868(self);
        }
        break;
#endif
    case 0x8D:
        D_003B20A0.unkD6 = 1;
        func_002201A8(self, 0xBF);
        /* fallthrough */
    case 0xBF:
        self->result = 3;
        debug_printf(D_00516010, 3);
        break;
    }
}
