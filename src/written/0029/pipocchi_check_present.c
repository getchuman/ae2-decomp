#include "common.h"
#include "script_stack.h"
#include "globals/D_003E0660.h"
#include "globals/D_005DF470.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s32 id;
    s16 kind, index;
    s32 value;
} Rule;

/* The same place, with the two rows of flags. */
typedef struct {
    u8 pad0[BY_VERSION(0x52E, 0x52A)];
    s8 a[0x10];
    s8 b[1];
} Marks;
#define MARKS ((Marks *) &D_003E0660)

extern Rule D_004D1F10[];
extern s8 D_005358A8;

/* Decides by the rules whether something is allowed; the last rule that holds counts. */
void pipocchi_check_present(void) {
    s32 value = 2;
    s32 zero = 0; /* matching device: the game keeps the 0 in a register of its own */
    s32 i, ok;

    if (D_003B20A0.unkCC != 0 || D_003E0660.unk4 >= 3) {
        value = 0;
    } else if (D_003E0660.unk4 != 2) {
        i = 0;
        if (D_004D1F10[i].id >= 0) {
        again: /* matching device: as a loop the compiler would walk through the rules with a pointer */
            switch (D_004D1F10[i].kind) {
            case 0:
                value = D_004D1F10[i].value;
                break;
            case 2:
                if (MARKS->b[D_004D1F10[i].index] != 0) {
                    value = D_004D1F10[i].value;
                }
                break;
            case 1:
                if (MARKS->a[D_004D1F10[i].index] != 0) {
                    value = D_004D1F10[i].value;
                }
                break;
            }
            i++;
            if (D_004D1F10[i].id >= 0) {
                goto again;
            }
        }
    }
    ok = 0;
    if (value != 0) {
        if (value == 1) {
            if (D_003B20A0.stage == 1) {
                ok = 1;
                D_005DF470.unk54 = 10;
                D_005358A8 = ok;
            } else {
                D_005358A8 = zero;
            }
        } else {
            D_005358A8 = zero;
            ok = 1;
        }
    } else {
        D_005358A8 = zero;
    }
    if (!ok) {
        D_005DF470.unk58 = 1;
        D_005DF470.unk50 = 0;
    } else {
        D_005DF470.unk50 = 1;
        D_005DF470.unk58 = 0;
    }
}
