#include "model_parts.h"

s32 func_003485B8(void *obj, s128 name)
{
    Model *model = &D_0053672C[*(s32 *)(obj + 0x44)];
    Part *part = model->parts;
    s32 i;

    for (i = 0; i < model->count; i++, part++)
        if (vec_equal(name, part->name))
            return 1;
    return 0;
}
