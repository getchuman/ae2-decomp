#include "common.h"
#include "pair64.h"

extern Pair64 D_0054A930;
extern void *mc_command_send_sync(Pair64);

void *func_001BF640(Pair64 unused) {
    return mc_command_send_sync(D_0054A930);
}
