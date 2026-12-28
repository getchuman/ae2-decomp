#include "common.h"
#include "mmi.h"

typedef union { s64 halves[2]; s128 v; } Key;
Key *func_0024A150(Key *);
void func_0025E538(Key *);

void func_0025D9A0(void *obj, Key *source) {
    Key key;
    Key blank;
    Key *slot;
    s32 i;

    slot = obj + 0x3AD70;
    key.halves[0] = source->halves[0];
    key.halves[1] = source->halves[1];
    i = 0;
    do {
        if (vec_equal(slot->v, key.v)) {
            /* Matching device: preserve the register order of the two key halves. */
            register s64 first __asm__("$2");
            register s64 second __asm__("$3");
            func_0025E538(slot);
            func_0024A150(&blank);
            first = blank.halves[0];
            slot->halves[0] = first;
            second = blank.halves[1];
            slot->halves[1] = second;
            break;
        }
        slot++;
        i++;
    } while (i < 32);
}
