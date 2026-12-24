#include "common.h"
#include "mmi.h"

typedef struct { s128 name; s32 used; s32 pad[55]; } Item;
extern Item D_00601470[];

s32 func_0035DAB8(s128 arg0) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        if (D_00601470[i].used != 0 && vec_equal(D_00601470[i].name, arg0)) {
            return i;
        }
    }
    return -1;
}
