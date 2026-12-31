#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 failed;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u16 unk10, unk12, unk14, unk16, unk18;
    u8 pad1A[6];
    Handle data;
    u8 pad30[0x10];
} Answer; /* 0x40 */

#define STATE_FAILED BY_VERSION(0xC5, 0xC0) /* the message that it did not work; the name is a guess */

/* The icon.sys file of a memory card. */
typedef struct {
    s8 head[4];
    s16 unk4;
    s16 line_feed;
    s32 unk8;
    s32 transparency;
    s32 background[4][4];
    f32 light_direction[3][4];
    f32 light_color[3][4];
    f32 ambient[4];
    s8 title[0x44];
    s8 view_icon[0x40];
    s8 copy_icon[0x40];
    s8 delete_icon[0x40];
    u8 unk1C4[0x200];
} IconSys; /* 0x3C4 */

typedef struct {
    s32 step;
    s32 mode;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    s32 time;
    Handle command;
    s32 state;
    f32 unk34;
    s32 unk38;
    s32 cursor;
    IconSys icon;
    s32 menu;
    u16 unk408;
    s32 slot;
    Handle buttons[4];
    Handle icons[3];
    s128 color;
    Handle hand;
    Handle list;
    Handle text;
    Handle title;
#ifndef VERSION_SCPS_15025
    Handle dialog;
#endif
    s32 count;
    s32 result;
#ifdef VERSION_SCPS_15025
    u16 unk4E8, unk4EA, unk4EE, unk4F0, unk4F2;
#else
    u16 unk4E8, unk4EA, unk4EC, unk4EE, unk4F0, unk4F2;
    u8 pad4F4[4];
#endif
    s32 reason;
    s32 index;
    Handle unk500;
    s128 unk510;
    s32 unk520;
    s32 wait;
    s32 unk528;
    u8 pad52C[4];
    s128 unk530;
    s32 sub;
    s32 is_done;
    s32 unk548;
    s8 unk54C;
} State; /* 0x550, in the Japanese version 0x540 */

typedef struct {
    s32 active;
    u8 pad4[0x3B];
    s8 state;
    u8 pad40[BY_VERSION(0x8A8, 0x8A4)];
} Slot; /* 0x8E8, in the Japanese version 0x8E4 */

