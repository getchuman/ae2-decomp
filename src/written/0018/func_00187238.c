#include "common.h"

extern char D_003B02A0[][64];
extern s32 D_003B211C[];
extern char D_003B6668[];
extern char D_004F7C80[];
extern s32 D_00534474;
extern char D_005369E0[];

s32 func_0036EB20(u8 *);
s32 func_0019BB00(void);
char *func_0019BB40(void);
s32 func_00394048(char *, const char *, ...);

char *func_00187238(void) {
    u8 clock[8];
    char *name;

    func_0036EB20(clock);
    if (func_0019BB00() == 3 && D_003B211C[0] != 0) {
        name = D_003B02A0[D_003B211C[0]];
    } else {
        name = func_0019BB40();
    }
    func_00394048(D_005369E0, D_004F7C80, clock[6], clock[5], clock[3],
                  clock[2], 'a' + (D_00534474++ & 15), name, D_003B6668);
    return D_005369E0;
}
