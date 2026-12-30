#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "messages.h"

/* The menu in which one of the three small games is picked. The names are guesses. */
typedef struct {
    s32 frames;         /* 0x500 of the object */
    s32 unk4[3];
    Handle cursor;      /* 0x510 */
    Handle unk520;
    Handle window;      /* 0x530 */
    s32 choice;         /* 0x540 */
    s32 mode;           /* 0x544 */
    s32 time;           /* 0x548 */
    s32 unk54C;
    Handle question;    /* 0x550 */
} Menu;

typedef struct {
    s128 position;      /* 0x000 */
    s128 unk10[5];
    s128 normal;        /* 0x060 */
    u8 unk70[0x200];
    s128 place;         /* 0x270 */
    u8 unk280[0x4C];
    s32 flags;          /* 0x2CC */
    u8 unk2D0[0x14];
    u32 state;          /* 0x2E4 */
    u8 unk2E8[0xD8];
    s32 chosen;         /* 0x3C0 */
    u8 unk3C4[0x11C];
    s32 screen;         /* 0x4E0 */
    s32 changed;        /* 0x4E4 */
    s32 unk4E8[2];
    s128 unk4F0;
    Menu menu;          /* 0x500 */
} Booth;

typedef struct {
    s128 name;
    s128 select;
    s32 music;
    s32 stage;
    s32 unk28[2];
} Game;

typedef struct {
    u8 unk0[0x240];
    VecUnion at;
} Scratchpad;

/* The matrix of a message and its last row, in the scratchpad. */
#define PLACE ((VecUnion *) 0x70003210)
#define PLACE_AT (((Scratchpad *) 0x70003000)->at)

void *memset(void *, int, u32);
void WinSetMargin(Handle, s128);
void WinSetPos(Handle, s128);
void WinSetSize(Handle, s128);
void func_0019B9B0(s32);
void func_0019BB68(s32);
s32 func_001B79C0(s32);
void func_001B86E8(s32, s32, s32);
void func_001C9D38(s32, s32, s128);
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void func_00225940(s32);
Handle func_0022CC88(s128, s128, s128);
void func_0022CDD8(Handle);
void func_0022CE20(Handle);
void func_0022CE78(Handle);
void func_0022CF40(Handle, s128);
Handle func_00238348(s128, s128, s128);
void func_00238590(Handle);
void func_002389C0(Handle, s32);
void func_00238A90(Handle, s128);
Handle func_00248AC0(s128);
void func_00249078(Handle, s32);
s32 func_002491A0(Handle);
Handle func_00249260(Handle);
void func_002499A8(Handle, s128);
s32 func_00249F10(Handle);
void func_0024A138(Handle *);
Handle func_0024A150(void);
s32 func_0024B318(Handle, s128, s128);
s32 func_002C3208(void);
s8 func_00301F68(void);
s32 func_00333660(s32);
f32 func_003338D8(s32);
s32 func_003357A8(void *, s128);
s32 func_00337B88(s128);
s128 func_00337BC8(s32);
void func_0033C288(s32, s32, s32);
void func_0035DBA0(s32, s128, s128);

extern f32 D_003B2164[];
extern s8 D_003E0660[];
extern s8 D_003E0664[];
extern s128 D_004D8570[], D_004D8580[], D_004D8590[];
extern f32 D_004D85C0[];
extern Game D_004D85D0[];
extern s128 D_004D8660[], D_004D8670[], D_004D8680[], D_004D8690[], D_004D86A0[], D_004D86B0[];
extern ScriptValue D_00523D80, D_00523D90, D_00523DA0, D_00523DB0, D_00523DC0, D_00523DD0, D_00523DE0, D_00523DF0;
extern ScriptValue D_00523E00, D_00523E10, D_00523E20, D_00523E30, D_00523E40, D_00523E50, D_00523E60, D_00523E70;
extern ScriptValue D_00523E80, D_00523E90, D_00523EA0, D_00523EB0, D_00523EC0;

/* a float as a script value */
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

