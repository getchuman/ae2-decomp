#include "model_parts.h"

void *func_00348EE0(s32 id, s128 name)
{
    Model *model = &D_0053672C[id];
    Part *part = model->others;
    s32 i;

    for (i = 0; i < model->otherCount; i++, part++)
        if (vec_equal(part->name, name))
            return part->data + 0x20;
    return NULL;
}
