#include "common.h"
#include "m2c_macros.h"

void projection_update(s32);
typedef struct { s32 w[10]; } Words10;
extern M2C_UNK D_003DD270[];
extern M2C_UNK D_0053C150[];

void lens_restore(void) {
    *(Words10 *)(((void *)D_003DD270)) = *(Words10 *)(((void *)D_0053C150));
    projection_update(0);
}
