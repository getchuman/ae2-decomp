#include "common.h"

typedef struct Node {
    u8 pad[0x4C];
    struct Node *prev;
    struct Node *next;
} Node;

typedef struct {
    u8 pad[0xA4];
    f32 value;
    s32 dirty;
    s32 padAC;
} Track;

typedef struct {
    Track tracks[2];
    f32 fraction;
    f32 index;
    u8 pad168[8];
    Node *node;
} Cursor;

typedef struct {
    u8 pad[0x20];
    Cursor cursor;
} State;

void func_001FF7A0(State *);

s32 func_001FFB48(State *s, f32 step) {
    Cursor *c = &s->cursor;
    s32 result = 0;

    c->fraction += step;
    if (c->fraction < 0.0f) {
        do {
            if (c->node->prev) {
                c->node = c->node->prev;
                c->index -= 1.0f;
                c->fraction += 1.0f;
            } else {
                c->fraction = 0.0f;
                result = -1;
                break;
            }
        } while (c->fraction < 0.0f);
        func_001FF7A0(s);
    } else if (c->node->next->next ? c->fraction > 1.0f : c->fraction > 0.9921999573707581f) {
        do {
            if (c->node->next->next) {
                c->node = c->node->next;
                c->index += 1.0f;
                c->fraction -= 1.0f;
            } else {
                c->fraction = 0.9921999573707581f;
                result = -1;
                break;
            }
        } while (c->fraction > 1.0f);
        func_001FF7A0(s);
    }
    c->tracks[0].value = c->fraction;
    c->tracks[0].dirty = 0;
    {
        Track *second = &c->tracks[1];
        second->value = c->fraction;
        second->dirty = 0;
    }
    return result;
}
