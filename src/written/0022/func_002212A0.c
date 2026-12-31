#include "common.h"
#include "m2c_macros.h"

void *func_00223810(s32);
s32 func_00377BE0(s32, s32 *, s32 *);
s32 func_00377D18(s32, s32, s32 *, s32 *, s32 *);
s32 func_00377F10(s32, s32, void *, s32, s32, void *);

extern s32 D_003B20E4[];
extern M2C_UNK D_005165C0[];
extern M2C_UNK D_005165E0[];
extern M2C_UNK D_00516600[];
extern M2C_UNK D_00516628[];
extern M2C_UNK D_00516648[];
extern M2C_UNK D_00555740[];

/* The state of the memory card test. The names are guesses: 0x377D18 and 0x377BE0 are used like sceMcGetInfo and sceMcSync. */
typedef struct {
    u8 unk0[0x10];
    s32 state;
    s32 cmd;
    s32 result;
    s32 type;
    s32 format;
    s32 free;
    u8 unk28[4];
    s16 found;
    u8 unk2E[2];
    s32 frame;
    f32 unk34;
    u8 unk38[4];
    s32 step;
} CardCheck;

void func_002212A0(CardCheck *arg0, void *text) {
    if (D_003B20E4[0] != arg0->frame) {
        arg0->unk34 = 140.0f;
    }
    arg0->frame = D_003B20E4[0];
    arg0->unk34 = arg0->unk34 + 15.0f;
}

void func_002212E0(CardCheck *arg0, s32 state) {
    switch (state) {
    case 0xC9:
        arg0->state = state;
        arg0->step = 0x64;
        break;
    case 0xCA:
        arg0->step = 0x64;
        arg0->state = state;
        break;
    }
}

void func_00221310(CardCheck *arg0) {
    switch (arg0->state) {
    case 0xC9:
        switch (arg0->step) {
        case 0x64:
            arg0->found = 0;
            func_00377D18(0, 0, &arg0->type, &arg0->free, &arg0->format);
            arg0->step = 0x67;
            func_002212A0(arg0, D_005165C0);
            break;
        case 0x67:
            switch (func_00377BE0(1, &arg0->cmd, &arg0->result)) {
            case -1:
            case 0:
                break;
            case 1:
                if (arg0->cmd == 1) {
                    switch (arg0->result) {
                    case 0:
                        arg0->found = 0;
                        func_002212E0(arg0, 0xCA);
                        break;
                    case -1:
                        arg0->found = 1;
                        func_002212E0(arg0, 0xCA);
                        return;
                    default:
                        arg0->step = 0x69;
                        break;
                    case -2:
                    case -5:
                        break;
                    }
                }
                break;
            }
            break;
        case 0x69:
            func_002212A0(arg0, D_005165E0);
            func_002212A0(arg0, D_00516600);
            if (M2C_FIELD(func_00223810(0), s32 *, 0x14) == 1) {
                arg0->step = 0x64;
            }
            break;
        }
        break;
    case 0xCA:
        func_002212A0(arg0, D_00516628);
        switch (arg0->step) {
        case 0x64:
            if (func_00377F10(0, 0, D_00516648, 0, 0x20, D_00555740) == 0) {
                arg0->step = 0x67;
            }
            break;
        case 0x67:
            if (func_00377BE0(1, &arg0->cmd, &arg0->result) == 1) {
                if (arg0->cmd == 0xD) {
                    if (arg0->result < 0) {
                        func_002212E0(arg0, 0xC9);
                    }
                }
            }
            return;
        }
        break;
    }
}
