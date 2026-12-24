#include "common.h"
#include "m2c_macros.h"

#include "handle.h"
typedef struct { s32 a[12]; s32 count; s32 b[3]; Handle at[4]; } Row;

/* The game writes the second half of a handle first. */
void func_0023D1B0(Row *arg0, Handle arg1) {
    arg0->at[arg0->count] = arg1;
    arg0->count++;
}
