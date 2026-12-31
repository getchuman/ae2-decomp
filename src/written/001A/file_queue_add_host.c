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

extern s32 host_file_find(char *);
extern void host_file_read(s32, void *);

void file_queue_add_host(char *path, void *buffer, void (*callback)(void *), void *arg) {
    Request *p;
    s32 id = host_file_find(path);
    if (id >= 0) {
        host_file_read(id, buffer);
        if (callback) {
            callback(arg);
        }
        return;
    }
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
