#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }
void dma_list_add(s32, s32);
void gs_chain_finish(void);
void depth_list_link(s32);
void depth_list_send_textures(s32);

void depth_list_draw(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        depth_list_link(arg0);
        gs_chain_finish();
        depth_list_send_textures(arg0);
        gs_chain_finish();
        dma_list_add(M2C_FIELD(element_4((void *) (arg0), M2C_FIELD(arg0, s32 *, 0x10)), s32 *, 0), 0);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) + 1) & 1);
    }
}
