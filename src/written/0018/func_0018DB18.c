#include "common.h"
#include "mmi.h"

typedef struct {
    s32 id;
    const char *name;
} Entry;

extern Entry D_004F8730[];
extern s128 D_00538640[];
extern s32 D_005345B8;
s128 name_from_text(const char *);

void func_0018DB18(s128 key) {
    Entry *e;

    for (e = D_004F8730; e->id >= 0; e++) {
        if (vec_equal(name_from_text(e->name), key)) {
            D_00538640[0] = key;
            D_005345B8 = e->id;
            break;
        }
    }
}
