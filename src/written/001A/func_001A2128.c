#include "common.h"

extern char *func_0039459C(char *, char *);
extern u32 func_0039472C(char *);
extern s32 func_00394048(char *, char *, ...);
extern u8 D_0052BB30[257];
extern char D_0053C540[], D_004FA6A8[];

char *func_001A2128(char *path) {
    char copy[256];
    u32 i;
    func_0039459C(copy, path);
    for (i = 0; i < func_0039472C(path); i++) {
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
    func_00394048(D_0053C540, D_004FA6A8, copy);
    return D_0053C540;
}
