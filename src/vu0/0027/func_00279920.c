#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_002788E8(s128 *);

void func_00279920(s128 *names) {
    while (vec_is_nonzero(*names)) {
        func_002788E8(names);
        names++;
        while (vec_is_nonzero(*names)) {
            while (vec_is_nonzero(*names)) {
                names += 2;
            }
            names++;
        }
        names++;
    }
}
