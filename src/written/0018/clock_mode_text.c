#include "common.h"
#include "game.h"

extern char D_003B02A0[][64];
extern char D_003B6668[];
extern char D_004F7C80[];
extern s32 D_00534474;
extern char D_005369E0[];

s32 sceCdReadClock(u8 *);
s32 mode_current(void);
char *mode_current_name(void);
s32 sprintf(char *, const char *, ...);

char *clock_mode_text(void) {
    u8 clock[8];
    char *name;

    sceCdReadClock(clock);
    if (mode_current() == 3 && D_003B20A0.map != 0) {
        name = D_003B02A0[D_003B20A0.map];
    } else {
        name = mode_current_name();
    }
    sprintf(D_005369E0, D_004F7C80, clock[6], clock[5], clock[3],
                  clock[2], 'a' + (D_00534474++ & 15), name, D_003B6668);
    return D_005369E0;
}
