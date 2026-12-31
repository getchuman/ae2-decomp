#include "common.h"

void disc_lock_free(void);

void disc_exit(void) {
    disc_lock_free();
}
