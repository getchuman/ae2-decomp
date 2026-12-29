#include "common.h"

typedef struct {
    s32 mode, index, unk8;
} Cursor;
typedef struct {
    s32 unk0, unk4, unk8, unkC, unk10;
    u8 pad14[0x888];
    Cursor cursor;
} Page;
typedef struct {
    u8 pad0[0x3C0];
    s32 unk3C0;
    u8 pad3C4[0x360];
    s32 unk724, unk728, unk72C;
    Page *page;
} Menu;

s32 func_00335E08(s32);
s32 func_0032F268(void);
f32 func_00333B88(s32);
s32 func_0032F458(s32, s32);
void func_0032F278(s32);
s32 func_001B79C0(s32);
void func_002FBC50(Menu *, Page *);
void func_002FBE98(Page *);
s32 func_002FBEF0(Menu *, Page *);
void func_002FC068(Page *);
void func_002FBC88(Menu *);
s32 func_002FCBB8(Menu *, s32);
s32 func_002FB100(s32, s32);
s32 func_00334758(void);
s32 func_00333660(s32);
s32 func_002FCB18(Menu *, s32);
s8 func_002FB200(s32, s32);
void func_002FD3A8(Menu *, s32);
void func_0032EFB8(s32 *, f32, f32);
void func_002FD598(Menu *);
extern s32 D_003E01C4[];

/* The cursor in rows of six. */
s32 func_002FCE38(Menu *self, s32 active) {
    s32 result = 0;
    s32 changed = 0;
    Cursor *cursor = &self->page->cursor;

    func_00335E08(cursor->unk8);
    if (active) {
        f32 side = func_00333B88(func_0032F268());
        s32 next, count, index, way;

        if (side < 0.0f) {
            next = func_0032F458(self->unk724, -1);
            if (next >= 0) {
                self->unk724 = next;
                func_0032F278(next);
                changed = 1;
                self->page->unk4 = 0;
                func_001B79C0(0x11);
                func_001B79C0(0x194);
            }
        } else if (side > 0.0f) {
            next = func_0032F458(self->unk724, 1);
            if (next >= 0) {
                self->unk724 = next;
                func_0032F278(next);
                changed = 1;
                self->page->unk4 = 0;
                func_001B79C0(0x11);
                func_001B79C0(0x194);
            }
        }
        if (changed) {
            func_002FBC50(self, self->page);
            func_002FBE98(self->page);
            self->page->unk10 = func_002FBEF0(self, self->page);
            func_002FC068(self->page);
            func_002FBC88(self);
            cursor->index = func_002FCBB8(self, self->page->unk4);
        }
        count = func_002FB100(self->page->unk0, 1);
        index = cursor->index;
        way = func_00334758();
        if (way != 0) {
            if (way == 8 || way == 1 || way == 2) {
                if (index - 6 >= 0) {
                    index -= 6;
                } else if (count >= 7) {
                    index += ((count - 1) / 6 - index / 6) * 6;
                    if (index >= count) {
                        index = count - 1;
                    }
                }
            }
            if (way >= 4 && way <= 6) {
                if (index + 6 < count) {
                    index += 6;
                } else if (count >= 7) {
                    if (index - index % 6 + 6 < count) {
                        index = count - 1;
                    } else {
                        index = index % 6;
                    }
                }
            }
            if (way >= 2 && way <= 4) {
                if (index % 6 == 5) {
                    index -= 5;
                } else if (index + 1 >= count) {
                    index -= index % 6;
                } else {
                    index++;
                }
            }
            if (way >= 6 && way <= 8) {
                if (index % 6 == 0) {
                    index += 5;
                    if (index >= count) {
                        index = count - 1;
                    }
                } else {
                    index--;
                }
            }
        }
        if (index != cursor->index) {
            func_001B79C0(0x16);
        }
        cursor->index = index;
        if (func_00333660(0x9000)) {
            result = 0xE;
        } else if (D_003E01C4[0] & 0x6000) {
            if (func_002FB200(self->page->unk0, func_002FCB18(self, cursor->index)) <= 0) {
                func_001B79C0(0x18);
            } else {
                func_001B79C0(2);
                result = 6;
                self->page->unk4 = func_002FCB18(self, cursor->index);
                self->page->unk8 = 0;
                func_002FBC50(self, self->page);
                func_002FBE98(self->page);
                self->page->unk10 = func_002FBEF0(self, self->page);
                func_002FC068(self->page);
                func_002FBC88(self);
            }
        }
        if (self->unk728 != self->unk724) {
            func_002FD3A8(self, 2);
        }
        if (cursor->mode == 1) {
            f32 x = cursor->index % 6 * 0.12f;
            f32 y = cursor->index / 6 * 0.15f;

            func_0032EFB8(&self->unk3C0, x + 0.2f - 0.05f, y + 0.42499996f);
        }
    }
    func_002FD598(self);
    return result;
}
