#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

typedef struct {
    u32 width, height, b, c;
} Line;

/* One of the sets of windows (0x50 bytes, Japanese 0x40). */
typedef struct {
    u8 pad0[0x24];
    Line *lines;
    u8 pad28[BY_VERSION(0x28, 0x18)];
} Text;

/* The four bytes of one code. A first byte of 0xFF makes it a command; the second byte says which. */
typedef struct {
    u8 b[4];
} Code;

/* A window with a text that is run through as a list of codes. The names are guesses. */
typedef struct {
    u8 pad0[8];
    s128 *name;
    s32 flags;
    Code *codes;
    u32 at;
    s32 wait;
    s32 unk1C;
    s32 unk20;
    s32 pad24;
    s32 unk28;
    s32 index;
    f32 unk30;
    f32 unk34;
    f32 x;
    f32 y;
#ifndef VERSION_SCPS_15025
    u8 pad40[8];
#endif
    s32 line;
    s32 unk4C;
    s32 unk50;
    f32 unk54;
    f32 unk58;
    u8 pad5C[8];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 pad70;
    s32 state;
    s32 most;
    s32 count;
#ifdef VERSION_SCPS_15025
    u8 pad78[8];
#endif
    Handle object;
    s32 unk90;
} Window;

typedef union {
    s32 w[4];
    s128 q;
} Message;

typedef union {
    Code code;
    s32 word;
} CodeWord;

void func_0018DFC0(s32, s32);
void func_001945A0(s128);
void func_001952C0(s128);
void func_001950E8(f32, Window *, f32, Code *, s32, s32, f32, f32, s32, s32);
void func_00195578(Window *);
void func_001969C0(Window *, Code *);
f32 func_00197848(s128);
Code *func_00197928(Window *, Code *);
void func_00197A88(Window *);
void push_1byte_code(Window *, s32);
s32 voice_play_number(s32);
Handle func_00238C60(Handle);
u16 func_00238F70(Handle);
s32 func_00239140(Handle);
Handle func_00249260(Handle);
s32 window_exists(Handle *);
Handle window_none(void);
void win_post(Handle, s128, s128);
s128 WinGetGroupName(Handle);
s32 WinPostMsg(Handle *, s128, s32, s128);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
#ifdef VERSION_SCPS_15025
void func_JP_00195898(Window *, Code *, s32);
#endif
extern Text D_003DCEE0[];
extern VecUnion D_004F98A0, D_004F98B0, D_004F98F0, D_004F9900, D_004F9910, D_004F9920, D_004F9930, D_004F9940, D_004F9950, D_004F9960;
extern VecUnion D_004F9970, D_004F9980, D_004F9990;
extern s32 D_00534638;

/* An inline function here is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }

/* Puts the writing position back to the start of the window. */
void func_001956B0(Window *self) {
    self->x = 0.0f;
    self->y = 0.0f;
    func_001952C0(*self->name);
    self->state = 0;
    self->count = 0;
    D_00534638 = (s32) D_003B20A0.frame;
}

extern s32 D_00534650;

/* Here and not in a file of its own: without it, the assembler of the time writes a wrong first word for the
   jump table of the last function in the Japanese version. */
s32 func_00195738(void) {
    return (u32) ((s32) D_003B20A0.frame - D_00534650) < 3U;
}

void func_00195760(Handle *object, s32 number) {
    Handle handle;
    Message message;

    copy_pair(&handle, object);
    if (window_exists(&handle) == 1) {
        message.w[2] = number;
        message.w[0] = 0;
        message.w[1] = 0;
        message.w[3] = 0;
        WinPostMsg(&handle, D_004F98A0.v, 6, message.q);
    }
}

void func_001957D0(Handle *object, s32 number) {
    Handle handle;
    Message message;

    copy_pair(&handle, object);
    if (window_exists(&handle) == 1) {
        message.w[2] = number;
        message.w[0] = 0;
        message.w[1] = 0;
        message.w[3] = 0;
        WinPostMsg(&handle, D_004F98B0.v, 6, message.q);
    }
}

