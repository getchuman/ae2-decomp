#include "common.h"
#include "mmi.h"
#include "packed_halves.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x270];
    s128 unk270;
    u8 unk280[0x2B4 - 0x280];
    s32 unk2B4;
    s32 flags;
    u8 unk2BC[4];
    s32 unk2C0;
    u8 unk2C4[8];
    s32 unk2CC;
    u8 unk2D0[4];
    s32 state;
    u8 unk2D8[0x330 - 0x2D8];
    s128 unk330;
    s128 unk340;
    u8 unk350[0x3C4 - 0x350];
    s32 unk3C4;
} Object;

typedef struct {
    VecUnion name[2];
} Names;
extern Names D_00526150;

s128 object_direction(s32);
s32 effect_make(s128, s128);
void func_0033A390(s32, Object *);
s32 stage_object_on_hit(s32, Object *);

/* vec_with_word_x of nothing; the upper half is taken with one operand, as in func_0013D028 */
static inline s128 answer(s32 x)
{
    s128 low;
    s128 v = (s128) 0;

    low = pextlw(x, v);
    packed_upper_to(v, v);
    return pcpyld(v, prot3w(low));
}

s128 trig_on_hit(s32 id, Object *object, s128 unused)
{
    Names names = D_00526150;
    s32 result;

    func_0033A390(id, object);
    result = stage_object_on_hit(id, object);
    if (result & 1) {
        switch (object->state) {
        case 0:
            if ((object->unk2C0 & 0x4000000) && vec_x(vec_dot(object_direction(id), vec_normalize(object->unk330))) > 0.0f) {
                return (s128) 0;
            }
            if (object->flags & 0x20000000) {
                if (object->unk2CC & 1) {
                    object->unk2CC &= ~1;
                    effect_make(names.name[0].v, object->unk340);
                } else {
                    object->unk2CC |= 1;
                    effect_make(names.name[1].v, object->unk340);
                }
            } else {
                effect_make(names.name[1].v, object->unk340);
            }
            if (object->flags & 0x80000000) {
                object->unk3C4 = 2;
            }
            object->state = 1;
            /* fall through */
        case 1:
            if (!(object->flags & 0x20000000)) {
                object->unk2CC |= 1;
            }
            break;
        case 2:
            break;
        }
        if (vec_is_zero(object->unk270) && (object->flags & 0x1000000)) {
            object->unk2B4 |= 1;
        }
    }
    return answer(result ? 3 : 0);
}
