#include "common.h"

typedef struct {
    u8 pad[772];
    s32 object;
    u8 tail[8];
} Record;

extern Record *D_0053651C;
extern s32 D_00536520;
extern s32 D_0053479C;

void move_path_free(s32);
void heap_free(void *, s32);

void func_001D6AD8(void)
{
    s32 i;

    if (D_0053651C) {
        for (i = 0; i < D_00536520; i++)
            move_path_free(D_0053651C[i].object);
        heap_free(D_0053651C, D_0053479C);
        D_0053651C = NULL;
    }
}
