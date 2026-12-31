#include "common.h"
#include "float_minmax.h"

char *save_read_line(char *, char *, char *, s32 *);
char *text_skip_lines(char *, s32);
char *save_read_bytes(char *, void *, s32);
char *save_read_flags(char *, void *, s32);
char *save_read_ints(char *, void *, s32);
s32 strcmp(const char *, const char *);
extern const char D_004E75A8[];
extern const char D_005341A0[];
extern const char D_005341B0[];
extern const char D_005341C0[];
extern const char D_005341C8[];
extern const char D_00534200[];
extern const char D_00534220[];
extern const char D_00534230[];
extern const char D_00534238[];
extern const char D_00534240[];

void save_read_scores(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = save_read_line(text, key, type, &length)) != NULL) {
        if (strcmp(key, D_00534230) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E75A8) == 0) {
            if (strcmp(type, D_005341C0) == 0) {
                text = save_read_bytes(text, arg0 + 4, int_min(length, 0x48));
                text = text_skip_lines(text, length - 0x48);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534238) == 0) {
            if (strcmp(type, D_00534220) == 0) {
                text = save_read_ints(text, arg0 + 76, int_min(length, 0x48));
                text = text_skip_lines(text, length - 0x48);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534240) == 0) {
            if (strcmp(type, D_005341C8) == 0) {
                text = save_read_bytes(text, arg0 + 364, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_005341A0) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 365, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else {
            text = text_skip_lines(text, length);
        }
    }
}
