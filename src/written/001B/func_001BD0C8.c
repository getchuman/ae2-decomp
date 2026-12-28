#include "common.h"

typedef struct { u8 bytes[0x190]; } Block;
typedef struct { u8 pad[0xC]; s32 value; u8 rest[0xE8]; Block data; } State;

extern State D_003E0660;
extern Block D_0054A740;

void func_001BD0C8(void) {
    D_003E0660.data = D_0054A740;
}
