#include "common.h"

typedef struct { u8 bytes[0x190]; } Block;
typedef struct { u8 pad[0xC]; s32 value; u8 rest[0xE8]; Block data; } State;

extern State D_003E0660;
extern Block D_0054A740;
extern s32 D_00536478;
void func_001BCE98(void);

void func_001BCDA0(void) {
    D_0054A740 = D_003E0660.data;
    D_00536478 = D_003E0660.value;
    func_001BCE98();
}
