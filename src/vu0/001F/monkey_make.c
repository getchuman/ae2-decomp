#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "monkey.h"
#include "game.h"
#include "version.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 monkey_config_settings_find(s32, s128);
s32 monkey_settings_find(s32, s128);
s32 monkey_animod_make(void);
void monkey_animod_bend(s32, s32);
void monkey_start_algo(s32, s128);
s32 monkey_count_make(s32);
void func_001E0140(s32, s32, s128);
void monkey_marks_find(s32, s32, s32);
void monkey_lamp_make(s32);
s32 monkey_sensor_make(s32, s32, s32);
s32 monkey_vital_make(void);
s32 region_find(s32, s128);
void func_00207B78(s32, s128, f32);
void func_00207C78(s32, s128, s32, s64);
void func_00207D10(s32, s32, s32);
s32 func_00209468(s128, s128, s128, s128);
extern s128 D_00512670;
extern s128 D_00512680;
extern s128 D_00512690;
extern M2C_UNK D_00535178[];
extern s32 D_005365B0; /* the configs */
extern s32 D_005365B4; /* the profiles */
extern Monkey *D_005365BC; /* the free monkeys */

/* Makes a monkey from the profile with this name, or from the one named "default". */
s32 monkey_make(s128 profile, s32 id, s128 position, s128 direction) {
    s32 area;
    s32 marks;
    s32 box;
    Monkey *monkey;

    monkey = D_005365BC;
    area = low_word(M2C_MEMBER(element_10((void *) ((void*) D_003B20A0.script), M2C_MEMBER(((M2C_MEMBER((void*) D_003B20A0.script, s32 *, 0x884) * 4) + (void*) D_003B20A0.script), s32 *, 0x800)), s128 *, 0));
    D_005365BC = monkey->next_free;
    monkey->id = id;
    monkey->next_free = NULL;
    monkey->profile = (MonkeyProfile *) monkey_settings_find(D_005365B4, profile);
    if (monkey->profile == NULL) {
        monkey->profile = (MonkeyProfile *) monkey_settings_find(D_005365B4, D_00512670);
    }
    marks = (s32) &monkey->marks;
    monkey->config = (MonkeyConfig *) monkey_config_settings_find(D_005365B0, monkey->profile->config);
    monkey->boxes = M2C_MEMBER(((area * 4) + (void *)&D_003B20A0), s32 *, 0xA8);
    box = region_find(monkey->boxes, position);
    monkey->unk158 = 0;
    monkey->banan_sense = monkey->profile->banan_sense;
    monkey->box = box;
    monkey->model = func_00209468(monkey->config->model, position, direction, monkey->config->idle_anim);
    monkey_marks_find(marks, (s32) monkey->profile, monkey->model);
    func_00207B78(monkey->model, D_00512680, monkey->config->shadow_rad);
    monkey->animod = monkey_animod_make();
    func_00207D10(monkey->model, (s32) monkey_animod_bend, monkey->animod);
    func_00207C78(monkey->model, D_00512690, 0x68, monkey->id);
    monkey->sensor = monkey_sensor_make((s32) monkey->profile, (s32) monkey->config, marks);
    monkey->count = monkey_count_make((s32) monkey->profile);
    monkey->vital = monkey_vital_make();
    monkey_lamp_make((s32) monkey->lamp);
    func_001E0140(monkey->model, (s32) monkey->profile, 0);
    monkey->task.owner = monkey;
    monkey->task.child = NULL;
    monkey->task.name = (s32) (void *) D_00535178;
    monkey->task.step = 0;
    monkey->task.updates = 0;
    monkey_start_algo((s32) monkey, monkey->profile->base_algo);
    monkey->unk160 = 0;
    monkey->flags = 0;
    monkey->dmg_iso_len = FRAMES_DOWN(monkey->config->dmg_iso_len);
    monkey->unk1B8 = 0.0f;
    return (s32) monkey;
}
