#include "common.h"
#include "handle.h"
#include "mmi.h"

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

extern u8 D_003B2176[];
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

void func_00216988(HandleWide);
HandleWide func_00218DB8(s128);
Answer *func_00218E88(HandleWide *);
void func_00218ED0(HandleWide);
void func_00220198(Dialog *, s32);
void func_00220828(Dialog *);
void func_00220868(Dialog *);
s32 func_002208C8(Dialog *, s32);
void func_00223480(const char *, ...);
HandleWide func_00238348(s128, s128, s128);
HandleWide func_00238468(s128);
void func_00238590(HandleWide *);
s32 func_002385D0(HandleWide);
void func_00238A90(HandleWide, s128);
s32 func_00249F10(HandleWide);

void func_002201A8(Dialog *self, s32 state) {
    func_00220198(self, state);
}

void func_00220448(Dialog *self) {
    Answer *answer;

    switch (self->state) {
    case 0x64:
        self->work = func_00218DB8(vec_words(0x1F4, 0, 0, 0x1748));
        self->text = func_00238348(D_00516130.v, D_00516110.v, D_00516120.v);
        func_00238A90(self->text, D_00516140);
        func_002201A8(self, 0x67);
        break;
    case 0x67:
        answer = func_00218E88(&self->work);
        if (self->frames > 0x3C && answer != NULL) {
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
                func_00238590(&self->text);
            }
            func_00218ED0(self->work);
        }
        break;
    case 0x68:
        self->work = func_00218DB8(vec_words(0x1F6, 0, 0, 0));
        func_002201A8(self, 0x69);
        break;
    case 0x69:
        {
        Answer *result = func_00218E88(&self->work);
        if (result != NULL) {
            if (result->unk12 == 1) {
                func_002201A8(self, 0x6B);
            } else {
                func_002201A8(self, 0xC5);
            }
            func_00218ED0(self->work);
            if (func_00249F10(self->text)) {
                func_00238590(&self->text);
            }
        }
        }
        break;
    case 0x6B:
        self->work = func_00218DB8(vec_words(0x1FC, 0, 0, 0));
        func_002201A8(self, 0x6C);
        break;
    case 0x6C:
        answer = func_00218E88(&self->work);
        if (self->frames > 0x3C && answer != NULL) {
            if (answer->unk0 == 1) {
                func_002201A8(self, 0xC5);
            } else {
                func_002201A8(self, 0xBF);
            }
            func_00218ED0(self->work);
            if (func_00249F10(self->text)) {
                func_00238590(&self->text);
            }
        }
        break;
    case 0xBF:
        self->text = func_00238468(D_00516150);
        func_00238A90(self->text, D_00516160);
        func_002201A8(self, 0xC0);
        break;
    case 0xC0:
        if (func_002385D0(self->text)) {
            func_00238590(&self->text);
            self->result = 3;
            func_002201A8(self, 0xC1);
        }
        break;
    case 0xC5:
        self->text = func_00238468(D_00516170);
        func_00238A90(self->text, D_00516180);
        func_002201A8(self, 0xC6);
        break;
    case 0xC6:
        if (func_002385D0(self->text)) {
            func_00238590(&self->text);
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
        self->work = func_00218DB8(vec_words(0x1F4, 0, 0, 0x1748));
        self->text = func_00238348(D_00516320.v, D_00516110.v, D_00516120.v);
        func_00238A90(self->text, D_00516330);
        func_002201A8(self, 0x67);
        break;
    case 0x67:
        answer = func_00218E88(&self->work);
        if (self->frames > 0x3C && answer != NULL) {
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
                func_00238590(&self->text);
            }
            func_00218ED0(self->work);
        }
        break;
    case 0x6B:
        self->work = func_00218DB8(vec_words(0x1FC, 0, 0, 0));
        func_002201A8(self, 0x6C);
        break;
    case 0x6C:
        answer = func_00218E88(&self->work);
        if (self->frames > 0x3C && answer != NULL) {
            if (answer->unk0 == 1) {
                func_002201A8(self, 0x6F);
            } else {
                func_002201A8(self, 0x6F);
            }
            func_00218ED0(self->work);
            if (func_00249F10(self->text)) {
                func_00238590(&self->text);
            }
        }
        break;
    case 0x6F:
        self->work = func_00218DB8(vec_words(0x1F6, 0, 0, 0));
        func_002201A8(self, 0x74);
        break;
    case 0x74:
        {
        Answer *result = func_00218E88(&self->work);
        if (result != NULL) {
            if (result->unk12 == 1) {
                D_003B2176[0] = 1;
                func_002201A8(self, 0xBF);
            } else {
                func_002201A8(self, 0x79);
            }
            func_00218ED0(self->work);
        }
        }
        break;
    case 0x79:
        self->work = func_00218DB8(vec_words(0x1FB, 0, 0, 0));
        self->text = func_00238348(D_00516340.v, D_00516110.v, D_00516120.v);
        func_00238A90(self->text, D_00516350);
        func_002201A8(self, 0x7A);
        break;
    case 0x7A:
        answer = func_00218E88(&self->work);
        if (self->frames > 0x3C && answer != NULL) {
            if (answer->unk0 == 0) {
                if (answer->unk4 == 1) {
                    func_00238590(&self->text);
                    D_003B2176[0] = 1;
                    func_002201A8(self, 0xBF);
                } else {
                    func_002201A8(self, 0x7E);
                }
            } else {
                func_002201A8(self, 0x83);
            }
            func_00218ED0(self->work);
            func_00238590(&self->text);
        }
        break;
    case 0x7E:
        self->text = func_00238468(D_00516360);
        func_00216988(self->text);
        func_002201A8(self, 0x7F);
        func_00220828(self);
        break;
    case 0x7F:
        if (func_002208C8(self, 0) == 0 && self->unk14 != 1 && func_002385D0(self->text)) {
            func_00238590(&self->text);
            D_003B2176[0] = 0;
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
            func_00238590(&self->text);
            D_003B2176[0] = 0;
            func_002201A8(self, 0xBF);
            func_00220868(self);
        }
        break;
    case 0x8D:
        D_003B2176[0] = 1;
        func_002201A8(self, 0xBF);
        /* fallthrough */
    case 0xBF:
        self->result = 3;
        func_00223480(D_00516010, 3);
        break;
    }
}
