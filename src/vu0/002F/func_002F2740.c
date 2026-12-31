#include "common.h"
#include "mmi.h"
#include "futsaru_records.h"

typedef struct {
    s64 unk0[28];
    s32 unkE0, unkE4, unkE8, unkEC;
    s64 unkF0[8];
} Row;
typedef struct {
    s64 unk0[2];
    f32 x, y;
    s32 unk18, unk1C;
} Mark;
typedef struct {
    f32 x, y;
} Place;
typedef struct {
    s64 unk0[0xDC];
    s32 unk6E0, unk6E4, unk6E8;
    u8 pad6EC[0x84];
    s32 chosen[2];
    f32 unk778[2];
    f32 unk780;
    s32 unk784[3];
    Mark marks[15];
    s32 unk970[3];
    s32 unk97C;
    s32 unk980, unk984, unk988, unk98C;
    Row rows[2];
    u8 padBF0[0x40];
} Page;
typedef struct {
    u8 pad0[0x1D4];
    f32 unk1D4;
    f32 unk1D8[9];
    u8 pad1FC[0x14];
    Page pages[2];
} Table;
typedef struct {
    Row rows[4];
    u8 pad4C0[AFTER_RECORD(0x152D0)];
} Player;
typedef struct {
    u8 pad0[AFTER_RECORD(0x15290)];
    Player players[2];
} Game;

s32 func_00335B18(s32, s32);
s32 func_00335CD8(s128, s128, f32);
Row *func_002F5688(Table *, s32);
extern Place D_004D68E0[2][5];
extern Game *D_00535A80;

void func_002F2740(Table *self) {
    Page *page;
    s32 i, j, k;

    self->unk1D4 = 1.0f;
    for (i = 0; i < 9; i++) {
        self->unk1D8[i] = (8 - i) * 0.11111111f * 18.849555f;
    }
    for (page = self->pages, i = 0; i < 2; i++, page++) {
        Mark *mark;
        s128 at;
        f32 right;

        page->unk6E0 = 0;
        page->unk6E4 = 0;
        for (k = 0; k < 2; k++) {
            page->unk778[k] = 0.0f;
            page->unk780 = 3.1415926f;
            page->unk6E8 = 0;
        }
        page->chosen[0] = 4;
        page->chosen[1] = 4;
        mark = page->marks;
        for (k = 0; k < 5; k++, mark++) {
            mark->x = D_004D68E0[i][k].x - 0.01f;
            mark->y = D_004D68E0[i][k].y - 0.01f;
            mark->unk18 = 1;
        }
        right = i == 0 ? 0.0f : 0.495f;
        for (k = 0; k < 10; k++, mark++) {
            mark->unk18 = 1;
            mark->x = k % 5 * 0.087f + 0.08f - 0.01f + right;
            mark->y = k / 5 * 0.1f + 0.805f - 0.01f;
        }
        at = vec_set(page->marks[page->chosen[0]].x, page->marks[page->chosen[0]].y, 0.0f, 1.0f);
        page->unk970[0] = func_00335CD8(at, at, 1.0f);
        page->unk970[1] = func_00335CD8(at, at, 1.0f);
        page->unk970[2] = func_00335CD8(at, at, 1.0f);
        page->unk988 = 2;
        page->unk980 = func_00335B18(8, 1);
        page->unk984 = func_00335B18(8, 1);
    }
    for (j = 0, page = self->pages; j < 2; j++, page++) {
        s32 id = D_00535A80->players[j].rows[page->chosen[j]].unkE4;

        if (id >= 0) {
            self->pages[j].rows[0] = *func_002F5688(self, id);
        }
    }
}
