#include "common.h"
#include "globals/D_0054A740.h"

typedef struct { u8 pad[0xC]; s32 value; u8 rest[0xE8]; T0054A740 data; } State;

extern State D_003E0660;

void func_001BD0C8(void) {
    D_003E0660.data = D_0054A740;
}
