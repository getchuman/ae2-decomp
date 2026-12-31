#include "common.h"
#include "handle.h"

/* What the function reads of its argument. The names are guesses. */
typedef struct {
    s32 image;
    u16 x, y;
    u16 width, height;
} Picture;

Handle func_0026AC68(s32, u16, u16, u16, u16);

Handle func_0026B108(Picture *picture) {
    return func_0026AC68(picture->image, picture->x, picture->y, picture->width, picture->height);
}