static inline void send_message_12(s32 who, VecUnion *m, s128 v, f32 last) {
    script_begin();
    script_push(m[0].v);
    script_push(m[1].v);
    script_push(m[2].v);
    script_push(m[3].v);
    script_push(v);
    script_push(script_float(last));
    SCRIPT_RECEIVER(who)(who, 12, (s128) 0);
    script_end();
}


s32 func_0030F3B0(s32 unused, s32 unused2, Booth *self) {
    self->flags |= 1;
    switch (self->state) {
    case 0:
        func_0033C288(0, 1, 1);
        func_003357A8(PLACE, func_001DA898(func_001DA6F8(func_001DA650(self->place))));
        PLACE_AT.v = vec_add(func_001DA888(func_001DA6F8(func_001DA650(self->place))), vec_with_y(0, 4.9999996f));
        PLACE_AT.f[3] = 1.0f;
        send_message_12(func_002C3208(), PLACE, 0, 0.0f);
        func_001B79C0(0x2069);
        self->state = 2;
        break;
    case 2:
        if (func_00337B88(func_00337BC8(4))) {
            if (!func_00301F68()) {
                self->state = 4;
            } else {
                self->state = 1;
            }
        }
        break;
    case 1:
        func_0035DBA0(self->screen, D_00523D80.q, D_00523D90.q);
        self->changed = D_003B20A0.unk44;
        {
            Menu *menu = &self->menu;
            s32 i;

            memset(menu, 0, sizeof(Menu));
            menu->frames = 0;
            self->menu.cursor = func_0022CC88(D_00523DA0.q, D_00523DB0.q, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
            self->menu.unk520 = func_0024A150();
            for (i = 0; i < 3; i++) {
                if (D_003E0660[i + 0x2F4]) {
                    self->menu.choice = i;
                    break;
                }
            }
            self->menu.window = func_00238348(D_004D8590[self->menu.choice], D_004D8570[0], D_004D8580[0]);
            WinSetPos(self->menu.window, vec_set(0.35f, 0.7099f, 0.0f, 0.0f));
            WinSetSize(self->menu.window, vec_set(D_004D85C0[self->menu.choice], 0.11749f, 0.0f, 0.0f));
            WinSetMargin(self->menu.window, vec_set(0.04f, 0.03f, 0.0f, 0.0f));
            func_00238A90(self->menu.window, D_00523DC0.q);
            self->menu.mode = 100;
            self->menu.time = 0;
            func_0024A138(&self->menu.question);
            self->state = 3;
        }
        break;
    case 3: {
        Handle handle;
        VecUnion at;

        self->menu.frames++;
        self->menu.time++;
        switch (self->menu.mode) {
        case 100: {
            s32 before;
            f32 way;

            func_0022CE78(self->menu.cursor);
            before = self->menu.choice;
            way = func_003338D8(3);
            if (way != 0.0f) {
                s32 step = way < 0.0f ? 1 : -1;

                do {
                    self->menu.choice = (self->menu.choice - step + 3) % 3;
                } while (!D_003E0664[self->menu.choice + 0x2F0]);
            }
            if (self->menu.choice != before) {
                func_001B79C0(0x16);
                if (func_00249F10(self->menu.window)) {
                    func_00238590(self->menu.window);
                }
                handle = func_00238348(D_004D8590[self->menu.choice], D_004D8570[0], D_004D8580[0]);
                self->menu.window = handle;
                WinSetPos(self->menu.window, vec_set(0.35f, 0.7099f, 0.0f, 0.0f));
                WinSetSize(self->menu.window, vec_set(D_004D85C0[self->menu.choice], 0.11749f, 0.0f, 0.0f));
                WinSetMargin(self->menu.window, vec_set(0.04f, 0.03f, 0.0f, 0.0f));
                func_00238A90(self->menu.window, D_00523DD0.q);
                func_0035DBA0(self->screen, D_00523DE0.q, D_00523DF0.q);
                self->changed = D_003B20A0.unk44;
            }
            if (self->changed == D_003B20A0.unk44 - 10) {
                func_0035DBA0(self->screen, D_00523E00.q, self->menu.choice == 0   ? D_00523E10.q
                                                           : self->menu.choice == 1 ? D_00523E20.q
                                                           : self->menu.choice == 2 ? D_00523E30.q
                                                                                    : D_00523E40.q);
                /* The game does not set the vector before this; it keeps what is left on the stack. */
                self->unk4F0 = at.v;
            }
            if (self->menu.time >= 0x24) {
                if (func_00333660(0x6000)) {
                    func_0022CE20(self->menu.cursor);
                    func_001B79C0(3);
                    self->menu.mode = 103;
                } else if (func_00333660(0x9000)) {
                    func_0022CDD8(self->menu.cursor);
                    if (func_00249F10(self->menu.unk520)) {
                        func_00238590(self->menu.unk520);
                    }
                    if (func_00249F10(self->menu.window)) {
                        func_00238590(self->menu.window);
                    }
                    self->state = 4;
                    return 0;
                }
            }
            break;
        }
        case 103: {
            self->menu.question = func_00248AC0(self->menu.choice == 0   ? D_00523E50.q
                                                : self->menu.choice == 1 ? D_00523E60.q
                                                : self->menu.choice == 2 ? D_00523E70.q
                                                                         : D_00523E80.q);
            handle = self->menu.question;
            func_00249078(handle, 1);
            self->menu.mode = 105;
            func_0024B318(handle, D_00523E90.q, vec_set(0.59f, 0.0f, 0.0f, 0.0f));
            {
                Handle frame = func_00249260(handle);

                func_002389C0(frame, 0);
                WinSetPos(frame, vec_set(0.0296f, 0.2f, 0.0f, 0.0f));
                WinSetSize(frame, vec_set(0.9408f, 0.5f, 0.0f, 0.0f));
                WinSetMargin(frame, vec_set(0.07f, 0.1f, 0.0f, 0.0f));
            }
            func_002499A8(self->menu.question, D_00523EA0.q);
            break;
        }
        case 105: {
            s32 answer = func_002491A0(self->menu.question);

            if (answer) {
                self->menu.time = 0;
                self->menu.mode = answer == 1 ? 107 : 106;
            }
            break;
        }
        case 106:
            if (self->menu.time >= 0x1F) {
                self->menu.time = 0;
                self->menu.mode = 100;
            }
            break;
        case 107:
            if (self->menu.time == 1) {
                func_0022CDD8(self->menu.cursor);
                if (func_00249F10(self->menu.unk520)) {
                    func_00238590(self->menu.unk520);
                }
                if (func_00249F10(self->menu.window)) {
                    func_00238590(self->menu.window);
                }
                func_001C9D38(9, 0x78, vec_words(0, 2, 0, 0));
                func_001B86E8(1, 0, 0x78);
                func_001B79C0(0x39);
            }
            if (self->menu.time >= 0x79) {
                self->state = 7;
            }
            break;
        }
        if (func_00249F10(self->menu.cursor) == 1) {
            if (D_003B2164[0] == 1.0f) {
                at.v = self->menu.choice == 0 ? D_004D8660[0] : self->menu.choice == 1 ? D_004D8670[0] : D_004D8680[0];
            } else {
                at.v = self->menu.choice == 0 ? D_004D8690[0] : self->menu.choice == 1 ? D_004D86A0[0] : D_004D86B0[0];
            }
            func_0022CF40(self->menu.cursor, at.v);
        }
        break;
    }
    case 4:
        func_003357A8(PLACE, self->normal);
        PLACE_AT.v = vec_add(self->position, vec_with_y(0, 4.9999996f));
        PLACE_AT.f[3] = 1.0f;
        send_message_12(func_002C3208(), PLACE, 0, 0.0f);
        self->state = 5;
        func_0035DBA0(self->screen, D_00523EB0.q, D_00523EC0.q);
        break;
    case 5:
        func_0033C288(1, 1, 1);
        self->flags &= ~1;
        self->state = 6;
        break;
    case 6:
        self->state = 0;
        return 1;
    case 7:
        self->chosen = self->menu.choice;
        if (self->chosen == 0) {
        } else if (self->chosen == 1) {
            func_00225940(0x205A);
        } else if (self->chosen == 2) {
            func_00225940(0x205B);
        }
        func_0019BB68(D_004D85D0[self->chosen].music);
        func_0019B9B0(D_004D85D0[self->chosen].stage);
        return 1;
    }
    return 0;
}
