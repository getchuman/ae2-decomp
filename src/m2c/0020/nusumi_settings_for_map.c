#include "common.h"
#include "settings/nusumi.h"

void nusumi_settings_read(NusumiConfig *, NusumiConfig *);
extern NusumiConfig D_00554C20;

void nusumi_settings_for_map(s32 arg0) {
    s32 file = settings_open(arg0);

    select_entries(file, NAME("class"), NAME("nusumi"));
    settings_next();
    nusumi_settings_read(&D_00554C20, 0);
    settings_deselect();
    settings_close(file);
}
