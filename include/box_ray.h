#ifndef BOX_RAY_H
#define BOX_RAY_H

#include "common.h"
#include "mmi.h"

struct BoxNode;
typedef struct {
    s32 done;
    f32 length;
    u8 pad[8];
    s128 start, end, direction;
    VecUnion projections, slopes;
} BoxRay;

extern BoxRay D_00554BC0;
f32 func_00202658(struct BoxNode *, struct BoxNode **, s128 *, s32 *);

#endif
