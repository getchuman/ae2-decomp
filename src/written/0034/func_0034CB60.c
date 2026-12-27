#include "common.h"
#include "m2c_macros.h"
#include "gs_packet.h"

s32 func_0034C550(s32);
void func_0034C900(s32, s32, s32, s32);
void func_0034C960(s32, s32, s32, s32, s32);

extern M2C_UNK D_005E7FB0[];
extern s32 D_005FE7E8[];


void func_0034CB60(s32 arg0) {
    /* Matching device: pins keep the allocation state live across both
       transfers and preserve the ordering of the GS register update. */
    s32 size;
    s32 offset;
    u64 address;
    register s32 start __asm__("$3");
    register u16 copy __asm__("$8");
    void *header;
    void *texture;
    register s32 state __asm__("$19") = 2;

    register s32 index __asm__("$18") = arg0;
    texture = (void *)D_005E7FB0 + (index * 0x90);
    size = (s32) (M2C_FIELD(texture, u16 *, 0x64) + M2C_FIELD(texture, u16 *, 0x66) + 0x1F) >> 5;
    offset = func_0034C550(size);
    func_0034C900(index, offset, size, 0x40);
    start = (D_005FE7E8[0] + offset) << 5;
    M2C_FIELD(texture, u16 *, 0x80) = (u16) (M2C_FIELD(texture, u16 *, 0x80) + 1);
    M2C_FIELD(texture, s16 *, 0x46) = (s16) offset;
    header = M2C_FIELD(texture, void **, 0x40);
    address = start;
    func_0034C960((s32) ((s64) ((((u64) M2C_FIELD(texture, u64 *, 0x10) >> 0x14) & 0x3F) << 0x20) >> 0x20), (s32) M2C_FIELD(header, u16 *, 0x14), (s32) M2C_FIELD(header, u16 *, 0x16), (s32) ((s64) (address << 0x20) >> 0x20), (s32) (header + M2C_FIELD(header, u16 *, 0xC)));
    M2C_FIELD(texture, s8 *, 0x78) = 1;
    {
        register u64 tex __asm__("$2") = M2C_FIELD(texture, u64 *, 0x10);
        register u64 base __asm__("$8") = address & 0x3FFF;
        register u64 mask __asm__("$7") = ~0x3FFF;
        tex = (tex & mask) | base;
        copy = address;
        M2C_FIELD(texture, GsEntry *, 0x10).l[0] = tex;
    }
    address += M2C_FIELD(texture, u16 *, 0x64);
    M2C_FIELD(texture, s16 *, 0x44) = state;
    M2C_FIELD(texture, s16 *, 0x50) = copy;
    if (M2C_FIELD(header, s32 *, 4) != 0) {
        func_0034C960(0, 0x10, 0x10, (s32) ((s64) (address << 0x20) >> 0x20), (s32) (header + M2C_FIELD(header, u16 *, 0xC) + M2C_FIELD(header, s32 *, 8)));
        M2C_FIELD(texture, u64 *, 0x10) = (u64) ((((M2C_FIELD(texture, u64 *, 0x10) & (~0ULL >> 3)) | (0x8000ULL << 0x2E)) & 0xFFF8001FFFFFFFFFULL) | ((address & 0x3FFF) << 0x25));
    }
}