/* Runs through the codes of a text until it has to wait or the text is over. */
void func_00195CE8(Window *self) {
    s32 more = 1;
    s32 joined = 0;
    Code *code = &self->codes[self->at];
    Text *text = &D_003DCEE0[self->index];
    f32 wide, high;
    s32 c;

    if (func_00195738() == 0) {
        func_00197A88(self);
    }
    if ((self->flags & 0x20) && window_exists(&self->object) == 1) {
        WinPostMsg(&self->object, D_004F98F0.v, 6, 0);
    }
    if (func_00195738() == 0 && (self->flags & 0xF8)) {
        return;
    }
    if (!(self->flags & 2)) {
        if (window_exists(&self->object) == 1) {
            WinPostMsg(&self->object, D_004F9900.v, 5, 0);
        }
        if (window_exists(&self->object) == 1 && (u16) func_00239140(self->object) == 1) {
            return;
        }
        func_001945A0(*self->name);
        return;
    }
    wide = text->lines[1].width * 0.001953125f;
    high = text->lines[1].height * (1.0f / SCREEN_HEIGHT) * 0.5f;
    do {
        more = self->wait == 0;
        if ((c = code->b[0]) == 0xFF) {
            switch (code->b[1]) {
            case 'm':
                self->state++;
                self->x += text->lines[self->line].width * 0.001953125f * 0.5f;
                break;
            case '\n':
#ifndef VERSION_SCPS_15025
                push_1byte_code(self, '\n');
#endif
                func_00195578(self);
                break;
            case 'b':
#ifdef VERSION_SCPS_15025
                self->x += 0.0234375f;
                joined = 0;
                func_JP_00195898(self, code, code->b[2]);
                self->x += 0.0703125f;
                self->state++;
                if (self->most < self->state) {
                    self->most++;
                }
#else
                if (window_exists(&self->object)) {
                    win_post(self->object, D_004F9910.v, vec_words(code->b[2] + 0x80, 0, 0, 0));
                }
#endif
                break;
            case 'w':
                self->wait = code->b[2];
                self->unk1C = 0;
                if (code->b[2] == 0 && !(self->flags & 0x80000)) {
                    self->unk54 = 1.0f;
                }
                more = code->b[2] == 0;
                break;
            case 'j':
                if (code->b[2] == 'a') {
                    func_00195760(&self->object, 0x2E);
                } else if (code->b[2] == 'b') {
                    func_00195760(&self->object, 0x2F);
                } else if (code->b[2] == 'c') {
                    func_00195760(&self->object, 0x30);
                } else if (code->b[2] == 'd') {
                    func_00195760(&self->object, 0x31);
                } else if (code->b[2] == 'e') {
                    func_00195760(&self->object, 0x32);
                } else if (code->b[2] == 'f') {
                    func_00195760(&self->object, 0x33);
#ifndef VERSION_SCPS_15025
                } else if (code->b[2] == 'n') {
                    func_00195760(&self->object, 0x34);
                } else if (code->b[2] == 'o') {
                    func_00195760(&self->object, 0x35);
                } else if (code->b[2] == 'p') {
                    func_00195760(&self->object, 0x36);
                } else if (code->b[2] == 'q') {
                    func_00195760(&self->object, 0x37);
#endif
                } else if (code->b[2] == 'g') {
                    func_001957D0(&self->object, BY_VERSION(0x38, 0x34));
                } else if (code->b[2] == 'h') {
                    func_001957D0(&self->object, BY_VERSION(0x39, 0x35));
                } else if (code->b[2] == 'i') {
                    func_001957D0(&self->object, BY_VERSION(0x3A, 0x36));
                } else if (code->b[2] == 'j') {
                    func_001957D0(&self->object, BY_VERSION(0x3B, 0x37));
                } else if (code->b[2] == 'k') {
                    func_001957D0(&self->object, BY_VERSION(0x3C, 0x38));
                } else if (code->b[2] == 'l') {
                    func_001957D0(&self->object, BY_VERSION(0x3D, 0x39));
                } else if (code->b[2] == 'm') {
                    func_001957D0(&self->object, BY_VERSION(0x3E, 0x3A));
                }
                break;
            case 'k':
                if (code->b[2] == 0x14) {
                    self->flags |= 0x80;
                    if (window_exists(&self->object) == 1) {
                        Message message;

                        message.w[0] = 0;
                        message.w[1] = 0;
                        message.w[2] = 0x2B;
                        message.w[3] = 0;
                        WinPostMsg(&self->object, D_004F9920.v, 6, message.q);
                    }
                } else if (code->b[2] == 0x11) {
                    /* nothing more to do */
                } else if (code->b[2] == 0x12) {
                    self->flags |= 0x20;
                    if (window_exists(&self->object) == 1) {
                        Message message;

                        message.w[0] = 0;
                        message.w[1] = 0;
                        message.w[2] = 0x2A;
                        message.w[3] = 0;
                        WinPostMsg(&self->object, D_004F9930.v, 6, message.q);
                    }
                } else if (code->b[2] == 0x13) {
                    self->flags |= 0x40;
                } else {
                    self->flags |= 0x10;
                    self->unk28 = code->b[2];
                }
                more = 0;
                break;
            case 's':
                self->unk20 = code->b[2];
                break;
            case 'c':
                self->unk50 = code->b[2];
                self->unk4C = code->b[3];
#ifndef VERSION_SCPS_15025
                if (window_exists(&self->object)) {
                    win_post(self->object, D_004F9940.v, vec_words(self->unk50, self->unk4C, 0, 0));
                }
#endif
                break;
            case 'a':
                self->unk68 = code->b[2];
                self->unk6C = code->b[3];
                break;
            case 'p':
                if (self->flags & 0x100) {
                    self->flags = (self->flags & ~0x100) | 0x220;
                } else {
                    s32 clear = 1;

                    if (window_exists(&self->object) == 1) {
#ifndef VERSION_SCPS_15025
                        win_post(self->object, D_004F9950.v, 0);
#endif
                        clear = func_00238F70(self->object) != 1;
                    }
                    if (clear) {
                        func_001956B0(self);
                    }
                }
                break;
            case 'z':
                self->unk58 = code->b[2] * 0.0078125f;
                break;
            case 'v':
                if (!(self->flags & 0x100)) {
                    voice_play_number(code->b[2]);
                }
                break;
            case 'e':
                self->unk90 = code->b[2];
                break;
            case 'i':
                if (window_exists(&self->object) == 1) {
                    WinPostMsg(&self->object, D_004F9960.v, 6, vec_words(code->b[2], code->b[3], 0, 0));
                }
                break;
#ifndef VERSION_SCPS_15025
            case 'u':
                if (window_exists(&self->object)) {
                    win_post(self->object, D_004F9970.v, vec_words(code->b[2], 0, 0, 0));
                } else {
                    push_1byte_code(self, code->b[2]);
                }
                break;
#endif
            case 'n':
                if (window_exists(&self->object) == 1) {
                    WinPostMsg(&self->object, D_004F9980.v, 6, vec_words(code->b[2], code->b[3], 0, 0));
                }
                break;
            case 'd':
                func_0018DFC0(code->b[2], code->b[3]);
                break;
            case 'x': {
                f32 x = code->b[2] * 2.0f * 1.0039216f * 0.001953125f;
                f32 y = code->b[3] * 2.0f * 0.87843133f * 0.0022321428f;

                if (window_exists(&self->object)) {
                    s32 grouped = 0;
                    Handle parent = window_none();

                    parent = func_00238C60(self->object);
                    if (window_exists(&parent)) {
                        grouped = vec_equal(WinGetGroupName(parent), D_004F9990.v) != 0;
                    }
                    if (grouped == 0) {
                        WinSetPos(&self->object, vec_set(x, y, 0.0f, 0.0f));
                    } else {
                        Handle top = func_00249260(parent);

                        WinSetPos(&top, vec_set(x, y, 0.0f, 0.0f));
                    }
                } else {
                    self->unk30 = x;
                    self->unk34 = y;
                }
                break;
            }
            case 'r':
                if (window_exists(&self->object)) {
                    WinSetSize(&self->object, vec_set(code->b[2] * 2.0f * 1.0039216f * 0.001953125f, code->b[3] * 2.0f * 0.43921567f * 0.0044642855f, 0.0f, 0.0f));
                }
                break;
            }
        } else if ((s8) c < 0) {
            CodeWord word;
            s32 across, down;
            s32 letter;
            f32 left, shift, x;

            word.code = *code;
            ((CodeWord *) 0x70003310)->word = (word.word & ~0xFF) | 1;
            letter = code->b[0];
            down = ((letter & 0x7F) >> 3) + 1;
            across = (letter & 7) + 1;
            left = text->lines[self->line].width * 0.001953125f * across;
            shift = func_00197848(vec_set(wide, left, joined, down));
            if (window_exists(&self->object) == 1) {
                x = self->x - left + shift + (wide - wide * D_003B20A0.width_ratio * self->unk58);
            } else {
                x = self->x + (shift - left);
            }
            func_001950E8(x, self, self->y - high, (Code *) 0x70003310, self->unk50, self->unk4C, self->unk54, self->unk58, self->unk64, self->unk90);
            joined++;
            more = 1;
        } else {
            func_001969C0(self, code);
            self->x += text->lines[code->b[0]].width * 0.001953125f;
            joined = 0;
            self->state++;
            if (self->most < self->state) {
                self->most++;
            }
        }
        code = func_00197928(self, code);
        if (code == NULL) {
            D_00534638 = (s32) D_003B20A0.frame;
            self->flags &= ~2;
            return;
        }
        self->flags |= 2;
        if (*(s8 *) code->b < 0 && code->b[0] != 0xFF) {
            more = 1;
        }
    } while (more);
}
