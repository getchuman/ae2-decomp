#include "common.h"
#include "m2c_macros.h"

s32 movie_width(s32);
s32 movie_height(s32);
s64 log2_up(s32);
s32 movie_selected(void);
void movie_picture_draw(void);
s32 movie_kind(s32);
s32 movie_picture_send(void);
s32 movie_picture_send_chain(void);
s32 movie_shown_width(s32);
s32 movie_shown_height(s32);
s32 movie_shown_x(s32);
s32 movie_shown_y(s32);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
#include "gs_packet.h"
#include "game.h"
#include "version.h"

void movie_draw(void) {
    s32 w, h, sw, sh, x, y, pal;
    s64 lw, lh;
    GsEntry *p;
    w = movie_width(-1);
    h = movie_height(-1);
    lw = log2_up(w);
    lh = log2_up(h);
    if (movie_selected() == 7) {
        if (!(D_003B20A0.unk60 & 2)) {
            movie_picture_draw();
        }
        return;
    }
    if (movie_kind(-1) == 2) {
        pal = movie_picture_send();
    } else {
        pal = movie_picture_send_chain();
    }
    if (pal == 0) {
        return;
    }
    sw = movie_shown_width(-1);
    sh = movie_shown_height(-1);
    x = movie_shown_x(-1);
    y = movie_shown_y(-1);
    if (sw > 0x200) {
        sw = 0x200;
    }
    if (sh > SCREEN_HEIGHT) {
        sh = SCREEN_HEIGHT;
    }
    p = (GsEntry *) packet_open_direct(0x11);
    p->l[0] = 0x1000000000008009LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x116;
    p->l[1] = 0;
    p++;
    p->l[0] = (pal << 5) | ((((w + 0x3F) / 64) << 14) | ((s64) lw << 26)) | ((s64) lh << 30);
    p->l[1] = 6;
    p++;
    p->l[0] = 5;
    p->l[1] = 8;
    p++;
    p->l[0] = 0x44;
    p->l[1] = 0x42;
    p++;
    p->l[0] = 0x80008;
    p->l[1] = 3;
    p++;
    p->l[0] = 0x80808080u;
    p->f[1] = 1.0f;
    p->l[1] = 1;
    p++;
    p->l[0] = ((y + (2048 - SCREEN_HEIGHT / 2)) << 20) | ((x + 0x700) << 4);
    p->l[1] = 5;
    p++;
    p->l[0] = ((h * 16 + 8) << 16) | (w * 16 + 8);
    p->l[1] = 3;
    p++;
    p->l[0] = 0xFFFFFFFF00000000LL | ((y + sh + (2048 - SCREEN_HEIGHT / 2)) << 20) | ((x + sw) * 16 + 0x7000);
    p->l[1] = 5;
    p++;
    packet_close((s32) p, 1);
}
