#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    s128 name;
    s32 unk10[4];
} Item;
typedef struct {
    s32 unk0[5];
    s32 count;
    s32 unk18[2];
    Item items[1];
} List;
extern List *D_005D6AA0[];

s32 effect_file_find_in_list(s128 name) {
    s32 i, j;

    for (i = 0; i < 8; i++) {
        List *list = D_005D6AA0[i];

        if (list != 0 && list->count > 0) {
            for (j = 0; j < list->count; j++) {
                if (vec_equal(list->items[j].name, name)) {
                    return i;
                }
            }
        }
    }
    return -1;
}
