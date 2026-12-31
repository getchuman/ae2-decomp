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
void player_set_visible(s32);
void player_gadget_exit(void);
void values_call_text(s32, s32);

/* Set once the entry with this id has been started. */
#define STARTED(i) D_003E066E[(i) + 0x530]

s32 func_0018ECB8(s128 key) {
    Entry *e;

    for (e = D_003DC5E0; vec_is_nonzero(e->key); e++) {
        if (vec_equal(e->key, key)) {
            D_005345B0 = e;
            D_005345A4 = e->id;
            if (STARTED(e->id)) {
                return 1;
            }
            STARTED(e->id) = 1;
            D_00536340 = e->flags;
            if (D_00536340 & 2) {
                player_set_visible(0);
            }
            player_gadget_exit();
            values_call_text(D_003B20A0[0xC0 / 4], e->sound);
            return 1;
        }
    }
    return 0;
}
