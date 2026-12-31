#include "common.h"
#include "settings/mech_den.h"

void mech_den_settings_read(MechDenConfig *, MechDenConfig *);
extern MechDenConfig D_00553730;

void mech_den_settings_for_map(s32 arg0) {
    s32 file = settings_open(arg0);

    select_entries(file, NAME("class"), NAME("mech_den"));
    settings_next();
    mech_den_settings_read(&D_00553730, 0);
    settings_deselect();
    settings_close(file);
}
