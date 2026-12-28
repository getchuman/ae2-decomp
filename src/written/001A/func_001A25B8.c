#include "common.h"

typedef struct {
    char path[256];
    void *buffer;
    void (*callback)(void *);
    void *arg;
    s32 pad, status;
} Request;

extern Request D_0053C640[];
extern s32 D_00534780, D_0053477C;
extern s32 D_003B2110[];
extern void func_0039CDA0(s32);
extern s32 func_001A2458(void);
extern char *func_001A2128(char *);
extern char *func_0039459C(char *, char *);

void func_001A25B8(char *path, void *buffer, void (*callback)(void *), void *arg) {
    Request *p;
    func_0039CDA0(0);
    if (D_00534780 >= 30) {
        while (func_001A2458() >= 29) {
        }
    }
    p = &D_0053C640[D_0053477C];
    func_0039459C(p->path, func_001A2128(path));
    p->buffer = buffer;
    p->callback = callback;
    p->arg = arg;
    D_003B2110[0] = 1;
    if (++D_0053477C >= 30) {
        D_0053477C = 0;
    }
    D_00534780++;
}
