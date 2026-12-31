#include "common.h"

typedef struct {
    s32 op;
    u8 pad[12];
    char path[256];
} Request;

void atfile_open(void);
void atfile_reopen(void);
s32 disc_file_place(s32 *, char *);
s32 path_device(char *);
char *strcpy(char *, char *);
s32 strlen(char *);
void SignalSema(s32);
void WaitSema(s32);
s32 sceOpen(char *, s32, ...);
s32 sceClose(s32);
s32 sceLseek(s32, s32, s32);
s32 sceRead(s32, void *, s32);
s32 sceWrite(s32, void *, s32);

extern s32 D_00534478, D_00536320;

void file_info(s32 *info, char *path) {
    Request req;
    s32 size;
    char *p;
    s32 fd;

    WaitSema(D_00536320);
    switch (path_device(path)) {
    case 0:
        while (!disc_file_place(info, path + 7)) {
        }
        break;
    case 1: {
        s32 length;

        fd = sceOpen(path, 1);
        length = sceLseek(fd, 0, 2);
        sceClose(fd);
        info[1] = length;
        break;
    }
    case 2: {
        s32 count;

        atfile_open();
        p = path;
        while (*p != ',') {
            p++;
        }
        strcpy(req.path, p + 1);
        count = strlen(req.path) + 17;
        req.op = 0;
        do {
            if (sceWrite(D_00534478, &req, count) >= 0 &&
                sceRead(D_00534478, &size, 4) >= 0) {
                break;
            }
            atfile_reopen();
        } while (1);
        info[1] = size;
        break;
    }
    }
    SignalSema(D_00536320);
}
