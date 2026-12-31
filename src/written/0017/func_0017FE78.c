#include "common.h"
#include "mmi.h"

void *func_0017E9F8(s128);
void func_002C3D58(void);
s128 func_001DA888(void *);
s128 func_001DA898(void *);
void func_0017F760(s128, s128, s128, s128, s128);

void func_0017FE78(s128 pos) {
    void *obj = func_0017E9F8(pos);

    if (obj != NULL) {
        s128 p;

        func_002C3D58();
        p = func_001DA888(obj);
        func_0017F760(p, func_001DA898(obj), vec_with_z_in_high(0, 1.0f), vec_with_z_in_high(0, 1.0f), 0);
    }
}
