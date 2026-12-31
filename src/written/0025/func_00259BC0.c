#include "common.h"
#include "m2c_macros.h"

s32 func_001A2128(s32);
void func_00221A20(s32, s32);
void *func_00223810(s32);
s32 func_0024DC20(s32);
void func_00259750(s32, s32);
void func_00259760(s32, s32);
s32 func_00394048(s32, s32, s32, ...);
s32 func_003A0AF8(s32, s32, ...);
s32 func_003A0D80(s32);
s32 func_003A13A8(s32, s32, s32);

extern M2C_UNK D_0048E300[];
extern M2C_UNK D_0048E580[];
extern M2C_UNK D_0051AE40[];
extern M2C_UNK D_0051B7A0[];
extern M2C_UNK D_005356C8[];

typedef struct { s64 data[32]; } Block;

/* The start of the save file. The names are guesses. */
typedef struct {
    s128 name;
    s32 unk10, unk14;
    u8 unk18[8];
} Entry;

typedef struct {
    u8 unk0[0x10];
    Entry entries[32];
} Save;

void func_00259BC0(s32 arg0) {
    u8 sp[0x80];
    s32 phase, frame, path, buffer, fd;
    s32 i;

    phase = M2C_FIELD(arg0, s32 *, 8);
    frame = M2C_FIELD(arg0, s32 *, 0xC) + 1;
    M2C_FIELD(arg0, s32 *, 0xC) = frame;
    switch (phase) {
    case 0x64:
        if (frame >= 0xB) {
            if (M2C_FIELD(func_00223810(0), s32 *, 0) == 1 || M2C_FIELD(func_00223810(0), s32 *, 0) >= 0xB) {
                M2C_FIELD(arg0, s32 *, 0xB8) -= M2C_FIELD(arg0, s32 *, 0xB8) > 0;
            } else if (M2C_FIELD(func_00223810(0), s32 *, 4) == 1 || M2C_FIELD(func_00223810(0), s32 *, 4) >= 0xB) {
                M2C_FIELD(arg0, s32 *, 0xB8) += M2C_FIELD(arg0, s32 *, 0xB8) < 0x63;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) >= 0xB) {
            if (M2C_FIELD(func_00223810(0), s32 *, 0x14) == 1) {
                func_00259750(arg0, 0x67);
            } else if (M2C_FIELD(func_00223810(0), s32 *, 0x1C) == 1) {
                func_00259760(arg0, 0);
            }
        }
        break;
    case 0x67:
        buffer = arg0 + 0xC0;
        func_00221A20(buffer, 0x2460);
        M2C_FIELD(buffer, s32 *, 0) = 0x18399914;
        M2C_FIELD(buffer, s32 *, 8) = 0xA;
        M2C_FIELD(buffer, s32 *, 4) = 0;
        {
            s128 *name = (s128 *) ((u8 *) D_0048E580 - 0x270);
            u8 *part = (u8 *) D_0048E580;
            Save *save = (Save *) buffer;

            for (i = 0; i < 32; i++) {
                save->entries[i].unk10 = 0;
                save->entries[i].name = *name++;
                save->entries[i].unk14 = func_0024DC20((s32) part);
                part += 0x1B00;
            }
        }
        for (i = 0; i < 5; i++) {
            ((s128 *)(buffer + 0x410))[i] = ((struct { u8 p[0x3AC70]; s128 e[5]; } *)D_0048E300)->e[i];
        }
        for (i = 0; i < 32; i++) {
            ((Block *)(buffer + 0x460))[i] = ((struct { u8 p[0x3B170]; Block e[32]; } *)D_0048E300)->e[i];
        }
        func_00259750(arg0, 0x69);
        break;
    case 0x69:
        func_00394048((s32) sp, (s32) (void *)D_0051B7A0, M2C_FIELD(arg0, s32 *, 0xB8));
        path = arg0 + 0x2520;
        func_00394048(path, (s32) (void *)D_005356C8, (s32) (void *)D_0051AE40, sp);
        fd = func_003A0AF8(func_001A2128(path), 0x202);
        func_003A13A8(fd, arg0 + 0xC0, 0x2460);
        func_003A0D80(fd);
        func_00259750(arg0, 0x6B);
        break;
    case 0x6B:
        if (frame >= 0x79) {
            func_00259760(arg0, 0);
        }
        break;
    }
}
