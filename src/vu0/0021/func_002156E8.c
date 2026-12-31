#include "common.h"
#include "version.h"
#include "mmi.h"

typedef struct {
    s32 left, top, right, bottom;
    s32 texture;
    f32 u0, v0, u1, v1;
} Tile; /* size 0x24 */
typedef struct {
    s32 count;
    Tile tiles[10];
} TileList;
typedef struct {
    s32 width, height;
    s32 unk8[2];
} Size;
typedef struct {
    s32 unk0[9];
    Size *sizes;
    s32 unk28;
    s32 *textures;
    s32 unk30[BY_VERSION(8, 4)];
} Set; /* size 0x50, in the Japanese version 0x40 */
typedef struct {
    s32 unk0[11];
    s32 set;
} Owner;
typedef struct {
    u8 size, texture, column, row;
} Command;
typedef union {
    s128 v;
    s32 w[4];
} Pixels;
s128 texture_size(s32);
extern Set D_003DCEE0[];
extern TileList D_00554D40;

void func_002156E8(s32 arg0, Command *command, Owner *owner, s32 kind) {
    if (kind == 0x28) {
        Set *set = &D_003DCEE0[owner->set];
        s32 width = set->sizes[command->size].width;
        s32 height = set->sizes[command->size].height;
        s32 x = command->column * width;
        s32 y = command->row * height;
        s32 texture = set->textures[command->texture];
        s32 left = x * 16 + 8;
        s32 top = y * 16 + 8;
        s32 right, bottom;
        Pixels size;
        Tile *tile;

        if (x + width >= 0x400) {
            width = width - (x + width) + 0x3FF;
        }
        if (y + height >= 0x400) {
            height = height - (y + height) + 0x3FF;
        }
        size.v = texture_size(texture);
        size.w[0] *= 16;
        size.w[1] *= 16;
        right = width * 16 - 8;
        bottom = height * 16 - 8;
        tile = &D_00554D40.tiles[D_00554D40.count];
        tile->texture = texture;
        tile->left = left;
        tile->top = top;
        tile->right = right;
        tile->bottom = bottom;
        tile->u0 = (f32)left / size.w[0];
        tile->v0 = (f32)top / size.w[1];
        tile->u1 = (f32)right / size.w[0];
        tile->v1 = (f32)bottom / size.w[1];
        D_00554D40.count++;
    }
}
