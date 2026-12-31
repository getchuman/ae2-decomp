#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void effect_file_read(s128 *);

void pack_proc_eff(s128 *names) {
    while (vec_is_nonzero(*names)) {
        effect_file_read(names);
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
