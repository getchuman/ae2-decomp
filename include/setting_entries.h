#ifndef SETTING_ENTRIES_H
#define SETTING_ENTRIES_H

#include "mmi.h"
#include "settings.h"

/* Lists of entries that are read from the settings, such as all kinds of monkeys. The names of the settings are the original ones: they
 * stand in the executable, and the comparison of a function covers them. The names of the macros are guesses. */

/* A name of up to 15 letters as one 128-bit value. The union is a guess; the game needs its kind of access. */
typedef union {
    char letters[16];
    s128 value;
} Name;

/* A name, stored where it is used. */
#define NAME(text) ({ static const Name name_ = { text }; name_.value; })

/* The head of a list of entries; the entries follow it. */
typedef struct {
    s32 names; /* finds an entry by its name; only made for 16 entries or more */
    s32 count;
    s32 pad[2];
} SettingList;

/* Selects the entries of a file whose setting `key` is `value`. An inline function here is a guess; its real name is unknown. See
 * docs/matching-notes.md. */
static inline void select_entries(s32 file, s128 key, s128 value) {
    settings_select(file, key, value);
}

/* Reads one setting into the field of the same name. Without it in the file, the entry takes the value of the default entry `base`, and
 * the default entry itself takes `fallback`. */
#define SETTING(field, get, fallback)                                                                                  \
    {                                                                                                                  \
        __typeof__(self->field) value;                                                                                 \
        if (setting_exists(NAME(#field)))                                                                              \
            value = get(setting_value(NAME(#field)));                                                                  \
        else                                                                                                           \
            value = base ? base->field : (fallback);                                                                   \
        self->field = value;                                                                                           \
    }
#define SETTING_NAME(field, fallback) SETTING(field, , NAME(fallback))
#define SETTING_INT(field, fallback) SETTING(field, low_word, fallback)
#define SETTING_FLOAT(field, fallback) SETTING(field, low_float, fallback)

#endif
