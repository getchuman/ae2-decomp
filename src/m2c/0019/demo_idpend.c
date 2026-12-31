#include "common.h"

void demo_pack_free(void);

s32 demo_idpend(void) {
    demo_pack_free();
    return 0;
}
