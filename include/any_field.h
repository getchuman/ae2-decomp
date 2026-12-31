#ifndef ANY_FIELD_H
#define ANY_FIELD_H

#include "common.h"

/*
 * One field, read or written through a union.
 *
 * matching device: the compiler may move an access past another one of a different type, but not past an access through
 * a union. Where the game keeps the order of the source, the original field was most likely part of a union (or a
 * struct copied as a whole) whose shape is not known yet. Replace it with the real type once that is known.
 * vehicle_tank_exit
 */
typedef union {
    s128 v;
    s64 l;
    u64 ul;
    s32 w;
    u32 uw;
    f32 f;
    s16 h;
    u16 uh;
    s8 b;
    u8 ub;
    void *p;
} AnyField;

#endif
