#include "common.h"
#include "float_minmax.h"

char *save_read_line(char *, char *, char *, s32 *);
char *text_skip_lines(char *, s32);
char *save_read_bytes(char *, void *, s32);
char *save_read_ints(char *, void *, s32);
s32 strcmp(const char *, const char *);
extern const char D_004E7518[];
extern const char D_004E7528[];
extern const char D_004E7538[];
extern const char D_004E7548[];
extern const char D_005341B0[];
extern const char D_005341C8[];
extern const char D_005341D8[];
extern const char D_005341E0[];
extern const char D_005341E8[];
extern const char D_005341F0[];
extern const char D_005341F8[];

void save_read_options(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = save_read_line(text, key, type, &length)) != NULL) {
        if (strcmp(key, D_005341D8) == 0) {
            if (strcmp(type, D_005341C8) == 0) {
                text = save_read_bytes(text, arg0, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7518) == 0) {
            if (strcmp(type, D_005341C8) == 0) {
                text = save_read_bytes(text, arg0 + 1, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_005341E0) == 0) {
            if (strcmp(type, D_005341C8) == 0) {
                text = save_read_bytes(text, arg0 + 2, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7528) == 0) {
            if (strcmp(type, D_005341C8) == 0) {
                text = save_read_bytes(text, arg0 + 3, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_005341E8) == 0) {
            if (strcmp(type, D_005341C8) == 0) {
                text = save_read_bytes(text, arg0 + 4, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7538) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 8, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7548) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 12, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_005341F0) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 16, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_005341F8) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 20, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else {
            text = text_skip_lines(text, length);
        }
    }
}
