#include "common.h"
#include "m2c_macros.h"
#include "version.h"
#include "handle.h"

void func_00228B88();

#ifdef VERSION_SCPS_15025
s32 window_exists(s32);
s32 WinGetLocalMem(s32);
s32 menu_alloc(s32, s32);
typedef struct { s64 a[35]; s16 b[4]; } Block;
extern s8 D_00535390[];
#endif

void func_00228C80(Handle handle, s32 arg1) {
#ifdef VERSION_SCPS_15025
    if (window_exists((s32) &handle) == 1) {
        s32 memory = WinGetLocalMem((s32) &handle);

        if (M2C_FIELD(memory, s16 *, 0x360) < 0x20) {
            Block *block = (Block *) menu_alloc(0x120, (s32) D_00535390);

            M2C_FIELD(memory + M2C_FIELD(memory, s16 *, 0x360) * 4, Block **, 0x364) = block;
            *block = *(Block *) arg1;
            M2C_FIELD(memory, s16 *, 0x360)++;
        }
    }
#else
    func_00228B88((s32) &handle, arg1, 0x61);
#endif
}
