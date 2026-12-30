#include "common.h"
#include "globals/D_003E0660.h"

void func_00268DB0(void);
extern T003E0660 D_003E0F48;
extern s32 D_00536390;

void func_0019B890(void) {
    D_003E0660 = D_003E0F48;
    D_00536390 = 0;
    func_00268DB0();
}
