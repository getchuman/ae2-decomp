#include "common.h"
#include "m2c_macros.h"
s32 func_001B79C0(s32);
s32 func_0031D1D0(s128);
void func_0031E930(s32, s32, s32);

typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x8C]; s32 f94; } T003E01C0;
extern T003E01C0 D_003E01C0;
extern void *D_00535A80;
extern void *D_00535C38;
extern void *D_004D9EC8[];
#define GAME(offset) M2C_MEMBER(D_00535A80, s32 *, offset)
#define STATE(offset) M2C_FIELD(D_00535C38, s32 *, offset)

static inline int selected_id(void) {
    void *data = M2C_MEMBER(D_004D9EC8[0], void **, 0x84);
    int i = M2C_MEMBER(data, s32 *, 0x74);
    return M2C_MEMBER(D_004D9EC8[i], s32 *, 0x88);
}

void func_0031D810(s32 arg0) {
    int flags = func_0031D1D0(M2C_MEMBER(D_004D9EC8[0], s128 *, 0x1A0));
    if (GAME(0xC0))
        return;
    if (D_003E01C0.f4 & 8) {
        func_001B79C0(3);
        func_0031E930(arg0, 1, 0);
        return;
    }
    if (D_003E01C0.f94 & 8) {
        func_001B79C0(3);
        func_0031E930(arg0, 1, 1);
        return;
    }
    if (STATE(0x14) == 0 && STATE(0x18) == 0) {
        switch (STATE(0x1C)) {
        case 0:
            GAME(0xC4) = 0;
            GAME(0xC0) = 5;
            break;
        case 1:
            if (GAME(0xCC) == GAME(0xD0)) {
                GAME(0xC4) = 0;
                GAME(0xC0) = 9;
            } else {
                GAME(0xC4) = 0;
                GAME(0xC0) = 10;
            }
            break;
        case 2:
            GAME(0xC4) = 0;
            GAME(0xC0) = 10;
            break;
        default:
            return;
        }

    } else if (STATE(0x28)) {
        GAME(0xC4) = GAME(0xC0);
        GAME(0xC0) = 11;
    } else if (flags & 4) {
        int selected;
        void *state;
        GAME(0xC4) = GAME(0xC0);
        GAME(0xC0) = 6;
        selected = selected_id();
        state = D_00535C38;
        M2C_FIELD(state, s32 *, 0x4C) = flags;
        M2C_FIELD(state, s32 *, 0x48) = selected;
    } else if (flags & 1) {
        int id = selected_id();
        STATE(0x48) = id;
        if (flags == 1) {
            GAME(0xC4) = GAME(0xC0);
            if (id) GAME(0xC0) = 8;
            else GAME(0xC0) = 3;
        } else {
            GAME(0xC4) = GAME(0xC0);
            if (!id) GAME(0xC0) = 8;
            else GAME(0xC0) = 3;
        }
        STATE(0x4C) = flags;
    }
}
