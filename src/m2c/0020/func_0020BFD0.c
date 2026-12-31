#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 func_0020C0C0(s32, s32, s32);
extern struct { u8 pad[BY_VERSION(0x630, 0x62C)]; s32 count; s8 b[0x48]; s32 w[0x48]; s8 c, d; } D_003E0660;

void func_0020BFD0(void) {
    s32 i, j, k;
    s32 index;

#ifdef VERSION_SCPS_15025
    /* The two tables of the save, each from a base of its own. */
    s32 state = (s32) &D_003E0660;
    s32 words = state + 0x18, flags = state + 0x10;

#endif
    D_003E0660.count = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 12; j++) {
            for (k = 0; k < 3; k++) {
                index = func_0020C0C0(i, j, k);
#ifdef VERSION_SCPS_15025
                *(s8 *) (index + flags + 0x620) = 0;
                *(s32 *) (index * 4 + words + 0x660) = 0;
#else
                D_003E0660.b[index] = 0;
                D_003E0660.w[index] = 0;
#endif
            }
        }
    }
    index = func_0020C0C0(0, 0, 0);
    D_003E0660.w[index] = 1;
    D_003E0660.c = 0;
    D_003E0660.d = 0;
}
