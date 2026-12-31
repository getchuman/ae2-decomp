#include "common.h"
#include "mmi.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x2BC];
    s32 unk2BC;
    u8 pad2C0[0xC];
    s32 unk2CC;
    u8 pad2D0[0x114];
    s32 unk3E4;
    s32 wanted;
    u8 pad3EC[4];
    s128 place;
    u8 pad400[0x20];
    s32 unk420;
    u8 pad424[0x58];
    s32 unk47C;
} Object; /* size 0x480 */
typedef struct {
    u8 pad0[0x88];
    s32 unk88;
    u8 pad8C[0x28];
    s32 unkB4;
    u8 padB8[8];
    s32 unkC0;
} Mode;
typedef struct {
    s128 place;
    u8 pad10[0xC];
    s32 unk1C;
    u8 pad20[0x14];
    s32 unk34;
    u8 pad38[0x14];
    s32 unk4C;
    u8 pad50[0x14];
    Mode *mode;
    u8 pad68[0x36B4];
    s32 unk371C;
    u8 pad3720[0x3C];
    s32 unk375C;
    u8 pad3760[0x64];
    s32 unk37C4;
} Game;
typedef struct {
    u8 pad0[0x74];
    s32 id;
} Target;
typedef struct {
    u8 pad0[0x84];
    Target *target;
    u8 pad88[0x118];
    s128 place;
} Player;

s32 func_002F9278(void);
s32 func_002F9290(void);
s32 func_002F92A8(void);
s32 func_002F92C0(void);
s32 func_002F92D8(void);
s128 func_00317D88(s32);
s32 func_00317E98(void);
s32 func_0032CDC8(s128);
void func_002D7C60(s32, Object *);
void func_002D8608(s32, Object *);
void func_002D86F0(s32, Object *);
void stage_object_step(s32, Object *, s32);
void func_0033BC40(s32, Object *);

extern Game *D_00535C38;
extern Mode *D_00535A80;
extern Player *D_004D9EC8[];
extern s32 D_005366EC;

/* The place, unless something else has set it. */
void func_002D7488(Object *self, s128 place) {
    if (!(self->unk2BC & 0xC)) {
        self->place = place;
    }
}

/* Takes a place and shows the object. */
static inline void take(Object *self, s128 place) {
    func_002D7488(self, place);
    self->unk2CC |= 1;
}

/* Finds out whether the object is to be shown, and where: each bit of "wanted" stands for one situation of the game. */
s128 futsaru_cam_step(s32 arg0, Object *self, s128 arg2) {
    self->place = 0;
    self->unk2CC &= ~1;
    if (func_002F92D8() == 0) {
        if ((func_002F9278() != 0 && (self->wanted & 0x20000000)) || (func_002F9290() != 0 && (self->wanted & 0x40000000))
            || (func_002F92C0() != 0 && (self->wanted & 0x8000000))) {
            self->unk2CC |= 1;
        }
        if (func_002F92A8() != 0) {
            if (D_00535C38->unk34 < 0) {
                if (func_00317E98() != 0) {
                    switch (D_00535C38->unk4C) {
                    case 1:
                        if (func_0032CDC8(D_004D9EC8[0]->place) == 0) {
                            if (self->wanted & 0x400000) {
                                take(self, D_00535C38->place);
                            }
                        } else if (self->wanted & 0x800000) {
                            take(self, D_00535C38->place);
                        }
                        break;
                    case 3:
                        if (func_0032CDC8(D_004D9EC8[0]->place) == 9) {
                            if (self->wanted & 0x100000) {
                                take(self, D_00535C38->place);
                            }
                        } else if (self->wanted & 0x200000) {
                            take(self, D_00535C38->place);
                        }
                        break;
                    case 4:
                        if (self->wanted & 0x100) {
                            take(self, D_00535C38->place);
                        }
                        break;
                    case 5:
                        if (self->wanted & 0x200) {
                            take(self, D_00535C38->place);
                        }
                        break;
                    }
                } else {
                    switch (D_00535A80->unkC0) {
                    case 1:
                        if ((self->wanted & 8) && D_00535C38->unk1C < 3) {
                            take(self, func_00317D88(0));
                        }
                        break;
                    case 2:
                        if (self->wanted & 0x400) {
                            take(self, func_00317D88(0));
                        }
                        break;
                    case 0xB:
                        switch (D_00535C38->unk37C4) {
                        case 0:
                            if (self->wanted & 0x800) {
                                take(self, func_00317D88(0));
                            }
                            break;
                        case 1:
                        case 2:
                            if (self->wanted & 0x4000000) {
                                take(self, func_00317D88(D_004D9EC8[0]->target->id));
                            }
                            break;
                        }
                        break;
                    default:
                        if (self->wanted & 0x10) {
                            func_002D7488(self, func_00317D88(0));
                            self->place = vec_with_y(self->place, low_float(prot3w(self->place)) * 0.29999999f);
                            self->unk2CC |= 1;
                        }
                        break;
                    }
                }
            } else {
                Mode *mode = D_00535C38->mode;

                self->unk47C = 0;
                if (mode->unkC0 == 5) {
                    if (mode->unk88 == 0) {
                        if (mode->unkB4 & 0x200000) {
                            if (self->wanted & 0x40000) {
                                take(self, func_00317D88(0));
                            }
                        } else if (mode->unkB4 & 0x1000) {
                            if (self->wanted & 0x10000) {
                                take(self, func_00317D88(0));
                            }
                        }
                    } else {
                        if (mode->unkB4 & 0x200000) {
                            if (self->wanted & 0x80000) {
                                take(self, func_00317D88(0));
                            }
                        } else if (mode->unkB4 & 0x1000) {
                            if (self->wanted & 0x20000) {
                                take(self, func_00317D88(0));
                            }
                        }
                    }
                } else {
                    if ((self->wanted & 1) && D_00535C38->unk34 == 0) {
                        take(self, func_00317D88(D_00535C38->unk371C));
                    }
                    if ((self->wanted & 2) && D_00535C38->unk34 == 1) {
                        take(self, func_00317D88(D_00535C38->unk375C));
                    }
                }
            }
        }
    } else if (self->wanted < 0) {
        self->unk2CC |= 1;
    }
    stage_object_step(arg0, self, 0);
    if (self->unk2BC & 0x20) {
        func_002D86F0(arg0, self);
    } else {
        func_0033BC40(arg0, self);
    }
    func_002D7C60(arg0, self);
    if (self->unk3E4 != D_005366EC) {
        self->unk420 = 0;
    }
    if (!(self->unk2CC & 1) || (self->unk2BC & 0x10000000)) {
        self->unk420 = 0;
        return 0;
    }
    func_002D8608(arg0, self);
    if (self->unk420 == 0) {
        self->unk420 = 1;
    }
    return 0;
}
