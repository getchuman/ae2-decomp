#ifndef SETTINGS_H
#define SETTINGS_H

/* Reading of settings by name. A name is a 128-bit value.
   What the functions do is concluded from their callers; the names of the functions and helpers here are this project's own. */

#include "common.h"

/* A text is a list of entries, and an entry is a list of settings with a name and a value. settings_select chooses the entries to go
   through: those whose setting `key` has a value. settings_next goes to the next one and returns something else than 0 at the end. */
s32 settings_open(s32 text);
void settings_close(s32 file);
void settings_select(s32 file, s128 key, s128 value);
s32 settings_next(void);
void settings_deselect(void);

/* is there a setting with this name? */
s32 setting_exists(s128 name);
/* the value of the setting */
s128 setting_value(s128 name);

/* the value of a setting, or 0 if there is none. func_002DFC40 */
static inline s128 setting_or_zero(s128 name) {
    return (setting_exists(name) != 0) ? setting_value(name) : 0;
}

/* the value of a setting, or -1 if there is none. func_002F5CE0 */
static inline s128 setting_or_minus_one(s128 name) {
    return (setting_exists(name) != 0) ? setting_value(name) : -1;
}

/* the value of a setting, or another value if there is none. func_002FBC88 */
static inline s128 setting_or(s128 name, s128 other) {
    return (setting_exists(name) != 0) ? setting_value(name) : other;
}

#endif
