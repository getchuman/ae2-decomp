#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001DAC18(s32);
s32 func_001F8B50(s128, s128, s128, s128, s32, s32, s64);
s32 func_002C3208(void);
void func_003594B8(s32, s128, s128);

extern s128 D_00526BF0;
extern volatile s128 D_00526C00;

/* Matching devices: keep the object and step in stack slots. Pins and
 * empty constraints preserve the float-to-GPR transfers for the two MMI
 * vectors and the order of argument loads at the effect creation call. */
void func_00354A38(s32 object, s32 input) {
    volatile s32 savedObject;
    volatile s32 savedStep;
    register s128 zero __asm__("$2");
    register s128 low __asm__("$3");
    s128 high;
    f32 lane;
    s128 end;
    register s128 start __asm__("$19");
    s32 frame;
    s32 count;
    s32 slot;
    s32 state;
    s32 i;
    register s32 slots __asm__("$21");
    register s32 at __asm__("$22");
    void *params;

    s32 mode;
    register s32 active __asm__("$2") = 5;
    state = input;
    savedObject = object;
    params = M2C_FIELD(object, void **, 0x7210);
    mode = M2C_FIELD(state, s32 *, 0x18);
    if (mode == active) {
        s32 interval = M2C_FIELD(params, s32 *, 0x24);
        savedStep = interval;
        count = M2C_FIELD(params, volatile s32 *, 0x20);
        frame = M2C_FIELD(state, volatile s32 *, 0x20);
        if (frame < (count * interval)) {
            i = 0;
            if (count > 0) {
                f32 left;
                register f32 right __asm__("$5");
                lane = -0.4f;
                __asm__("" : "+f"(lane));
                zero = (s128) 0;
                low = pcpyud(zero, zero);
                start = (s128) 0;
                __asm__("" : "+r"(start), "+f"(lane), "+r"(low));

                left = lane;
                __asm__("" : "+r"(left), "+r"(low));
                __asm__("por %0,$0,%1" : "=r"(high) : "r"(low));
                __asm__("" : "+r"(high), "+r"(low), "+f"(lane));
                lane = 0.1f;
                __asm__("" : "+f"(lane), "+r"(low));
                start = pcpyld(prot3w(pextlw(left, low)), start);

                __asm__("" : "+f"(lane) : "r"(start));
                right = lane;
                end = (s128) 0;
                slots = 3;
                at = 0;
                __asm__("" : "+r"(at) : "r"(slots), "r"(end));
                high = prot3w(pextlw(right, high));
                __asm__("" : "+r"(high) : "r"(at));
                end = pcpyld(high, end);
                do {
                    if (frame == at) {
                        slot = i % slots;
                        slot <<= 6;
                        func_003594B8(state + 0xCF0, start, end);
                        slot += state;
                        {
                            s32 result = func_002C3208();
                            s32 target;
                            register s128 first __asm__("$4");
                            s32 owner;
                            s128 second;
                            s128 pos;
                            register s32 kind __asm__("$8");
                            __asm__("" : "+r"(result) : "r"(slot));
                            target = result;
                            __asm__("" : "+r"(target) :: "$4");
                            first = D_00526BF0;
                            __asm__("" : "+r"(first) :: "memory");
                            owner = savedObject;
                            __asm__("" : "+r"(owner), "+r"(first) : "r"(target), "r"(result));

                            __asm__("" : "+r"(state) : "r"(owner));
                            pos = M2C_FIELD(state, volatile s128 *, 0x520);
                            kind = 0x16;
                            second = D_00526C00;
                            __asm__("" : "+r"(slot), "+r"(second) : "r"(kind));
                            func_001DAC18(func_001F8B50(first, pos,
                                M2C_FIELD(slot, s128 *, 0x510), second, kind, target,
                                M2C_FIELD(owner, volatile s64 *, 0x58)));
                        }
                    }
                    i += 1;
                    {
                        register s32 step __asm__("$4") = savedStep;
                        __asm__("" : "+r"(step));
                        at += step;
                    }
                } while (i < count);
            }
        }
        M2C_FIELD(state, s32 *, 0x20) = frame + 1;
    }
}
