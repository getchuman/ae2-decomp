#include "common.h"

typedef struct {
    s32 x, y, z;
} Entry;
extern s32 D_00535F40, D_00535F44, D_00535F48;
extern s32 D_00535F4C;
extern Entry D_005FF210[];

void func_00350598(void) {
    D_005FF210[D_00535F4C].x = D_00535F40;
    D_005FF210[D_00535F4C].y = D_00535F44;
    D_005FF210[D_00535F4C].z = D_00535F48;
    D_00535F4C++;
}
