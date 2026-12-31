#include "settings.h"
#include "vu0.h"

s32 settings_open(s32);
void settings_close(s32);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
void mat_turn_x(void *, f32);
void mat_turn_y(void *, f32);
void mat_turn_z(void *, f32);
s32 arr_add_matrix(s128, void *);

extern ScriptValue D_004DE9B0;
extern ScriptValue D_004DE9C0;
extern ScriptValue D_004DE9D0;
extern ScriptValue D_004DE9E0;
extern ScriptValue D_004DE9F0;
extern ScriptValue D_004DEA00;
extern ScriptValue D_004DEA10;
extern ScriptValue D_004DEA20;
extern ScriptValue D_004DEA30;
extern ScriptValue D_004DEA40;
extern ScriptValue D_004DEA50;
extern ScriptValue D_004DEA60;

void arrs_read(s32 arg0) {
    s32 list = settings_open(arg0);

    settings_select(list, D_004DE9B0.q, D_004DE9C0.q);
    while (settings_next() == 0) {
        s128 matrix[4];
        s128 turn[4];
        VecUnion place;
        VecUnion angle;
        VecUnion scale;
        VecUnion name;
        s32 scaled;

        place.v = setting_value(D_004DE9D0.q);
        angle.v = setting_value(D_004DE9E0.q);
        if (setting_exists(D_004DE9F0.q) != 0) {
            scale.v = setting_value(D_004DE9F0.q);
            scaled = 1;
        } else {
            scaled = 0;
        }
        name.v = setting_value(D_004DEA00.q);
        mat_turn_x(matrix, angle.f[0]);
        mat_turn_y(turn, angle.f[1]);
        mat_mul(matrix, turn, matrix);
        mat_turn_z(turn, angle.f[2]);
        mat_mul(matrix, turn, matrix);
        if (scaled != 0) {
            mat_scale(matrix, matrix, scale.v);
        }
        ((f32 *) &matrix[3])[0] = place.f[0];
        ((f32 *) &matrix[3])[1] = place.f[1];
        ((f32 *) &matrix[3])[2] = place.f[2];
        arr_add_matrix(name.v, matrix);
    }
    settings_deselect();
    settings_select(list, D_004DEA10.q, D_004DEA20.q);
    while (settings_next() == 0) {
        s128 matrix[4];
        s128 turn[4];
        VecUnion place;
        VecUnion angle;
        VecUnion scale;
        VecUnion name;
        s32 scaled;

        place.v = setting_value(D_004DEA30.q);
        angle.v = setting_value(D_004DEA40.q);
        if (setting_exists(D_004DEA50.q) != 0) {
            scale.v = setting_value(D_004DEA50.q);
            scaled = 1;
        } else {
            scaled = 0;
        }
        name.v = setting_value(D_004DEA60.q);
        mat_turn_x(matrix, angle.f[0]);
        mat_turn_y(turn, angle.f[1]);
        mat_mul(matrix, turn, matrix);
        mat_turn_z(turn, angle.f[2]);
        mat_mul(matrix, turn, matrix);
        if (scaled != 0) {
            mat_scale(matrix, matrix, scale.v);
        }
        ((f32 *) &matrix[3])[0] = place.f[0];
        ((f32 *) &matrix[3])[1] = place.f[1];
        ((f32 *) &matrix[3])[2] = place.f[2];
        arr_add_matrix(name.v, matrix);
    }
    settings_deselect();
    settings_close(list);
}
