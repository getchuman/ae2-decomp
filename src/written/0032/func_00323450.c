#include "common.h"

void func_001940C0(s128, f32, f32);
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
typedef struct { Icon icons[2]; u8 pad[0xF0]; } Card;
extern u8 *D_00535A80;

#define S D_00535C38->sides[i].state
#define STEP D_004DAFC0.steps[i]
/* Matching device: keep each panel address in its original register and the card in v0. */
#define CARD(x, reg) ({ \
    int id = func_00318088(D_004D9EC8[x]); \
    int offset = i * 0x15790 + id * 0x130; \
    register u8 *base __asm__(reg); \
    register Card *c __asm__("$2"); \
    base = (u8 *)(offset + (int)D_00535A80); \
    c = (Card *)(base + 0x15160); \
    c->icons[i].handle; \
})

void func_00323450(int i) {
    s128 card;
    if (S.previous != S.current && S.previous)
        STEP = 1;
    switch (STEP) {
    case 0:
        if (S.previous)
            STEP = 1;
        break;
    case 1:
        func_001945A0(CARD(S.previous, "$3"));
        card = CARD(S.current, "$16");
        func_001940C0(card, i * 0.565f + 0.225f, 0.86f);
        func_00194948(card, 20);
        func_00194AB0(card);
        STEP = 2;
        /* fall through */
    case 2:
        card = CARD(S.current, "$4");
        func_00194860(card, 0, 9);
        func_001948F8(card, 0, 4);
        func_00194930(card, 0.8f);
        STEP = 3;
        break;
    }
}
