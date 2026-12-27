#include "common.h"

typedef struct {
    s32 op;
    u8 pad[12];
    char path[256];
} Request;

void func_001872E8(void);
void func_00187338(void);
s32 func_00187948(s32 *, char *);
s32 func_00187A00(char *);
char *func_0039459C(char *, char *);
s32 func_0039472C(char *);
void func_0039CB40(s32);
void func_0039CB60(s32);
s32 func_003A0AF8(char *, s32, ...);
s32 func_003A0D80(s32);
s32 func_003A0F00(s32, s32, s32);
s32 func_003A1138(s32, void *, s32);
s32 func_003A13A8(s32, void *, s32);

extern s32 D_00534478, D_00536320;

void func_00187B68(s32 *info, char *path) {
    Request req;
    s32 size;
    char *p;
    s32 fd;
    /* Match the transfer length register. */
    register s32 length __asm__("$16");

    func_0039CB60(D_00536320);
    switch (func_00187A00(path)) {
    case 0:
        while (!func_00187948(info, path + 7)) {
        }
        break;
    case 1:
        fd = func_003A0AF8(path, 1);
        length = func_003A0F00(fd, 0, 2);
        func_003A0D80(fd);
        info[1] = length;
        break;
    case 2:
        func_001872E8();
        p = path;
        while (*p != ',') {
            p++;
        }
        func_0039459C(req.path, p + 1);
        length = func_0039472C(req.path) + 17;
        req.op = 0;
        do {
            if (func_003A13A8(D_00534478, &req, length) >= 0 &&
                func_003A1138(D_00534478, &size, 4) >= 0) {
                break;
            }
            func_00187338();
        } while (1);
        info[1] = size;
        break;
    }
    func_0039CB40(D_00536320);
}
