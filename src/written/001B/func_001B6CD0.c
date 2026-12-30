#include "common.h"
#include "vu0.h"

/* Makes the matrix at the start of the scratchpad an identity matrix. */
void func_001B6CD0(void) {
    mat_identity((void *)0x70003000);
}
