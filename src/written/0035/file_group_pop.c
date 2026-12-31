#include "common.h"

typedef struct {
    s32 x, y, z;
} Entry;
extern s32 D_00535F40, D_00535F44, D_00535F48;
extern s32 D_00535F4C;
extern Entry D_005FF210[];

void file_group_pop(void) {
    D_00535F4C--;
    D_00535F40 = D_005FF210[D_00535F4C].x;
    D_00535F44 = D_005FF210[D_00535F4C].y;
    D_00535F48 = D_005FF210[D_00535F4C].z;
}
