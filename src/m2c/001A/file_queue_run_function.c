#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK (*D_00534788)();

void file_queue_run_function(void) {
    if (D_00534788 != NULL) {
        D_00534788();
    }
}
