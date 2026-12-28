#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "texture_slot.h"

void func_00198160(s32);
s32 func_0034C858(s32, s32);

extern s128 D_005268E0[];
extern u16 D_005FE7E8[];

/* Matching devices: preserve the separate halfword reads of the new
 * texture address. The register constraints and return-address clobber
 * keep the TEX0 update scheduled around the tail-call epilogue. */
void func_0034E558(s32 index) {
    s32 block;
    s32 address;
    s32 addr;
    s32 status;
    Texture *slot;

    slot = &D_005E7FB0[index];
    if (vec_equal(slot->name, D_005268E0[0]) != 0) {
        block = func_0034C858((s32) ((u32) (slot->size + 0x1F) >> 5), 0x1005);
        status = 2;
        address = (u32)block << 5;
        M2C_FIELD(slot, volatile s16 *, 0x44) = status;
        M2C_FIELD(slot, volatile u16 *, 0x50) = address;
        {
            u16 *offset = D_005FE7E8;
            u16 delta = offset[0];
            s64 tex = slot->tex0;
            s64 mask = ~0x3FFF;
            register u64 base __asm__("$3") = M2C_FIELD(slot, volatile u16 *, 0x50);
            __asm__("" : "+r"(tex));
            tex &= mask;
            block -= delta;
            __asm__("" : "+r"(tex) : : "$31");
            __asm__("" : "+r"(base), "+r"(block) : "r"(tex) : "memory");
            base &= 0x3FFF;
            addr = M2C_FIELD(slot, volatile u16 *, 0x50);
            __asm__("" : "+r"(addr) : "r"(base));
            tex |= base;
            __asm__("" : "+r"(tex));
            slot->block = block;
            slot->tex0 = tex;
        }
        func_00198160(addr);
    }
}
