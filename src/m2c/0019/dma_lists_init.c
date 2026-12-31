#include "common.h"

void dma_lists_clear(void);
void func_00192068(s32);
void gs_chain_set_size(s32);
void frame_memory_init(s32);

void dma_lists_init(void) {
    frame_memory_init(0x180000);
    gs_chain_set_size(0x80000);
    dma_lists_clear();
    func_00192068(0);
}
