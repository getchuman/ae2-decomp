#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
/* matching device: a type of its own for one field, so that the compiler does not order its accesses with those of the s32 fields.
   The game probably has an enum of flags here; the real type is not known. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_001E28B0(s32);
s32 func_001E2E08(s32, s128);
s32 func_001E2F50(s32);

void func_001E2FA0(s32 arg0) {
    s32 item = func_001E2E08(arg0, func_001E28B0(arg0));

    if (item != 0) {
        M2C_FIELD(arg0, s32 *, 0x140) = M2C_FIELD(item, s32 *, 0);
        M2C_FIELD(arg0, s128 *, 0x150) = M2C_FIELD(item, s128 *, 0x20);
        M2C_FIELD(arg0, E32 *, 0x164) |= 0x12;
    } else {
        M2C_FIELD(arg0, E32 *, 0x164) &= ~0x10;
    }
    item = func_001E2F50(arg0);
    if (item != 0) {
        M2C_FIELD(arg0, s32 *, 0x140) = M2C_FIELD(item, s32 *, 0);
        M2C_FIELD(arg0, s128 *, 0x150) = M2C_FIELD(item, s128 *, 0x20);
        M2C_FIELD(arg0, E32 *, 0x164) |= 4;
    }
}
