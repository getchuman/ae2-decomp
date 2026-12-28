#include "common.h"
#include "mmi.h"

typedef struct {
    s128 key;
    s16 pad;
    s8 id;
    u8 flags;
    u8 mode;
    u8 pad15[3];
    s32 sound;
    s32 pad1C;
    void (*callback)(void);
} Entry;

extern Entry *D_005345B0;
extern s32 D_00536340;

extern s32 D_005345A4;
extern Entry D_003DC5E0[];
extern s8 D_003E066E[];
extern s32 D_003B20A0[];
void func_002C3A70(s32);
void func_002C3450(void);
void func_001B6668(s32, s32);

s32 func_0018ECB8(s128 key) {
    Entry *e;

    for (e = D_003DC5E0; vec_is_nonzero(e->key); e++) {
        if (vec_equal(e->key, key)) {
            /* Preserve the id and the flag address registers. */
            register s32 id __asm__("$3") = e->id;
            register s8 *flag __asm__("$4");

            D_005345B0 = e;
            D_005345A4 = id;
            {
                register s32 offset __asm__("$4") = id + 0x530;
                flag = D_003E066E + offset;
            }
            /* Matching device: retain id in v1 through the flag address calculation. */
            __asm__("" : : "r"(id));
            id = *flag;
            if (!id) {
                s32 state = e->flags;
                *flag = 1;
                D_00536340 = state;
                if (D_00536340 & 2) {
                    func_002C3A70(0);
                }
                func_002C3450();
                func_001B6668(D_003B20A0[0xC0 / 4], e->sound);
            }
            return 1;
        }
    }
    return 0;
}
