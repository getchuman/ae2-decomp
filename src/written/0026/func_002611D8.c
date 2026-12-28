#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
void func_00221A20(s32, s32);
s32 func_00224510(s32);
s32 func_00260578(s32, s32, s32);
void func_00260F10(s32, s32);
void func_002610C0(s32, s128, s128);
void func_00261A78(s32, s32);
Handle func_0026AC68(s32, s32, s32, s32, s32);
void func_0026B3B8(s32, s128);
void func_0026B408(s32, s128);
void func_0026B7B8(s32, s32, s32);
void func_0026B918(s32, s32);
void func_0026CA10(s32, s128);
void func_0026CA50(s32, f32);
void func_0026CB58(s32, f32);
void func_0026CBA8(s32, s32);
void func_0026CBF0(s32, f32);
void func_0026CC30(s32);
Handle func_0026CC68(void);

extern M2C_UNK D_0051BFB0[];
extern M2C_UNK D_0051BFC0[];
extern M2C_UNK D_0051BFD0[];
extern M2C_UNK D_0051BFE0[];
extern M2C_UNK D_0051BFF0[];
extern M2C_UNK D_0051C000[];
extern M2C_UNK D_0051C010[];
extern M2C_UNK D_0051C020[];
extern M2C_UNK D_0051C030[];

void func_002611D8(s32 arg0, s32 arg1) {
    u16 rect[8];
    Handle c_10;
    VecUnion position;
    Handle c_30;
    Handle c_40;
    Handle c_50;
    Handle c_60;
    Handle c_70;
    s128 head;
    register s32 source __asm__("$4");
    s128 scale;
    void *src;
    register s128 low __asm__("$3");
    s128 high;
    register f32 zero __asm__("$19") = 0.0f;

    func_00221A20(arg0, 0x90);
    /* Keep the object header loads and the handle copy ahead of the timing inputs. */
    head = *(volatile s128 *)D_0051BFB0;
    M2C_FIELD(arg0, volatile s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s128 *, 0) = head;
    c_10 = func_0026CC68();
    source = arg1;
    {
        s64 lo;
        s64 hi;
        lo = ((s64 *)&c_10)[0];
        hi = ((s64 *)&c_10)[1];
        M2C_FIELD(arg0, s64 *, 0x78) = hi;
        M2C_FIELD(arg0, s64 *, 0x70) = lo;
        __asm__("" : "+r"(source) : : "memory");
    }
    func_0026CB58((arg0 + 0x70), (f32) (func_00260578(source, M2C_FIELD(source, s32 *, 0x438), M2C_FIELD(source, s32 *, 0x43C)) + 1) * 0.016666666f);
    func_0026CBA8((arg0 + 0x70), 1);
    scale = vec_set(0.11f, 0.58f, zero, zero);
    func_0026CA10((arg0 + 0x70), scale);
    func_0026CA50((arg0 + 0x70), 0.7f);
    func_0026CBF0((arg0 + 0x70), 0.07f);
    func_0026CC30((arg0 + 0x70));
    copy_pair(&position, (void *)D_0051BFC0);
    c_30 = func_0026AC68((s32) (void *)D_0051BFD0, 0, 0, 0x60, 0x60);
    copy_handle((void *)(arg0 + 0x20), &c_30);
    func_0026B7B8((arg0 + 0x20), 5, 2);
    func_00260F10(arg0, (arg0 + 0x20));
    func_0026B408((arg0 + 0x20), position.v);
    c_40 = func_0026AC68((s32) (void *)D_0051BFD0, 0, 0, 0xC0, 0x40);
    copy_handle((void *)(arg0 + 0x30), &c_40);
    func_0026B918((arg0 + 0x30), func_00224510(0x44));
    func_00260F10(arg0, (arg0 + 0x30));
    c_50 = func_0026AC68((s32) (void *)D_0051BFD0, 0, 0, 0xC0, 0x40);
    copy_handle((void *)(arg0 + 0x40), &c_50);
    func_0026B918((arg0 + 0x40), func_00224510(0x45));
    func_00260F10(arg0, (arg0 + 0x40));
    func_002610C0((s32) &rect, M2C_MEMBER((void *)D_0051BFE0, s128 *, 0), M2C_MEMBER((void *)D_0051BFF0, s128 *, 0));
    c_60 = func_0026AC68((s32) (void *)D_0051C000, rect[2], rect[3], rect[4], rect[5]);
    copy_handle((void *)(arg0 + 0x50), &c_60);
    func_00260F10(arg0, arg0 + 0x50);
    c_70 = func_0026AC68((s32) (void *)D_0051BFD0, 0, 0, 0xC0, 0x40);
    copy_handle((void *)(arg0 + 0x60), &c_70);
    func_0026B918((arg0 + 0x60), func_00224510(0x47));
    func_00260F10(arg0, (arg0 + 0x60));
    /* Matching device: the first (1, 0, 1, 1) scale uses the saved zero and packs its low pair in v1. */
    src = D_0051C010;
    copy_pair(&position, src);
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(1.0f), "r"(zero));
    __asm__("ppacw %0,%1,%1" : "=r"(high) : "r"(1.0f));
    __asm__ volatile("nop");
    __asm__("ppacw %0,%2,%1" : "=r"(scale) : "r"(low), "r"(high));
    func_0026B3B8((arg0 + 0x30), vec_mul((s128) position.v, scale));
    func_0026B408((arg0 + 0x30), position.v);
    copy_pair(&position, (void *)D_0051C020);
    scale = vec_set(1.0f, 0.0f, 1.0f, 1.0f);
    func_0026B3B8((arg0 + 0x40), vec_mul((s128) position.v, scale));
    func_0026B408((arg0 + 0x40), position.v);
    copy_pair(&position, (void *)D_0051C030);
    scale = vec_set(1.0f, 0.0f, 1.0f, 1.0f);
    func_0026B3B8((arg0 + 0x50), vec_mul((s128) position.v, scale));
    func_0026B408((arg0 + 0x50), position.v);
    func_00261A78(arg0, 0x64);
}
