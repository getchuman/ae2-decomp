#include "common.h"

typedef struct {
    s32 pc;
    s32 offset;
    s32 size;
} Frame;

extern Frame D_00552B20[];
void func_00136E88();

/* Walk stack frames by decoding the instructions following each return
 * address. Cache the frame size and saved return offset by PC. */
void func_001CDD60(s32 *out, s32 depth, s32 pc, s32 *stack) {
    s32 *sp = stack;
    s32 stop = ((s32)func_00136E88 >> 2) | 0x0C000000;

    while (pc && depth) {
        s32 byteOffset = ((pc >> 2) & 255) * sizeof(Frame);
        Frame *f = (Frame *)(byteOffset + (u32)D_00552B20);

        if (f->pc != pc) {
            s32 gotOffset = 0;
            s32 gotHigh = 0;
            s32 gotSize = 0;
            s32 gotLow = 0;
            s32 high = 0;
            s32 low = 0;
            u32 limit = 0x10000000;
            s32 offset = 0;
            s32 size = -1;

            f->pc = pc;
            /* Look for a return address load and an adjustment of sp.
             * A register-based adjustment uses the immediate built in at. */
            while ((!gotOffset || !gotSize) && (u32)pc < limit) {
                u32 word = *(u32 *)pc;
                u32 op = word & 0xffff0000;
                if (op == 0x8fbf0000) {
                    offset = word & 0xffff;
                    gotOffset = 1;
                } else if (op == 0xdfbf0000) {
                    offset = word & 0xffff;
                    gotOffset = 1;
                } else if (op == 0x7bbf0000) {
                    offset = word & 0xffff;
                    gotOffset = 1;
                } else if (op == 0x27bd0000) {
                    size = (s16)word;
                    gotSize = 1;
                } else if (word == 0x03a1e821) {
                    size = 0;
                    gotSize = 1;
                } else if (op == 0x3c010000) {
                    high = word & 0xffff;
                    low = 0;
                    gotHigh = 1;
                } else if (op == 0x34210000) {
                    low = word & 0xffff;
                    gotLow = 1;
                } else if (op == 0x34010000) {
                    low = word & 0xffff;
                    high = 0;
                    gotLow = 1;
                } else if (word == 0x03e00008) {
                    limit = pc + 8; /* Include the delay slot of jr ra. */
                }
                pc += 4;
            }
            if (size == 0 && (gotHigh || gotLow)) {
                size = (high << 16) | low;
            }
            f->offset = offset;
            f->size = size;
        }
        {
            s32 size = f->size;
            if (size <= 0) {
                *out = 0;
                break;
            }
            pc = sp[f->offset >> 2];
            sp += size >> 2;
            *out++ = pc - 8;
            if (*(s32 *)(pc - 8) == stop) {
                *out = 0;
                break;
            }
        }
        depth--;
    }
}
