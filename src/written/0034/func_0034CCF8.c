#include "common.h"
#include "m2c_macros.h"
#include "gs_packet.h"

s32 func_0034C550(s32);
void func_0034C900(s32, s32, s32, s32);
void func_0034C960(s32, s32, s32, s32, s32);

extern M2C_UNK D_005E7FB0[];
extern s32 D_005FE7E8[];


void func_0034CCF8(s32 arg0, s32 arg1, s32 arg2) {
    /* Matching device: the repeated assignment before clamping keeps the original
       stack spills. Pins preserve the GS register packing, and the empty barrier
       keeps the branch delay slot before clearing the upload flags. */
    s32 first;
    s32 last;
    void *header;
    void *levels;
    s32 alreadyLoaded;
    s8 *texture;
    s32 addrShift;
    s32 widthShift;
    s32 offset;
    s32 index;
    u64 addr;
    u64 mip;
    register u32 format __asm__("$4");
    u64 relative;
    u16 count;
    s32 i;
    u64 start;
    register s32 width __asm__("$3");
    void *palette;
    void *table;
    void *loaded;
    void *offsets;
    void *flag;

    index = arg0;
    texture = (void *)D_005E7FB0 + (index * 0x90);
    header = M2C_FIELD(texture, void **, 0x40);
    first = (arg1 < 0) ? 0 : arg1;
    last = arg2;
    last = (arg2 < 0) ? 0 : arg2;
    alreadyLoaded = 0;
    count = M2C_FIELD(header, u16 *, 0x20);
    first = (first >= (s32) count) ? (count - 1) : first;
    if (M2C_FIELD(texture, s16 *, 0x44) == 0) {
        if (count != 0) {
            __asm__ volatile("");
            flag = (s8 *)texture + 0x78;
            i = count;
            do {
                i -= 1;
                M2C_FIELD(flag, s8 *, 0) = 0;
                flag += 1;
            } while (i != 0);
        }
        i = ((s32) (M2C_FIELD(texture, u16 *, 0x64) + M2C_FIELD(texture, u16 *, 0x66) + 0x1F) >> 5);
        offset = func_0034C550((s32) i);
        if (M2C_FIELD(texture, s16 *, 0x82) >= M2C_FIELD(texture, s16 *, 0x84)) {
            func_0034C900(index, offset, (s32) i, 0x40);
        } else {
            func_0034C900(index, offset, (s32) i, 0x100);
        }
        M2C_FIELD(texture, s16 *, 0x46) = (s16) offset;
        M2C_FIELD(texture, u16 *, 0x80) = (u16) (M2C_FIELD(texture, u16 *, 0x80) + 1);
        start = (D_005FE7E8[0] + offset) << 5;
    } else {
        start = M2C_FIELD(texture, u16 *, 0x50);
        alreadyLoaded = 1;
    }
    mip = 0;
    i = 0;
    table = header + 0x30;
    levels = table;
    if (count != 0) {
        widthShift = -6;
        offset = (s32) table;
        addrShift = -0x14;
        loaded = (s8 *)texture + 0x78;
        offsets = (s8 *)texture + 0x68;
        do {
            relative = M2C_FIELD(offsets, u16 *, 0);
            offsets += 2;
            addr = start + relative;
            if (((s32) i >= first) && (last >= (s32) i) && (M2C_FIELD(loaded, u8 *, 0) == 0)) {
                func_0034C960((s32) M2C_FIELD(offset, u16 *, 0xA), (s32) M2C_FIELD(offset, u16 *, 6), (s32) M2C_FIELD(offset, u16 *, 8), (s32) ((s64) (addr << 0x20) >> 0x20), (s32) (header + M2C_FIELD(offset, s32 *, 0xC)));
                M2C_FIELD(loaded, u8 *, 0) = 1U;
            }
            if ((s32) i > 0) {
                /* MIPTBP1 holds the three 20-bit entries following the base level. */
                format = M2C_FIELD(offset, u16 *, 4);
                {
                    register u64 packed __asm__("$3") = addr << addrShift;
                    mip |= packed;
                }
                width = (u32) (M2C_FIELD(offset, u16 *, 0) + 0x3F) >> 6;
                {
                    register s32 low __asm__("$5") = format < 19;
                    format = format < 21;
                    if (format) {
                        if (!low) {
                            width += width & 1;
                        }
                    }
                }
                mip |= (u64)(s64) width << widthShift;
            }
            i += 1;
            widthShift += 0x14;
            offset += 0x10;
            addrShift += 0x14;
            loaded += 1;
        } while ((s32) i < (s32) count);
    }
    M2C_FIELD(texture, s64 *, 0x38) = mip;
    M2C_FIELD(texture, s16 *, 0x44) = 2;
    for (i = 0; i < count; i++) {
        if (!M2C_FIELD(i + (s32)texture, u8 *, 0x78)) {
            M2C_FIELD(texture, s16 *, 0x44) = 1;
            break;
        }
    }
    {
        register u64 tex __asm__("$2") = M2C_FIELD(texture, u64 *, 0x10);
        register u64 base __asm__("$5") = start & 0x3FFF;
        register u64 mask __asm__("$4") = ~0x3FFF;
        register u16 copy __asm__("$3") = start;
        tex = (tex & mask) | base;
        M2C_FIELD(texture, u16 *, 0x50) = copy;
        M2C_FIELD(texture, GsEntry *, 0x10).l[0] = tex;
    }
    start += M2C_FIELD(texture, u16 *, 0x64);
    if (M2C_FIELD(header, u16 *, 0x22) != 0) {
        if (alreadyLoaded == 0) {
            palette = levels + (count * 0x10);
            func_0034C960(0, (s32) M2C_FIELD(palette, u16 *, 0), (s32) M2C_FIELD(palette, u16 *, 2), (s32) ((s64) (start << 0x20) >> 0x20), (s32) (header + M2C_FIELD(palette, s32 *, 0xC)));
        }
        M2C_FIELD(texture, s64 *, 0x10) = (s64) ((((M2C_FIELD(texture, s64 *, 0x10) & (~0ULL >> 3)) | (0x8000ULL << 0x2E)) & 0xFFF8001FFFFFFFFFULL) | ((start & 0x3FFF) << 0x25));
    }
}
