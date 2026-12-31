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
extern s32 D_00534780, D_0053477C;
extern void FlushCache(s32);
extern s32 file_queue_update(void);
extern char *disc_path(char *);
extern char *strcpy(char *, char *);

void file_queue_add(char *path, void *buffer, void (*callback)(void *), void *arg) {
    Request *p;
    FlushCache(0);
    if (D_00534780 >= 30) {
        while (file_queue_update() >= 29) {
        }
    }
    p = &D_0053C640[D_0053477C];
    strcpy(p->path, disc_path(path));
    p->buffer = buffer;
    p->callback = callback;
    p->arg = arg;
    D_003B20A0.unk70 = 1;
    if (++D_0053477C >= 30) {
        D_0053477C = 0;
    }
    D_00534780++;
}
