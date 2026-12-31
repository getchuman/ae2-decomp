#include "common.h"

extern char *strcpy(char *, char *);
extern u32 strlen(char *);
extern s32 sprintf(char *, char *, ...);
extern u8 D_0052BB30[257];
extern char D_0053C540[], D_004FA6A8[];

char *disc_path(char *path) {
    char copy[256];
    u32 i;
    strcpy(copy, path);
    for (i = 0; i < strlen(path); i++) {
        s32 c = copy[i];
        if (c == '/') {
            copy[i] = 0x5C;
        } else {
            if ((D_0052BB30+1)[c] & 2) {
                c -= 32;
            }
            copy[i] = c;
        }
    }
    sprintf(D_0053C540, D_004FA6A8, copy);
    return D_0053C540;
}
