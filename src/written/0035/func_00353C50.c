#include "common.h"
#include "m2c_macros.h"

/* matching device: a distinct 32-bit type keeps the stores at 0x30
 * separate from the other word stores. The original type is unknown. */
typedef enum { STATE_LOW = -0x7FFFFFFF, STATE_HIGH = 0x7FFFFFFF } State;

void func_00185FD0(s32, s32);

void func_00353C50(s32 arg0, s32 arg1, s32 mode) {
    if (M2C_FIELD(arg0, s32 *, 0x7150) != 0xFF && M2C_FIELD(arg1, s32 *, 0x18) != 0xFF) {
        M2C_FIELD(arg1, s32 *, 0x20) = 0;
        switch (mode) {
        case 6:
            M2C_FIELD(arg1, State *, 0x30) = 0;
            M2C_FIELD(arg0, s32 *, 0x7150) = mode;
            M2C_FIELD(arg1, s32 *, 0x18) = mode;
            M2C_FIELD(arg1, s32 *, 0x24) = 0;
            return;
        case 7:
            M2C_FIELD(arg0, s32 *, 0x7150) = mode;
            M2C_FIELD(arg1, State *, 0x30) = 0;
            M2C_FIELD(arg1, s32 *, 0x18) = mode;
            M2C_FIELD(arg1, s32 *, 0x24) = 1;
            M2C_FIELD(arg0, s32 *, 0x72A0) = 0;
            func_00185FD0(arg0, 0x2483);
            break;
        case 9:
            func_00185FD0(arg0, 0x2484);
            M2C_FIELD(arg0, s32 *, 0x7150) = mode;
            M2C_FIELD(arg1, s32 *, 0x18) = mode;
            M2C_FIELD(arg1, s32 *, 0x24) = 1;
            break;
        }
    }
}
