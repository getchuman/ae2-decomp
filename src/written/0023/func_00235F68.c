#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "version.h"

s32 window_exists(Handle *);
Handle func_00249DA0(s32, s32);
typedef struct { u8 pad[0x180]; Handle a, b; } HBox;
extern M2C_UNK D_00535520[];

void func_00235F68(HBox *arg0) {
    if (window_exists(&arg0->b) == 0) {
        Handle h = func_00249DA0(BY_VERSION(0x38000, 0x1A000), (s32) D_00535520);
        {
            /* Matching device: preserve the order of the four handle stores. */
            s64 hi = M2C_FIELD(&h, s64 *, 8);
            s64 lo = M2C_FIELD(&h, s64 *, 0);
            M2C_FIELD(&arg0->b, volatile s64 *, 0) = lo;
            M2C_FIELD(&arg0->b, volatile s64 *, 8) = hi;
            M2C_FIELD(&arg0->a, volatile s64 *, 8) = hi;
            M2C_FIELD(&arg0->a, volatile s64 *, 0) = lo;
        }
    }
}
