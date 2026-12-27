#include "common.h"

typedef struct {
    char path[256];
    void *buffer;
    void (*callback)(void *);
    void *arg;
    s32 pad, status;
} Request;

extern Request D_0053C640[];
extern s32 D_00534780, D_00534784, D_005363B4;
extern s32 D_003B2110[];
extern void func_00188D88(void);
extern void func_00188498(char *, void *, s32, s32);
extern s32 func_00188CE8(void);
extern void func_0039CDA0(s32);
extern void func_001A2428(s32);

s32 func_001A2458(void) {
    Request *p;
    if (!D_00534780) {
        return 0;
    }
    func_00188D88();
    p = &D_0053C640[D_00534784];
    switch (D_005363B4) {
    case 0:
        if (D_00534780) {
            D_005363B4 = 1;
        }
        break;
    case 1:
        func_00188498(p->path, p->buffer, 0, 0);
        D_005363B4 = 2;
        p->status = 0;
        break;
    case 2:
        if (func_00188CE8() == 0) {
            D_005363B4 = 3;
            func_0039CDA0(0);
        }
        break;
    case 3:
        if (p->callback) {
            p->callback(p->arg);
        }
        D_00534780--;
        D_00534784++;
        if (D_00534784 >= 30) {
            D_00534784 = 0;
        }
        D_005363B4 = 0;
        break;
    }
    if (!D_00534780) {
        D_003B2110[0] = 0;
        func_001A2428(0);
    }
    return D_00534780;
}
