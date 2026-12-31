#include "common.h"
#include "mmi.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    f32 v[3];
} Levels;

typedef struct {
    s32 v[3];
} Shown;

typedef union {
    s128 v;
    s32 w[4];
} Words;

typedef struct {
    u8 pad0[0x24];
    Levels levels;
    u8 pad30[0xD0];
    u8 unk100[0x21A0];
    u16 unk22A0;
    u8 pad22A2[0x2];
    s16 unk22A4;
    s16 unk22A6;
    s16 unk22A8;
    s16 unk22AA;
    u8 pad22AC[BY_VERSION(0x428, 0x414)];
    s32 unk26D4;
    u8 pad26D8[0xC];
    s32 unk26E4;
} Dance;

typedef struct {
    u8 pad0[0x2914];
    void *unk2914;
    Dance *unk2918;
} Work;

typedef struct {
    u8 pad0[0x77E0];
    s16 unk77E0;
    u8 pad77E2[0x9E];
} Player;

s32 func_002233D0(void);
void file_read(char *, void *);
void func_00234470(void *);
void func_002344A0(void *);
s32 sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
void func_0022F530(Player *, u8, u8);
void func_002326C8(Dance *);
void func_002328A8(Dance *, s32);
void func_00232B90(Dance *);
s32 func_00234768(s128, s32);
extern char D_00485680[];
extern char D_00489000[];
extern char D_005354E0[];
extern Work D_0046AF00;
extern void *D_0046D814[];
extern Dance *D_0046D818[];
extern Player D_0046D900[];
extern s32 D_005354CC, D_005354D0;
extern Dance *D_005354D4;

static inline void set_level(Shown *to, Levels *from, s32 i) {
    to->v[i] = (s32) from->v[i];
    if (to->v[i] <= 0) {
        to->v[i] = 0;
    }
    if (to->v[i] >= 100) {
        to->v[i] = 100;
    }
}

s32 func_002348D8(s32 unused, s32 name) {
    char path[0x100];

    sprintf(path, D_005354E0, D_00485680, name);
    func_00232B90(D_005354D4);
    func_002344A0(&D_005354D4->unk100);
    file_read(path, &D_005354D4->unk100);
    func_00234470(&D_005354D4->unk100);
    strcpy(D_00489000, (char *) name);
    return 0;
}

s128 func_00235410(s128 message, s128 arg) {
    Words what;
    Words w;
    Shown level;
    s32 i;

    func_002233D0();
    what.v = message;
    switch (what.w[0]) {
    case 6:
        w.v = message;
        D_005354D0 = 0;
        func_00232B90(D_0046AF00.unk2918);
        func_00234768(arg, w.w[1]);
        D_0046AF00.unk2918->unk22A6 = 1;
        break;
    case 0:
        D_005354D0 = 0;
        D_005354CC = 0;
        func_002328A8(D_0046D818[0], 0);
        break;
    case 7:
        D_005354D0 = 0;
        D_005354CC = 1;
        break;
    case 14:
        return vec_words(D_0046D818[0]->unk26E4, 0, 0, 0);
    case 8:
        return vec_words(D_005354CC, D_005354D0, 0, 0);
    case 1:
        func_002326C8(D_0046D818[0]);
        break;
    case 15:
        if (D_005354D4->unk26D4 == 0x99) {
            return vec_words(0, 0, 0, 0);
        }
        return vec_words(1, 0, 0, 0);
    case 13:
        for (i = 0; i < 3; i++) {
            set_level(&level, &D_0046D818[0]->levels, i);
        }
        return vec_words(0, level.v[0], level.v[2], level.v[1]);
    case 3:
        for (i = 0; i < 3; i++) {
            set_level(&level, &D_0046AF00.unk2918->levels, i);
        }
        if (level.v[0] == level.v[2]) {
            if (level.v[2] == 100) {
                level.v[(D_003B20A0.frame & 1) * 2] = 95;
            } else if (level.v[2] == 0) {
                level.v[(D_003B20A0.frame & 1) * 2] = 5;
            }
        }
        return vec_words(D_0046AF00.unk2918->unk22A0, level.v[0], level.v[2], level.v[1]);
    case 9:
        D_0046D818[0]->unk22A8 = 1;
        break;
    case 11:
        D_0046D818[0]->unk22AA = 1;
        break;
    case 2:
        if (func_002233D0() == 0) {
            w.v = message;
            D_005354D0 = 0;
            func_002348D8(0, w.w[1]);
            D_0046D818[0]->unk22A6 = 1;
        }
        break;
    case 4:
        if (func_002233D0() == 0) {
            D_0046AF00.unk2918->unk22A4 = 1;
            D_005354D0 = 0;
            /* matching device: an unused vector, of which only the pack delay stays */
            if (D_0046AF00.unk2914) {
                vec_words(1, 0, 0, 0);
            }
        }
        break;
    case 5:
        if (func_002233D0() == 0) {
            /* matching device: an unused vector, of which only the pack delay stays */
            if (D_0046D814[0]) {
                vec_words(1, 0, 0, 0);
            }
        }
        break;
    case 10:
        w.v = arg;
        D_0046D900[w.w[2]].unk77E0 = 1;
        func_0022F530(&D_0046D900[w.w[2]], w.w[0], w.w[1]);
        break;
    case 12:
        w.v = arg;
        D_0046D900[w.w[0]].unk77E0 = w.w[1];
        break;
    }
    return 0;
}
