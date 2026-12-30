#include "common.h"
#include "mmi.h"
#include "globals/D_003ECFF0.h"

extern char D_0054DB40[];
char *func_001C7368(s32);
s32 func_00187B00(void *, char *);

void func_001C73A8(void) {
    u8 result[0x30];
    T003ECFF0 *entry;

    for (entry = D_003ECFF0; vec_is_nonzero(entry->name); entry++) {
        func_001C7368(entry->unk10);
        if (func_00187B00(result, D_0054DB40)) {
            entry->found = 1;
        } else {
            entry->found = 0;
        }
    }
}
