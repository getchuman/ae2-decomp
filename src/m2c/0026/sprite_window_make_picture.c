#include "common.h"
#include "handle.h"

/* What the function reads of its argument. The names are guesses. */
typedef struct {
    s32 image;
    u16 x, y;
    u16 width, height;
} Picture;

Handle sprite_window_make(s32, u16, u16, u16, u16);

Handle sprite_window_make_picture(Picture *picture) {
    return sprite_window_make(picture->image, picture->x, picture->y, picture->width, picture->height);
}
