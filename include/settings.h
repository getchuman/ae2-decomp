#ifndef SETTINGS_H
#define SETTINGS_H

/* Reading of settings by name. A name is a 128-bit value.
   What the functions do is concluded from their callers; the names of the helpers here are this project's own. */

#include "common.h"

/* is there a setting with this name? */
s32 func_0019F108(s128 name);
/* the value of the setting */
s128 func_0019F128(s128 name);

/* the value of a setting, or 0 if there is none. func_002DFC40 */
static inline s128 setting_or_zero(s128 name) {
    return (func_0019F108(name) != 0) ? func_0019F128(name) : 0;
}

/* the value of a setting, or -1 if there is none. func_002F5CE0 */
static inline s128 setting_or_minus_one(s128 name) {
    return (func_0019F108(name) != 0) ? func_0019F128(name) : -1;
}

/* the value of a setting, or another value if there is none. func_002FBC88 */
static inline s128 setting_or(s128 name, s128 other) {
    return (func_0019F108(name) != 0) ? func_0019F128(name) : other;
}

#endif
