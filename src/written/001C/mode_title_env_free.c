#include "common.h"

typedef struct {
    u8 entries[5][0xC0];
    s32 count;
    u8 pad[0xDC];
    u8 extra[1];
} State;

extern State *D_005364B8;
extern s32 D_0053479C;
void func_001C2AB8(void *);
void func_001C3D80(void *);
void heap_free(void *, s32);

void mode_title_env_free(void) {
    s32 i;

    for (i = 0; i < D_005364B8->count; i++) {
        func_001C2AB8(D_005364B8->entries[i]);
    }
    func_001C3D80(D_005364B8->extra);
    heap_free(D_005364B8, D_0053479C);
}
