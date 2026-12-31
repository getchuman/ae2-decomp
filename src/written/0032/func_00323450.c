#include "common.h"
#include "futsaru_records.h"

void func_001940C0(s128, f32, f32);
void func_00194018(s128, f32, f32);
f32 func_00197890(s128);
void func_001945A0(s128);
void func_00194860(s128, s32, s32);
void func_001948F8(s128, s32, s32);
void func_00194930(s128, f32);
void func_00194948(s128, s32);
void func_00194AB0(s128);
s32 func_00318088(s32);
typedef struct {
    u8 pad[12];
    struct { int current, previous; } state;
    u8 rest[44];
} Side;
typedef struct { u8 pad[0x3710]; Side sides[2]; } Game;
extern Game *D_00535C38;
extern int D_004D9EC8[];
extern struct {u8 pad[0x100]; int steps[2];} D_004DAFC0;
typedef struct { s128 handle; u8 gap[16]; } Icon;
typedef struct { Icon icons[2]; u8 pad[0xF0]; } Card; /* size 0x130 */
typedef struct { u8 pad[AFTER_RECORD(0x15160)]; Card cards[5]; u8 rest[AFTER_RECORD(0x15790) - AFTER_RECORD(0x15160) - 5 * sizeof(Card)]; } Player; /* size AFTER_RECORD(0x15790) */

extern Player *D_00535A80;

#define S D_00535C38->sides[i].state
#define STEP D_004DAFC0.steps[i]

void func_00323450(int i) {
    s128 card;
    Card *place;

    if (S.previous != S.current && S.previous)
        STEP = 1;
    switch (STEP) {
    case 0:
        if (S.previous)
            STEP = 1;
        break;
    case 1:
        place = &D_00535A80[i].cards[func_00318088(D_004D9EC8[S.previous])];
        func_001945A0(place->icons[i].handle);
        place = &D_00535A80[i].cards[func_00318088(D_004D9EC8[S.current])];
        card = place->icons[i].handle;
#ifdef VERSION_SCPS_15025
        func_00194018(card, 0.225f - func_00197890(card) * 0.8f + i * 0.5575f, 0.85f);
#else
        func_001940C0(card, i * 0.565f + 0.225f, 0.86f);
#endif
        func_00194948(card, 20);
        func_00194AB0(card);
        STEP = 2;
        /* fall through */
    case 2:
        place = &D_00535A80[i].cards[func_00318088(D_004D9EC8[S.current])];
        card = place->icons[i].handle;
        func_00194860(card, 0, 9);
        func_001948F8(card, 0, 4);
        func_00194930(card, 0.8f);
        STEP = 3;
        break;
    }
}
