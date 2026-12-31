#include "common.h"
#include "m2c_macros.h"
#include "version.h"

M2C_UNK func_001A0448();
M2C_UNK iop_init();
M2C_UNK sceGsResetGraph();
M2C_UNK sceGsResetPath();
M2C_UNK sceGsSyncV();
s32 sceDmaGetChan();
M2C_UNK sceDmaReset();
M2C_UNK sceVpu0Reset();
extern s32 D_005343C4;
extern s32 D_005343C8;
extern s32 D_005343CC;
extern s32 D_005343D0;

void graphics_init(void) {
    iop_init();
    sceDmaReset(1);
    D_005343C4 = sceDmaGetChan(1);
    D_005343C8 = sceDmaGetChan(2);
    D_005343CC = sceDmaGetChan(8);
    D_005343D0 = sceDmaGetChan(9);
    sceGsResetPath();
    sceVpu0Reset();
    sceDmaReset(1);
    sceGsSyncV(0);
    sceGsResetGraph(0, 1, EUROPE(2, 3), 0);
    func_001A0448();
}
