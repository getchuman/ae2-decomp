#include "common.h"

typedef struct {
    u8 kind, mode;
    u16 flags;
    u8 pad[0x7C];
} Entry;

extern Entry D_00548700[];
extern s32 D_00536460;
extern u8 D_00534EC0;

Entry *func_001B9910(void) {
    Entry *p;
    if (D_00536460 == 64) {
        return 0;
    }
    p = &D_00548700[D_00536460++];
    p->mode = D_00534EC0;
    p->flags = 0;
    return p;
}