s32 WinPostMsg(Handle, s128, s32, s128);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
s32 sceMcFormat(s32, s32);
s32 sceMcMkdir(s32, s32, const char *);
s32 sceMcOpen(s32, s32, char *, s32);
s32 sceMcSync(s32, s32 *, s32 *);
s32 sceMcWrite(s32, void *, s32);
s32 sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
s32 strlen(const char *);
void *pack_file_data(s128, s128);
s32 pack_file_size(s128, s128);
void file_last_size(void);
void save_progress_reset(void);
void *save_make(Slot *, s32);
void save_make_free(void *);
void save_read(void *, Slot *, s32);
s32 sound_play(s32);
void func_002168C8(Handle);
void func_00216988(Handle);
Answer *mc_command_send_sync(Handle);
void mc_command_kill(Handle);
s32 func_00219DE8(State *);
Handle func_00219048(s128);
Handle func_00219148(void);
Handle func_00219220(void);
Handle EUROPE(func_00219470, func_00219340)(void);
s32 func_002195A0(State *, const char *, s128);
void func_002197F8(State *, s128, s32);
void func_00219850(State *);
void func_00219C68(State *);
void func_00219DB0(State *, s128);
void func_0021A090(State *);
void func_0021A1E0(State *);
void mem_card_menu_send_close(void);
void func_0021ED98(s32, s32);
void func_00220140(s32);
void func_00220148(void);
void debug_printf(const char *, ...);
s32 func_00223660(s32);
s32 func_00223738(s32);
s32 func_00223FE0(s32);
void common_sprite_send_fade_out_pointer(Handle);
void common_sprite_send_fade_in_pointer(Handle);
void common_sprite_send_set_pos(Handle, s128);
Handle mes_make(s128, s128, s128);
Handle func_00238468(s128);
void window_close(Handle);
s32 func_002385D0(Handle);
void mes_read_dvt(Handle, s128);
void mecha_info_send_dont_update(void);
Handle query_make(s128);
s32 func_002491A0(Handle);
void func_002499A8(Handle, s128);
s32 window_exists(Handle);
void *win_memory_checked(Handle, const char *, s32, const char *);
void window_clear(Handle);
s32 win_post(Handle, s128, s128);
void sprite_window_set_color(Handle, s128);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
s128 func_0026B370(Handle);
void func_0026B408(Handle, s128);
void func_0026B578(Handle, s128);
void sprite_window_set_depth(Handle, f32);
void func_003332F0(f32, f32, s32, s32);
s32 func_003776B0(s32); /* sceMcClose, a guess */
s32 WinProcMcCommand(s32, s128, s32, s128);
Handle WinCreate(void *, s128, s128);
void WinSetGroupName(Handle, s128);
#ifdef VERSION_SCPS_15025
void WinSetMargin(Handle, s128);
void WinSetNCal(Handle, s32);
void WinSetPos(Handle, s128);
void WinSetSize(Handle, s128);
void mes_send_fade_in(void);
void query_send_set_cur(Handle, s32);
void query_send_set_margin(Handle, s128);
void query_send_set_rect(Handle, s128);
Handle func_00249260(Handle);
extern VecUnion D_JP_003E6CF0[], D_JP_004F18F0[], D_JP_004F1900[], D_JP_004F1950[], D_JP_004F1C80[], D_JP_004F1CE0[];
#endif
void WinSetRegularDrawKick(Handle, s32, s128);
void func_00219958(State *, s32, s32);
void mem_card_menu_set_state(State *, s32);
Handle sprite_window_make(const VecUnion *, u16, u16, u16, u16);
void sprite_window_kill(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B508(Handle);
void func_0026B7B8(Handle, s32, s32);
extern HandleBits D_005149D0[], D_005149E0[];
extern VecUnion D_005149F0[], D_00514A00[], D_00514BA0[];
extern s8 D_003E1830[], D_003E53D0[];
extern Slot D_003E0660, D_003E2030[], D_003EECD0;
extern f32 D_003EE8C0[];
extern VecUnion D_003EE830[];
extern char *D_003EE840[];
extern char D_005556C0[];
extern VecUnion D_003EE890[], D_003EE8A0[], D_003EE8B0[];
extern VecUnion D_00514BE8[];
extern VecUnion D_00514C28[], D_00514C58[];
extern const char D_00514220[], D_00514290[], D_00514478[], D_00514588[], D_00514598[], D_005145A8[], D_00514CF0[], D_00514D50[], D_00514EF0[], D_00514F30[],
    D_00514F48[], D_00514F70[], D_00514FA0[], D_00514FF0[], D_00515020[], D_005150D0[], D_005352C8[], D_005352D0[];
extern const VecUnion D_005150A0[], D_005352F0[];
extern VecUnion D_00514CE0[], D_00514D20[], D_00514D80[], D_00514D90[], D_00514DA0[], D_00514DB0[], D_00514DC0[], D_00514DD0[], D_00514DE0[], D_00514DF0[], D_00514E00[],
    D_00514E10[], D_00514E20[], D_00514E30[], D_00514E40[], D_00514E70[], D_00514E80[], D_00514E90[], D_00514EA0[], D_00514EB0[],
    D_00514EC0[], D_00514ED0[], D_00514EE0[], D_00514F00[], D_00514F10[], D_00514F20[], D_00514F60[], D_00514F90[], D_00514FB0[],
    D_00514FC0[], D_00514FD0[], D_00514FE0[], D_00515010[], D_00515030[], D_00515040[], D_00515050[], D_00515060[], D_00515070[],
    D_00515080[], D_00515090[], D_005150C0[], D_005150F0[], D_00515100[], D_00515110[], D_00515120[], D_00515130[], D_00515140[],
    D_00515150[], D_00515160[], D_00515180[], D_00515190[], D_005151A0[], D_005151B0[], D_005151C0[], D_005151D0[], D_005151E0[],
    D_005151F0[];

/* Matching device: the value also goes on to the call. The name is a guess. */
static inline s128 set_vec(VecUnion *to, s128 v) {
    to->v = v;
    return v;
}

s32 func_00216888(s32 i) {
    if (D_003E2030[i].active != 0 && D_003E2030[i].state != 1) {
        return 0;
    }
    return 1;
}

static inline Handle new_node(void *proc, Handle x, Handle y) {
    return WinCreate(proc, *(s128 *) &x, *(s128 *) &y);
}

Handle mc_command_send_command(s128 command) {
    Handle node;
    VecUnion data;

    data.v = command;
    node = new_node(WinProcMcCommand, D_005149D0[0].h, D_005149E0[0].h);
    WinSetRegularDrawKick(node, 0, 0);
    WinSetGroupName(node, D_005149F0[0].v);
    WinPostMsg(node, D_00514A00[0].v, 6, command);
    return node;
}

void func_00219938(State *self, s32 kind) {
    self->unk408 = kind;
    func_00219958(self, 0x199, 0x197);
}

void func_00219958(State *self, s32 mode, s32 next) {
    self->unk8 = next;
    mem_card_menu_set_state(self, mode);
}

void func_00219970(State *self, s8 is_on) {
    if (is_on == 1 && func_00216888(self->slot) != is_on) {
        self->unk54C = is_on;
        return;
    }
    self->unk54C = 0;
}

void mem_card_menu_set_state(State *self, s32 mode) {
    s32 i;
    s32 n;

    self->state = 0x64;
    self->wait = 0;
    self->time = 0;
    self->unk10 = 0;
    if (self->mode == 0x197) {
        for (i = 0; i < 4; i++) {
            sprite_window_kill(self->buttons[i]);
        }
        if (window_exists(self->title)) {
            window_close(self->title);
        }
        if (self->unk4EE != 0 && mode == 0x195) {
            mem_card_menu_set_state(self, 0x19D);
            return;
        }
    }
    switch (mode) {
    case 0x199:
        self->mode = mode;
        self->reason = 0x2450;
        break;
    case 0x195:
        self->mode = mode;
        self->menu = 0x3E8;
        self->cursor = 0;
        break;
    case 0x197:
        self->mode = mode;
        self->slot = D_003B20A0.unkD8;
        for (n = 0; n < 4; n++) {
            self->buttons[n] = sprite_window_make(D_00514BA0, (n * 40 + 0x50) & 0xFFF8, 0, 0x28, 0x30);
            func_0026B7B8(self->buttons[n], n + 1, 2);
            sprite_window_set_place(self->buttons[n], vec_set(1.19999993f, 0.22f, 0.0f, 0.0f));
            sprite_window_set_color(self->buttons[n], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            if (n == 0) {
                func_0026AA20(self->buttons[0], vec_set(70.0f, 70.0f, 70.0f, 128.0f));
            } else {
                func_0026AA20(self->buttons[n], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            }
            func_0026B508(self->buttons[n]);
            func_0026B578(self->buttons[n], vec_set(1.5f, 1.5f, 0.0f, 0.0f));
        }
        break;
    default:
    case 0x190:
    case 0x191:
    case 0x192:
    case 0x193:
    case 0x194:
    case 0x196:
    case 0x198:
    case 0x19A:
    case 0x19B:
    case 0x19C:
        self->mode = mode;
        break;
    }
}

void func_00219E10(State *self) {
    Answer *answer;

    switch (self->state) {
    case 0x64:
        self->command = mc_command_send_command(vec_words(0x1F4, 0, 0, 0x9B2));
        self->state = 0x67;
        break;
    case 0x67:
        answer = mc_command_send_sync(self->command);
        if (answer != NULL) {
            if (answer->failed == 0) {
                self->state = 0x69;
            } else if (answer->unk10 == 1) {
                self->reason = 0x244C;
                self->state = 0xBF;
            } else if (answer->unk14 == 1) {
                self->state = 0xBF;
                self->reason = 0x244D;
            } else {
                switch (answer->unk8) {
                case -2:
                    self->state = 0xBF;
                    self->reason = 0x244D;
                    break;
                case -5:
                default:
                    self->state = 0xBF;
                    self->reason = 0x244C;
                    break;
                }
            }
            mc_command_kill(self->command);
        } else {
            func_002195A0(self, D_00514290, D_00514CE0[0].v);
        }
        break;
    case 0x69:
        self->command = mc_command_send_command(vec_words(0x1F6, 0, 0, 0));
        self->state = 0x6B;
        break;
    case 0x6B:
        answer = mc_command_send_sync(self->command);
        if (answer != NULL) {
            if (answer->failed != 0) {
                self->reason = 0x244E;
                self->state = 0xBF;
            } else if (answer->unk10 == 1) {
                self->reason = 0x244C;
                self->state = 0xBF;
            } else if (answer->unk12 == 1) {
                self->reason = 0x244F;
                self->state = 0xBF;
            } else {
                self->reason = 0x244E;
                self->state = 0xBF;
            }
            mc_command_kill(self->command);
        }
        func_002195A0(self, D_00514CF0, D_00514D20[0].v);
        break;
    case 0xBF:
        self->state = BY_VERSION(0xCB, 0xC1);
        break;
    case BY_VERSION(0xCB, 0xC1):
        if (self->unk8 == 0x19E) {
            mem_card_menu_set_state(self, 0x195);
        } else {
            mem_card_menu_set_state(self, self->unk8);
        }
        break;
    }
}

/* One step of the memory card menu. */
void CMemCardMenu_Regular(State *self) {
    self->unkC++;
    self->time++;
    self->unk10++;
    self->unk18 += 1.0f;
    func_00219C68(self);
    func_0021A090(self);
    switch (self->mode) {
    case 0x199:
        func_00219E10(self);
        break;
    case 0x19D:
        func_0021A1E0(self);
        break;
    case 0x19C:
        func_00219850(self);
        break;
    case 0x190: {
        switch (self->state) {
        case 0x64:
            debug_printf(D_00514D50);
            self->command = mc_command_send_command(vec_words(0x1F5, 0, 0, 0));
            self->state = 0x67;
            break;
        case 0x67: {
            Answer *answer = mc_command_send_sync(self->command);

            if (answer != NULL) {
                if (answer->failed == 0) {
                    self->state = 0x69;
                } else if (answer->unk10 == 1) {
                    self->state = 0x6D;
                } else if (answer->unk18 == 1) {
                    func_002197F8(self, D_00514D80[0].v, 0x195);
                    D_003B20A0.unkD8 = 0;
                } else if (answer->unk14 == 1) {
                    self->state = 0x8D;
                } else {
                    switch (answer->unk8) {
                    case -2:
                        self->state = 0x8D;
                        break;
                    case -5:
                        self->state = 0x6D;
                        break;
                    default:
                        self->state = 0x6F;
                        break;
                    }
                }
                mc_command_kill(self->command);
            } else {
                func_002195A0(self, D_00514290, D_00514D90[0].v);
            }
            break;
        }
        case 0x69:
            mem_card_menu_set_state(self, 0x194);
            break;
        case 0x6D:
        case 0x6F:
            self->state = 0x97;
            break;
#ifdef VERSION_SCPS_15025
        case 0x8D:
            /* Matching device: the block decides where the window stands on the stack. */
            {
                VecUnion rect = D_JP_004F18F0[0];

                self->list = query_make(D_JP_004F1900[0].v);
                WinSetNCal(self->list, 3);
                query_send_set_rect(self->list, rect.v);
                query_send_set_cur(self->list, 1);
                {
                    Handle own = func_00249260(self->list);

                    WinSetPos(own, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
                    WinSetSize(own, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
                    WinSetMargin(own, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
                }
            }
            self->state = 0x8E;
            break;
#else
        case 0x8D:
            self->list = EUROPE(func_00219470, func_00219340)();
            self->state = 0x8E;
            break;
#endif
        case 0x8E: {
            s32 choice = func_002491A0(self->list);

            if (choice != 0) {
                switch (choice) {
                case 1:
                    self->state = 0x8F;
                    break;
                case 2:
                    func_00220148();
                    mem_card_menu_set_state(self, 0x195);
                    return;
                }
            }
            break;
        }
        case 0x8F:
            sceMcFormat(0, 0);
            self->state = 0x90;
            self->text = func_00238468(D_00514DA0[0].v);
            func_00216988(self->text);
            break;
        case 0x90: {
            s32 command, result;

            if (sceMcSync(1, &command, &result) == 1) {
                if (window_exists(self->text)) {
                    window_close(self->text);
                }
                if (result == 0) {
                    self->state = 0x91;
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
                    mem_card_menu_set_state(self, 0x196);
#endif
                } else {
                    self->state = 0x95;
                }
            }
            break;
        }
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
        case 0x91:
            self->text = func_00238468(D_00514DB0[0].v);
            func_00216988(self->text);
            self->state = 0x92;
            self->wait = 0;
            break;
        case 0x92:
            if (++self->wait == FRAMES(0x78)) {
                window_close(self->text);
                mem_card_menu_set_state(self, 0x196);
            }
            break;
#endif
        case 0x95:
            self->text = func_00238468(D_00514DC0[0].v);
            func_00216988(self->text);
            self->state = 0x96;
            break;
        case 0x96:
        case 0x98:
            if (func_002385D0(self->text)) {
                window_close(self->text);
                mem_card_menu_set_state(self, 0x195);
            }
            break;
        case 0x97:
            self->text = func_00238468(D_00514DD0[0].v);
            mes_read_dvt(self->text, D_00514DE0[0].v);
            self->state = 0x98;
            break;
        }
        break;
    }
    case 0x198: {
        switch (self->state) {
#ifdef VERSION_SCPS_15025
        case 0x64:
            self->list = query_make(D_JP_004F1950[0].v);
            WinSetNCal(self->list, 3);
            query_send_set_rect(self->list, D_JP_003E6CF0[0].v);
            query_send_set_cur(self->list, 1);
            {
                Handle own = func_00249260(self->list);

                WinSetPos(own, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
                WinSetSize(own, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
                WinSetMargin(own, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
            }
            self->state = 0x67;
            break;
#else
        case 0x64:
            self->list = func_00219220();
            self->state = 0x67;
            break;
#endif
        case 0x67: {
            s32 choice = func_002491A0(self->list);

            if (choice != 0) {
                switch (choice) {
                case 1:
                    mem_card_menu_set_state(self, 0x195);
                    break;
                case 2:
                    self->state = 0x79;
                    break;
                }
            }
            break;
        }
        case 0x79:
            self->text = func_00238468(D_00514DF0[0].v);
            func_00216988(self->text);
            self->state = 0x7A;
            break;
        case 0x7A:
            if (func_002385D0(self->text)) {
                window_close(self->text);
                mem_card_menu_set_state(self, 0x190);
            }
            break;
        }
        break;
    }
    case 0x194: {
        switch (self->state) {
        case 0x64:
            self->command = mc_command_send_command(vec_words(0x1F6, 0, 0, 0));
            self->state = 0x67;
            break;
        case 0x67: {
            Answer *answer = mc_command_send_sync(self->command);

            if (answer != NULL) {
                if (answer->unk12 == 1) {
                    self->state = 0x69;
                } else {
                    self->state = 0x79;
                }
                mc_command_kill(self->command);
            }
            func_002195A0(self, D_00514CF0, D_00514E00[0].v);
            break;
        }
        case 0x69:
            mem_card_menu_set_state(self, 0x19A);
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
            func_00219970(self, 1);
#endif
            break;
        case 0x79:
            self->command = mc_command_send_command(vec_words(0x1FB, 0, 0, 0));
            self->state = 0x7A;
            break;
        case 0x7A: {
            Answer *answer = mc_command_send_sync(self->command);

            if (answer != NULL) {
                if (answer->failed == 0) {
                    if (answer->unk4 == 1) {
                        mem_card_menu_set_state(self, 0x196);
                    } else {
                        self->state = 0x83;
                    }
                } else {
                    self->state = 0x8D;
                }
                mc_command_kill(self->command);
                if (window_exists(self->text)) {
                    window_close(self->text);
                }
            }
            break;
        }
        case 0x83:
            self->text = func_00238468(D_00514E10[0].v);
            mes_read_dvt(self->text, D_00514E20[0].v);
            WinPostMsg(self->text, D_00514E30[0].v, 6, 0);
            win_post(self->text, D_00514E40[0].v, 0);
            self->state = 0x84;
            self->time = 0;
            break;
        case 0x84:
            if (func_002385D0(self->text)) {
                if (window_exists(self->text)) {
                    window_close(self->text);
                }
                mem_card_menu_set_state(self, 0x195);
            }
            break;
        case 0x8D:
            mem_card_menu_set_state(self, 0x190);
            break;
        }
        break;
    }
    case 0x195: {
        s32 i;
        s32 is_idle;

        if (self->unk4EE == 0 && self->unk4F0 == 1) {
            func_00220148();
            mem_card_menu_send_close();
            return;
        }
        if (self->unk4EE == 1) {
            self->cursor = 1;
        }
        if (self->unk4F2 == 0) {
            self->unk4F2 = 1;
#ifdef VERSION_SCPS_15025
            if (self->unk4EA == 1) {
#else
            if (self->unk4EA == 1 || self->unk4EC == 1) {
#endif
                self->cursor = 1;
            } else if (self->unk4E8 == 1) {
                self->cursor = 2;
            }
        }
        for (i = 0; i < 3; i++) {
            if (i == self->cursor) {
                func_0026AA20(self->icons[i], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            } else {
                func_0026AA20(self->icons[i], vec_set(128.0f, 128.0f, 128.0f, 40.0f));
            }
            if (i == 0 && self->unk4EE == 1) {
                func_0026AA20(self->icons[0], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            }
            if (i == 1 && self->unk4E8 == 1) {
                func_0026AA20(self->icons[1], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            }
            if (i == 2) {
                if (self->unk4EA == 1) {
                    func_0026AA20(self->icons[2], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                }
#ifndef VERSION_SCPS_15025
                if (self->unk4EC == 1) {
                    func_0026AA20(self->icons[2], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                }
#endif
            }
            sprite_window_set_depth(self->icons[i], 65530.0f);
        }
        if (window_exists(self->hand) == 1) {
            common_sprite_send_fade_in_pointer(self->hand);
            common_sprite_send_set_pos(self->hand, vec_add(func_0026B370(self->icons[self->cursor]), D_003EE890[0].v));
        }
        is_idle = 1;
        if (self->menu == 0x3E8) {
            s32 old = self->cursor;
            s32 is_left = 0;
            s32 is_right = 0;

            switch (func_00223FE0(0)) {
            case -1:
                is_left = 1;
                is_idle = 0;
                break;
            case 1:
                is_right = 1;
                is_idle = 0;
                break;
            }
            if (self->unk4E8 == 1) {
                if (is_left == 1) {
                    self->cursor = 0;
                }
                if (is_right == 1) {
                    self->cursor = 2;
                }
#ifdef VERSION_SCPS_15025
            } else if (self->unk4EA == 1) {
#else
            } else if (self->unk4EA == 1 || self->unk4EC == 1) {
#endif
                if (is_left == 1) {
                    self->cursor = 0;
                }
                if (is_right == 1) {
                    self->cursor = 1;
                }
            } else {
                self->cursor -= is_left == 1 && self->cursor > 0;
                self->cursor += is_right == 1 && self->cursor < 2;
            }
            if (old != self->cursor) {
                sound_play(0);
                func_0026A918(self->icons[self->cursor], 4, vec_set(1.19999993f, 1.19999993f, 0.0f, 0.0f));
                sprite_window_set_color(self->icons[self->cursor], vec_set(255.0f, 255.0f, 255.0f, 255.0f));
            }
        }
        if (self->menu == 0x3E8 && is_idle) {
            if (func_00223660(0)) {
                self->menu = 0x3E9;
                sound_play(5);
            } else if (func_00223738(0)) {
                switch (self->cursor) {
                case 0:
                    self->menu = 0x3E9;
                    sound_play(5);
                    break;
                case 1:
                    self->menu = 0x3EB;
                    sound_play(2);
                    break;
                case 2:
                    self->menu = 0x3EA;
                    sound_play(2);
                    break;
                }
            }
        }
        switch (self->state) {
        case 0x64: {
            s32 menu = self->menu;

            if (self->unk4EE != 0 && self->unk548 == 0) {
                self->unk4EE = 0;
                self->unk548 = 1;
                menu = 0x3EA;
            }
            switch (menu) {
            case 0x3E8:
                self->command = mc_command_send_command(vec_words(0x1F5, 0, 0, 0));
                self->state = 0x67;
                break;
            case 0x3E9:
                mem_card_menu_send_close();
                return;
            case 0x3EA:
                func_00219938(self, 1);
                return;
            case 0x3EB:
#ifdef VERSION_SCPS_15025
                func_00219938(self, 0);
#else
                if (self->unk4EC == 0) {
                    func_00219938(self, 0);
                } else {
                    self->state = 0x79;
                }
#endif
                return;
            }
            break;
        }
        case 0x67: {
            Answer *p = mc_command_send_sync(self->command);

            if (p != NULL) {
                Answer answer = *p;

                mc_command_kill(self->command);
                /* Both are the same in the game. */
                if (answer.failed == 1) {
                    self->state = 0x64;
                } else {
                    self->state = 0x64;
                }
            }
            break;
        }
#ifndef VERSION_SCPS_15025
        case 0x79:
            self->dialog = query_make(D_00514E70[0].v);
            func_002499A8(self->dialog, D_00514E80[0].v);
            self->state = 0x7A;
            break;
        case 0x7A: {
            s32 choice = func_002491A0(self->dialog);

            if (choice != 0) {
                switch (choice) {
                case 1:
                    self->state = 0x7B;
                    break;
                case 2:
                    mem_card_menu_send_close();
                    return;
                }
            }
            break;
        }
        case 0x7B:
            self->text = func_00238468(D_00514E90[0].v);
            mes_read_dvt(self->text, D_00514EA0[0].v);
            self->command = mc_command_send_command(vec_words(0x1F6, 0, 0, 0));
            self->state = 0x7C;
            break;
        case 0x7C: {
            Answer *answer = mc_command_send_sync(self->command);

            if (answer != NULL) {
                if (answer->unk12 == 1) {
                    self->state = 0x7D;
                } else {
                    if (window_exists(self->text)) {
                        window_close(self->text);
                    }
                    self->state = STATE_FAILED;
                }
                mc_command_kill(self->command);
            }
            break;
        }
        case 0x7D:
            self->command = mc_command_send_command(vec_words(0x200, 0, 0, 0));
            self->state = 0x7E;
            break;
        case 0x7E: {
            Answer *answer = mc_command_send_sync(self->command);

            if (answer != NULL) {
                if (window_exists(self->text)) {
                    window_close(self->text);
                }
                if (answer->failed == 0) {
                    self->state = 0xBF;
                } else {
                    self->state = STATE_FAILED;
                }
                mc_command_kill(self->command);
            }
            break;
        }
        case 0xBF:
            self->text = func_00238468(D_00514EB0[0].v);
            mes_read_dvt(self->text, D_00514EC0[0].v);
            self->state = 0xC0;
            sound_play(0x20);
            break;
        case 0xC0:
            if (func_002385D0(self->text)) {
                window_close(self->text);
                self->state = 0xC1;
            }
            break;
        case 0xC1:
        case 0xC7:
            mem_card_menu_send_close();
            break;
        case 0xC5:
            self->text = func_00238468(D_00514ED0[0].v);
            mes_read_dvt(self->text, D_00514EE0[0].v);
            self->state = 0xC6;
            break;
        case 0xC6:
            if (func_002385D0(self->text)) {
                window_close(self->text);
                self->state = 0xC7;
            }
            break;
#endif
        }
        break;
    }
    case 0x19B: {
        switch (self->state) {
        case 0x64:
            self->command = mc_command_send_command(vec_words(0x1F5, 0, 0, 0xD0E));
            self->state = 0x67;
            self->index = 0;
            break;
        case 0x67: {
            Answer *answer = mc_command_send_sync(self->command);

            func_002195A0(self, D_00514EF0, D_00514F00[0].v);
            if (answer != NULL) {
                if (answer->failed == 0) {
                    self->state = 0x6D;
                } else {
                    self->state = 0x6B;
                }
                mc_command_kill(self->command);
            }
            break;
        }
        case 0x6B:
            self->state = STATE_FAILED;
            break;
        case 0x6D:
            self->command = mc_command_send_command(vec_words(0x1FE, 0, 0, 0xE05));
            self->state = 0x6F;
            break;
        case 0x6F: {
            Answer *answer = mc_command_send_sync(self->command);

            if (answer != NULL) {
                if (answer->failed == 0) {
                    self->state = 0x74;
                } else {
                    self->state = STATE_FAILED;
                }
                mc_command_kill(self->command);
            }
            break;
        }
        case 0x74: {
            VecUnion data;
            char name[0x80];

            func_002195A0(self, D_00514EF0, D_00514F10[0].v);
            sprintf(name, D_00514598, D_00514220, D_005145A8, self->index);
            data.w[0] = 0x1F9;
            data.w[1] = (s32) name;
            self->command = mc_command_send_command(data.v);
            self->state = 0x75;
            break;
        }
        case 0x75: {
            Answer *answer = mc_command_send_sync(self->command);

            func_002195A0(self, D_00514EF0, D_00514F20[0].v);
            if (answer != NULL) {
                if (answer->failed != 0) {
                    self->state = STATE_FAILED;
                } else {
                    save_read(win_memory_checked(answer->data, D_00514478, EUROPE(BY_VERSION(0x10F9, 0xE63), 0x10AE), D_00514F30), &D_003E2030[self->index], 1);
                    self->index++;
                    if (self->index < 4) {
                        self->state = 0x74;
                    } else if (func_00216888(self->slot) == 0) {
                        self->state = 0x79;
                    } else {
                        self->state = STATE_FAILED;
                    }
                }
                mc_command_kill(self->command);
            }
            break;
        }
        case 0x79:
            if (D_003B20A0.unkD4 == 1) {
                self->state = 0xBF;
            } else {
                self->command = mc_command_send_command(vec_words(0x1FC, 0, 0, 0));
                self->state = 0x7A;
            }
            break;
        case 0x7A: {
            Answer *answer = mc_command_send_sync(self->command);

            if (answer != NULL) {
                /* Both are the same in the game. */
                if (answer->failed == 1) {
                    self->state = 0xBF;
                } else {
                    self->state = 0xBF;
                }
                mc_command_kill(self->command);
            }
            break;
        }
        case 0xBF:
            if (D_003B20A0.unkD4 == 0) {
                memcpy(&D_003E0660, &D_003E2030[self->slot], sizeof(Slot));
            } else {
                memcpy(&D_003EECD0, &D_003E2030[self->slot], sizeof(Slot));
            }
            D_003B20A0.unkD6 = 1;
            mecha_info_send_dont_update();
            self->count = 0;
            self->state = 0x8D;
            break;
        case 0x8D:
            self->count++;
            func_002195A0(self, D_00514F48, D_00514F60[0].v);
            D_003B20A0.unkD8 = self->slot;
            if (self->count > FRAMES(0x3C)) {
                func_00220148();
                self->result = 3;
                mem_card_menu_send_close();
                self->state = 0x8E;
                self->count = 0;
            }
            break;
        case STATE_FAILED:
            self->state = 0x83;
            self->count = 0;
            func_00220148();
            break;
        case 0x83:
            self->count++;
            func_002195A0(self, D_00514F70, D_00514F90[0].v);
            if (self->count > FRAMES(0xB4)) {
                mem_card_menu_set_state(self, 0x195);
            }
            break;
        }
        break;
    }
    case 0x19A: {
        VecUnion data;
        char name[0x80];
        char name2[0x80];

        switch (self->state) {
        case 0x64:
            self->state = 0x7B;
            break;
        case 0x7B:
            sprintf(name, D_00514598, D_00514220, D_005145A8, self->slot);
            data.w[0] = 0x1FA;
            data.w[1] = (s32) name;
            data.w[2] = 0x64;
            data.w[3] = 0;
            self->command = mc_command_send_command(data.v);
            self->state = 0x7C;
            func_002195A0(self, D_00514FA0, D_00514FB0[0].v);
            break;
        case 0x7C: {
            Answer *p = mc_command_send_sync(self->command);

            func_002195A0(self, D_00514FA0, D_00514FC0[0].v);
            if (p != NULL) {
                Answer answer = *p;

                mc_command_kill(self->command);
                self->count = 0;
                if (answer.failed == 1) {
                    self->state = STATE_FAILED;
                } else {
                    self->state = 0x83;
                }
            }
            break;
        }
        case 0x83:
            sprintf(name2, D_005352C8, D_00514220, D_00514220);
            data.w[0] = 0x1FA;
            data.w[1] = (s32) name2;
            data.w[2] = 0x65;
            data.w[3] = 0;
            self->command = mc_command_send_command(data.v);
            self->state = 0x84;
            func_002195A0(self, D_00514FA0, D_00514FD0[0].v);
            break;
        case 0x84: {
            Answer *p = mc_command_send_sync(self->command);

            func_002195A0(self, D_00514FA0, D_00514FE0[0].v);
            if (p != NULL) {
                Answer answer = *p;

                mc_command_kill(self->command);
                self->count = 0;
                if (answer.failed == 1) {
                    self->state = STATE_FAILED;
                } else {
                    self->state = 0xBF;
                }
            }
            break;
        }
        case STATE_FAILED:
            self->count++;
            if (func_002195A0(self, D_00514FF0, D_00515010[0].v)) {
                func_00220148();
                self->result = 4;
                mem_card_menu_set_state(self, 0x195);
            }
            break;
        case 0xBF:
            self->count++;
            if (self->count == 1) {
                sound_play(0x20);
            }
            D_003B20A0.unkD6 = 1;
            D_003B20A0.unkD8 = self->slot;
            if (func_002195A0(self, D_00515020, D_00515030[0].v)) {
                sound_play(5);
                func_00220148();
                self->result = 2;
                mem_card_menu_send_close();
            }
            break;
        }
        break;
    }
    case 0x196: {
        char name[0x80];
        char name2[0x80];
        char name3[0x40];
        char name4[0x40];
        char name5[0x40];

        switch (self->state) {
        case 0x64:
            self->text = func_00238468(D_00515040[0].v);
            mes_read_dvt(self->text, D_00515050[0].v);
            self->state = 0x67;
            self->time = 0;
            break;
        case 0x67: {
            s32 result;
            s32 file = 0;

            if (self->time < FRAMES(60)) {
                return;
            }
            memcpy(D_005556C0, D_00514220, 13);
            result = 0;
            strlen(D_005556C0);
            result = sceMcMkdir(0, 0, D_005556C0);
            sceMcSync(0, 0, &result);
            if (result != 0 && result != -4) {
                self->state = STATE_FAILED;
                return;
            }
            sprintf(name, D_005352C8, D_00514220, D_00514220);
            if (sceMcOpen(0, 0, name, 0x203)) {
                self->state = STATE_FAILED;
                return;
            }
            sceMcSync(0, 0, &file);
            if (file < 0) {
                self->state = STATE_FAILED;
                return;
            }
            if (sceMcWrite(0, D_003E1830, 0x800)) {
                self->state = STATE_FAILED;
                return;
            }
            sceMcSync(0, 0, &file);
            if (file < 0) {
                self->state = STATE_FAILED;
                return;
            }
            if (func_003776B0(0)) {
                self->state = STATE_FAILED;
                return;
            }
            sceMcSync(0, 0, &file);
            if (file != 0) {
                self->state = STATE_FAILED;
                return;
            }
            self->state = 0x69;
            break;
        }
        case 0x69: {
            s32 result = 0;
            s32 is_bad = 0;
            void *buffer;
            s32 i;

            memcpy(&D_003E2030[1], &D_003E0660, sizeof(Slot));
            save_progress_reset();
            memcpy(&D_003E2030[2], &D_003E0660, sizeof(Slot));
            memcpy(&D_003E0660, &D_003E2030[1], sizeof(Slot));
            memcpy(&D_003E2030[0], &D_003E2030[2], sizeof(Slot));
            memcpy(&D_003E2030[1], &D_003E2030[2], sizeof(Slot));
            memcpy(&D_003E2030[3], &D_003E2030[2], sizeof(Slot));
            buffer = save_make(&D_003E2030[2], 0);
            for (i = 0; i < 4; i++) {
                sprintf(name3, D_00514598, D_00514220, D_005145A8, i);
                result = sceMcOpen(0, 0, name3, 0x203);
                sceMcSync(0, 0, &result);
                if (result != 0) {
                    is_bad = 1;
                    break;
                }
                if (sceMcWrite(0, buffer, 0x503C)) {
                    is_bad = 1;
                    break;
                }
                sceMcSync(0, 0, &result);
                if (result < 0) {
                    is_bad = 1;
                    break;
                }
                if (func_003776B0(0)) {
                    is_bad = 1;
                    break;
                }
                sceMcSync(0, 0, &result);
                if (result != 0) {
                    is_bad = 1;
                    break;
                }
            }
            save_make_free(buffer);
            if (is_bad == 1) {
                self->state = STATE_FAILED;
            } else {
                self->state = 0x6B;
            }
            break;
        }
        case 0x6B: {
            s32 i;

            for (i = 0; i < 2; i++) {
                s32 file;
                s32 kind = i == 0 ? 0 : 2;
                VecUnion data;
                void *buffer;
                s32 size;

                sprintf(name4, D_005352C8, D_00514220, D_003EE840[kind]);
                buffer = pack_file_data(D_00515080[0].v, set_vec(&data, kind == 0 ? D_00515060[0].v : D_00515070[0].v));
                size = pack_file_size(D_00515090[0].v, data.v);
                file_last_size();
                if (sceMcOpen(0, 0, name4, 0x203)) {
                    self->state = STATE_FAILED;
                return;
                }
                sceMcSync(0, 0, &file);
                kind = file;
                if (kind < 0) {
                    self->state = STATE_FAILED;
                return;
                }
                if (sceMcWrite(kind, buffer, size)) {
                    self->state = STATE_FAILED;
                return;
                }
                sceMcSync(0, 0, &file);
                if (file < 0) {
                    self->state = STATE_FAILED;
                return;
                }
                if (func_003776B0(kind)) {
                    self->state = STATE_FAILED;
                return;
                }
                sceMcSync(0, 0, &file);
                if (file != 0) {
                    self->state = STATE_FAILED;
                return;
                }
            }
            self->state = 0x6C;
            break;
        }
        case 0x6C: {
            s32 result;

            sprintf(name2, D_005352C8, D_00514220, D_005352D0);
            result = sceMcOpen(0, 0, name2, 0x203);
            sceMcSync(0, 0, &result);
            if (result != 0) {
                self->state = STATE_FAILED;
                return;
            }
            result = sceMcWrite(0, D_003E53D0, 0x800);
            if (result != 0) {
                self->state = STATE_FAILED;
                return;
            }
            sceMcSync(0, 0, &result);
            if (result < 0) {
                self->state = STATE_FAILED;
                return;
            }
            func_003776B0(0);
            sceMcSync(0, 0, &result);
            if (result == 0) {
                self->state = 0x6F;
                break;
            }
            self->state = STATE_FAILED;
            return;
        }
        case 0x6F: {
            s32 result = 0;

            if (self->time < FRAMES(120)) {
                return;
            }
            sprintf(name5, D_005352C8, D_005556C0, D_00514588);
            result = sceMcOpen(0, 0, name5, 0x203);
            sceMcSync(0, 0, &result);
            if (result != 0) {
                self->state = STATE_FAILED;
                return;
            }
            memset(&self->icon, 0, sizeof(IconSys));
            memcpy(self->icon.head, D_005352F0, 5);
            memcpy(self->icon.title, D_005150A0, BY_VERSION(25, 15));
            self->icon.line_feed = 24;
            self->icon.transparency = 0x60;
            memcpy(self->icon.background, D_00514BE8, sizeof(self->icon.background));
            memcpy(self->icon.light_direction, D_00514C28, sizeof(self->icon.light_direction));
            memcpy(self->icon.light_color, D_00514C58, sizeof(self->icon.light_color));
            memcpy(self->icon.ambient, D_003EE830, sizeof(self->icon.ambient));
            strcpy(self->icon.view_icon, D_003EE840[0]);
            strcpy(self->icon.copy_icon, D_003EE840[1]);
            strcpy(self->icon.delete_icon, D_003EE840[2]);
            result = sceMcWrite(0, &self->icon, sizeof(IconSys));
            if (result != 0) {
                self->state = STATE_FAILED;
                return;
            }
            sceMcSync(0, 0, &result);
            if (result < 0) {
                self->state = STATE_FAILED;
                return;
            }
            func_003776B0(0);
            sceMcSync(0, 0, &result);
            if (result != 0) {
                self->state = STATE_FAILED;
                return;
            }
            self->state = 0xBF;
            break;
        }
        case 0xBF:
            if (window_exists(self->text)) {
                window_close(self->text);
            }
            mem_card_menu_set_state(self, 0x19A);
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
            func_00219970(self, 0);
#endif
            break;
        case STATE_FAILED:
            if (window_exists(self->text)) {
                window_close(self->text);
            }
            if (func_002195A0(self, D_00514FF0, D_005150C0[0].v)) {
                mem_card_menu_set_state(self, 0x195);
            }
            break;
        }
        break;
    }
    case 0x197: {
        self->wait++;
        debug_printf(D_005150D0, self->state);
        switch (self->state) {
        case 0x64:
            self->sub = 0x64;
            self->menu = 0x3E8;
            if (self->reason != 0x244F) {
                self->command = mc_command_send_command(vec_words(0x1FF, 0, 0, 0x109D));
                self->state = 0x65;
                return;
            }
            self->state = 0x66;
            self->wait = 0;
            self->time = 0;
            break;
        case 0x65: {
            Answer *p = mc_command_send_sync(self->command);

            if (p != NULL) {
                Answer answer = *p;

                mc_command_kill(self->command);
                if (answer.unk10 == 1) {
                    func_002197F8(self, D_005150F0[0].v, 0x195);
                } else {
                    if (self->unk408 == 1) {
                        VecUnion data;

                        data.v = self->reason == 0x244C   ? D_00515100[0].v
                                 : self->reason == 0x244D ? D_00515110[0].v
                                 : self->reason == 0x244E ? D_00515120[0].v
                                                          : D_00515130[0].v;
                        func_002197F8(self, data.v, 0x195);
                        return;
                    }
                    if (self->reason == 0x244C) {
                        func_002197F8(self, D_00515140[0].v, 0x195);
                        return;
                    }
                    self->wait = 0;
                    self->state = 0x66;
                    self->time = 0;
                }
                if (self->unk408 != 0) {
                    D_003B20A0.unkD8 = 0;
                }
                return;
            }
            break;
        }
        case 0x66:
            if (self->unk10 > FRAMES(60)) {
                func_00219DB0(self, func_0026B370(self->buttons[self->slot]));
            }
            common_sprite_send_fade_in_pointer(self->hand);
            if (self->wait == 10) {
                self->wait = 0;
                self->state = 0x67;
                self->time = 0;
                func_00220148();
                func_0021ED98(self->slot, func_00219DE8(self));
            }
            break;
        case 0x67: {
            s32 old = self->slot;
            s32 i, j;
            Handle made;

            common_sprite_send_fade_in_pointer(self->hand);
            if (window_exists(self->title) == 0) {
                made = mes_make(self->unk408 == 1 ? D_00515150[0].v : D_00515160[0].v, D_003EE8A0[0].v, D_003EE8B0[0].v);
                self->title = made;
                func_002168C8(self->title);
            }
            for (i = 0; i < 4; i++) {
                func_0026B408(self->buttons[i], vec_set(D_003EE8C0[0] + i * D_003EE8C0[2], D_003EE8C0[1], 0.0f, 0.0f));
                func_0026B578(self->buttons[i], vec_set(D_003EE8C0[3], D_003EE8C0[3], 0.0f, 0.0f));
            }
            if (self->menu == 0x3E8) {
                if (func_00223738(0)) {
                    common_sprite_send_fade_out_pointer(self->hand);
                    if (self->unk408 == 1) {
                        if (func_00216888(self->slot) != 1) {
                            self->menu = 0x3EA;
                            return;
                        }
                        sound_play(0x18);
                    } else {
                        self->menu = 0x3EB;
                        return;
                    }
                } else if (func_00223660(0)) {
                    self->menu = 0x3E9;
                    return;
                } else {
                    self->slot += func_00223FE0(0);
                    if (self->slot < 0) {
                        self->slot = 0;
                    }
                    if (self->slot > 3) {
                        self->slot = 3;
                    }
                    for (j = 0; j < 4; j++) {
                        func_0026AA20(self->buttons[j], j == self->slot ? vec_set(128.0f, 128.0f, 128.0f, 128.0f) : vec_set(70.0f, 70.0f, 70.0f, 70.0f));
                    }
                    func_00219DB0(self, func_0026B370(self->buttons[self->slot]));
                    if (old != self->slot) {
                        sound_play(0);
                        sound_play(0x17);
                        self->menu = 0x3EC;
                    }
                }
            }
            switch (self->sub) {
            case 0x64:
                self->command = mc_command_send_command(vec_words(0x1F4, 0, 0, 0x10B3));
                self->sub = 0x65;
                break;
            case 0x65: {
                Answer *p = mc_command_send_sync(self->command);

                if (p != NULL) {
                    Answer answer = *p;

                    mc_command_kill(self->command);
                    if (self->unk408 == 1) {
                        if (answer.failed == 1) {
                            sound_play(1);
                            func_00220148();
                            func_002197F8(self, D_00515180[0].v, 0x195);
                            D_003B20A0.unkD8 = 0;
                            if (window_exists(self->title)) {
                                window_close(self->title);
                            }
                            return;
                        }
                    } else {
                        if (answer.failed == 1 && answer.unk10 == 1) {
                            sound_play(1);
                            func_00220148();
                            func_002197F8(self, D_00515190[0].v, 0x195);
                            D_003B20A0.unkD8 = 0;
                            if (window_exists(self->title)) {
                                window_close(self->title);
                            }
                            return;
                        }
                    }
                    switch (self->menu) {
                    case 0x3E8:
                        self->sub = 0x64;
                        break;
                    case 0x3EA:
                        if (window_exists(self->title)) {
                            window_close(self->title);
                        }
                        self->state = 0x69;
                        return;
                    case 0x3EB:
                        if (window_exists(self->title)) {
                            window_close(self->title);
                        }
                        self->state = 0x79;
                        break;
                    case 0x3E9:
                        sound_play(5);
                        func_00220148();
                        if (self->unk4F0 != 0) {
                            mem_card_menu_send_close();
                        } else {
                            mem_card_menu_set_state(self, 0x195);
                        }
                        break;
                    case 0x3EC:
                        self->time = 0;
                        self->state = 0x64;
                        self->wait = 0;
                        break;
                    }
                }
                break;
            }
            }
            break;
        }
        case 0x69:
            func_00219DB0(self, func_0026B370(self->buttons[self->slot]));
#ifdef VERSION_SCPS_15025
            self->list = query_make(D_JP_004F1C80[0].v);
            self->state = 0x6B;
            query_send_set_rect(self->list, vec_set(0.1f, 0.66999f, 0.773567f, 0.2893709f));
            query_send_set_margin(self->list, vec_set(0.07f, 0.02f, 0.07f, 0.02f));
            query_send_set_cur(self->list, 1);
            mes_send_fade_in();
            {
                Handle own = func_00249260(self->list);

                func_002168C8(own);
            }
            self->sub = 0x64;
            self->is_done = 0;
#else
            self->list = func_00219148();
            self->sub = 0x64;
            self->state = 0x6B;
            self->is_done = 0;
#endif
            func_00220140(1);
            break;
        case 0x6B: {
            Answer *answer;
            s32 choice;

            switch (self->sub) {
            case 0x64:
                self->command = mc_command_send_command(vec_words(0x1F4, 0, 0, 0x11C7));
                self->sub = 0x65;
                break;
            case 0x65: {
                answer = mc_command_send_sync(self->command);
                if (answer != NULL) {
                    self->sub = 0x64;
                    mc_command_kill(self->command);
                    if (answer->failed == 1) {
                        self->is_done = 1;
                    }
                    func_00219DB0(self, func_0026B370(self->buttons[self->slot]));
                    choice = func_002491A0(self->list);
                    if (choice != 0) {
                        func_00220140(0);
                        window_clear(self->list);
                        if (self->is_done == 0) {
                            switch (choice) {
                            case 1:
#ifndef VERSION_SCPS_15025
                                func_00220148();
#endif
                                self->state = 0x6D;
                                self->wait = 0;
                                break;
                            case 2:
                                func_00220148();
                                mem_card_menu_set_state(self, 0x195);
                                break;
                            }
                        } else {
                            func_00220148();
                            func_002197F8(self, D_005151A0[0].v, 0x195);
                        }
                    }
                }
                break;
            }
            }
            break;
        }
        case 0x6D:
            mem_card_menu_set_state(self, 0x19B);
            break;
        case 0x6F:
            self->count++;
            func_002195A0(self, D_00514EF0, D_005151B0[0].v);
            if (self->count > 0x70) {
                self->state = 0x74;
                self->count = 0;
            }
            break;
        case 0x74:
            self->count++;
            func_002195A0(self, D_00514F48, D_005151C0[0].v);
            if (self->count > 60) {
                func_00220148();
                self->result = 3;
                mem_card_menu_send_close();
            }
            break;
        case 0x79:
            if (func_00219DE8(self) || func_00216888(self->slot)) {
                self->list = BY_VERSION(func_00219048, query_make)(D_005151D0[0].v);
            } else {
                self->list = BY_VERSION(func_00219048, query_make)(D_005151E0[0].v);
            }
            self->state = 0x7A;
#ifdef VERSION_SCPS_15025
            query_send_set_rect(self->list, vec_set(0.1f, 0.66999f, 0.773567f, 0.2893709f));
            query_send_set_margin(self->list, vec_set(0.07f, 0.02f, 0.07f, 0.02f));
            query_send_set_cur(self->list, 1);
            {
                Handle own = func_00249260(self->list);

                win_post(self->list, D_JP_004F1CE0[0].v, vec_set(0.8f, 0.0f, 0.0f, 0.0f));
                func_002168C8(own);
            }
            mes_send_fade_in();
#endif
            self->sub = 0x64;
            self->is_done = 0;
            func_00220140(1);
            break;
        case 0x7A: {
            Answer *answer;
            s32 choice;

            switch (self->sub) {
            case 0x64:
                self->command = mc_command_send_command(vec_words(0x1F4, 0, 0, 0x11C7));
                self->sub = 0x65;
                break;
            case 0x65: {
                answer = mc_command_send_sync(self->command);
                if (answer != NULL) {
                    self->sub = 0x64;
                    mc_command_kill(self->command);
                    if (answer->unk10 == 1) {
                        self->is_done = 1;
                    }
                    choice = func_002491A0(self->list);
                    if (choice != 0) {
                        func_00220140(0);
                        window_clear(self->list);
                        if (self->is_done == 0) {
                            switch (choice) {
                            case 1:
                                self->state = 0x7B;
                                self->wait = 0;
                                break;
                            case 2:
                                func_00220148();
                                mem_card_menu_set_state(self, 0x195);
                                break;
                            }
                        } else {
                            func_00220148();
                            func_002197F8(self, D_005151F0[0].v, 0x195);
                        }
                    }
                }
                break;
            }
            }
            break;
        }
        case 0x7B:
            func_00220148();
            mem_card_menu_set_state(self, 0x190);
            return;
        }
        break;
    }
    }
    if (self->mode != 0x197 && self->mode != 0x195) {
        func_00219DB0(self, vec_set(-0.19999999f, -0.19999999f, 0.0f, 0.0f));
    }
    switch (self->mode) {
    case 0x195:
    case 0x197:
        if (window_exists(self->list) == 0) {
            func_003332F0(0.75f, 0.9f, 3, 0xFFFA);
        } else {
            func_003332F0(0.75f, 0.9f, 1, 0xFFFA);
        }
    }
}
