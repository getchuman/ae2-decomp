#include "common.h"

void mem_card_load_step(s32);

void mem_card_load_update(s32 arg0) {
    if (*(s32 *)arg0 == 1) {
        mem_card_load_step(arg0);
    }
}
