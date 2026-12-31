#include "common.h"
#include "game.h"

typedef struct {
    char path[256];
    void *buffer;
    void (*callback)(void *);
    void *arg;
    s32 pad, status;
} Request;

extern Request D_0053C640[];
extern s32 D_00534780, D_00534784, D_005363B4;
extern void disc_update(void);
extern void disc_read(char *, void *, s32, s32);
extern s32 disc_read_state(void);
extern void FlushCache(s32);
extern void file_queue_set_function(s32);

s32 file_queue_update(void) {
    Request *p;
    if (!D_00534780) {
        return 0;
    }
    disc_update();
    p = &D_0053C640[D_00534784];
    switch (D_005363B4) {
    case 0:
        if (D_00534780) {
            D_005363B4 = 1;
        }
        break;
    case 1:
        disc_read(p->path, p->buffer, 0, 0);
        D_005363B4 = 2;
        p->status = 0;
        break;
    case 2:
        if (disc_read_state() == 0) {
            D_005363B4 = 3;
            FlushCache(0);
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
        D_003B20A0.unk70 = 0;
        file_queue_set_function(0);
    }
    return D_00534780;
}
