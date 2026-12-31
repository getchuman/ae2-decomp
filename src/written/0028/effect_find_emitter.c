#include "mmi.h"
#include "effect.h"

EffectEmitter *effect_find_emitter(Effect *list, s128 key) {
    s32 i = 0;
    s32 count = list->num_item;

    if (count > 0) {
        EffectEmitter *item = list->emitters;
        do {
            if (vec_equal(key, item->id)) return item;
            item++;
        } while (++i < count);
    }
    return NULL;
}
