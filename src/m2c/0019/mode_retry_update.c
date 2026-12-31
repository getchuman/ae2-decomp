#include "common.h"

void mode_request(s32);

void mode_retry_update(void) {
    mode_request(5);
}
