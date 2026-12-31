#include "common.h"
#include "handle.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x1C];
    Handle handle;
} State;

Handle func_0024A150(void);
extern State D_0054A8D0;

void func_001C1460(void) {
    D_0054A8D0.unk48 = 100;
    D_0054A8D0.unk4C = 0;
    D_0054A8D0.unk50 = 0;
    D_0054A8D0.handle = func_0024A150();
}
