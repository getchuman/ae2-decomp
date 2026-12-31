#include "common.h"
#include "m2c_macros.h"

void object_free(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void object_free_inline(s32 a0) { object_free(a0); }

void object_delete(void *arg0) {
    s32 temp_v0;

    if (NULL != arg0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x94);
        if (!(!(2 & temp_v0))) {
            object_free_inline((s32) arg0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x94) = (s32) (temp_v0 | 8);
            return;
        }
    }
}

void object_remove(s32);
extern void *D_00536544;

void func_001DACC0(s32 arg0) {
    void *temp_s1;
    void *var_v1;

    var_v1 = D_00536544;
    if (var_v1 != NULL) {
        do {
            temp_s1 = M2C_FIELD(var_v1, void **, 0x98);
            if (((arg0 == 0) || (M2C_FIELD(var_v1, s32 *, 0x70) & arg0)) && !(M2C_FIELD(var_v1, s32 *, 0x94) & 2)) {
                object_remove((s32) var_v1);
            }
            var_v1 = temp_s1;
        } while (var_v1 != NULL);
    }
}

void objects_delete_all(void) {
    void *item;
    void *next;

    func_001DACC0(0);
    item = D_00536544;
    if (item != NULL) {
        do {
            next = M2C_FIELD(item, void **, 0x98);
            object_delete(item);
            item = next;
        } while (item != NULL);
    }
}
