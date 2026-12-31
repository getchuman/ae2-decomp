#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "settings/futsaru_tactic.h"

s32 func_002F9FB8(s32, s32);
void func_002F9FE8(s32);

void futsaru_tactic_read(s32 arg0, s32 arg1, FutsaruTactic *arg2) {
    FutsaruTactic *var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s1 = arg2;
    var_s3 = func_002F9FB8(arg0, arg1);
    var_s2 = settings_open(var_s3);
    settings_select(var_s2, NAME("TC_NAME"), var_s1->name);
    settings_next();
    var_s1->TC_AC_NM = low_word(setting_value(NAME("TC_AC_NM")));
    var_s1->TC_PRI = low_word(setting_value(NAME("TC_PRI")));
    var_s1->TC_O_ACT = low_word(setting_value(NAME("TC_O_ACT")));
    var_s1->TC_TYP = low_word(setting_value(NAME("TC_TYP")));
    var_s1->TC_ALV = low_word(setting_value(NAME("TC_ALV")));
    var_s1->TC_BL = low_word(setting_value(NAME("TC_BL")));
    var_s1->TC_STN = low_word(setting_or(NAME("TC_STN"), 0));
    var_s1->TM_CK = low_word(setting_or(NAME("TM_CK"), 0x7F));
    var_s1->M_MK_FG = low_word(setting_value(NAME("M_MK_FG")));
    var_s1->M_A_MK_FG = low_word(setting_value(NAME("M_A_MK_FG")));
    var_s1->M_KPR_FG = low_word(setting_value(NAME("M_KPR_FG")));
    if (setting_exists(NAME("M_CUR_FG")) != 0) {
        var_s1->M_CUR_FG = low_word(setting_value(NAME("M_CUR_FG")));
    }
    if (setting_exists(NAME("M_KPA_FG")) != 0) {
        var_s1->M_KPA_FG = low_word(setting_value(NAME("M_KPA_FG")));
    }
    var_s1->M_AK_D_FG = low_word(setting_value(NAME("M_AK_D_FG")));
    var_s1->M_AK_D0 = low_word(setting_value(NAME("M_AK_D0")));
    var_s1->M_AK_D1 = low_word(setting_value(NAME("M_AK_D1")));
    var_s1->M_STM_FG = low_word(setting_value(NAME("M_STM_FG")));
    var_s1->M_STM0 = low_word(setting_value(NAME("M_STM0")));
    var_s1->M_STM1 = low_word(setting_value(NAME("M_STM1")));
    var_s1->M_KP_FG = low_word(setting_value(NAME("M_KP_FG")));
    var_s1->M_KP0 = low_word(setting_value(NAME("M_KP0")));
    var_s1->M_KP1 = low_word(setting_value(NAME("M_KP1")));
    var_s1->M_H_FG = low_word(setting_value(NAME("M_H_FG")));
    var_s1->M_H_X0 = low_word(setting_value(NAME("M_H_X0")));
    var_s1->M_H_X1 = low_word(setting_value(NAME("M_H_X1")));
    var_s1->M_H_Z0 = low_word(setting_value(NAME("M_H_Z0")));
    var_s1->M_H_Z1 = low_word(setting_value(NAME("M_H_Z1")));
    var_s1->M_BL_R_FG = low_word(setting_value(NAME("M_BL_R_FG")));
    var_s1->M_BL_R0 = low_float((setting_value(NAME("M_BL_R0"))));
    var_s1->M_BL_R1 = low_float((setting_value(NAME("M_BL_R1"))));
    var_s1->M_BL_P = low_word(setting_value(NAME("M_BL_P")));
    var_s1->M_E_R_FG = low_word(setting_value(NAME("M_E_R_FG")));
    var_s1->M_E_R0 = low_float((setting_value(NAME("M_E_R0"))));
    var_s1->M_E_R1 = low_float((setting_value(NAME("M_E_R1"))));
    var_s1->M_E_P = low_word(setting_value(NAME("M_E_P")));
    var_s1->M_GL_R_FG = low_word(setting_value(NAME("M_GL_R_FG")));
    var_s1->M_GL_R0 = low_float((setting_value(NAME("M_GL_R0"))));
    var_s1->M_GL_R1 = low_float((setting_value(NAME("M_GL_R1"))));
    var_s1->M_GL_P = low_word(setting_value(NAME("M_GL_P")));
    var_s1->M_RK_FG = low_word(setting_value(NAME("M_RK_FG")));
    var_s1->M_RK_TGT = low_word(setting_value(NAME("M_RK_TGT")));
    var_s1->M_RK_NR_NM = low_word(setting_value(NAME("M_RK_NR_NM")));
    var_s1->F_MK_FG = low_word(setting_value(NAME("F_MK_FG")));
    var_s1->F_A_MK_FG = low_word(setting_value(NAME("F_A_MK_FG")));
    var_s1->F_KPR_FG = low_word(setting_value(NAME("F_KPR_FG")));
    if (setting_exists(NAME("F_CUR_FG")) != 0) {
        var_s1->F_CUR_FG = low_word(setting_value(NAME("F_CUR_FG")));
    }
    if (setting_exists(NAME("F_KPA_FG")) != 0) {
        var_s1->F_KPA_FG = low_word(setting_value(NAME("F_KPA_FG")));
    }
    var_s1->F_AK_D_FG = low_word(setting_value(NAME("F_AK_D_FG")));
    var_s1->F_AK_D0 = low_word(setting_value(NAME("F_AK_D0")));
    var_s1->F_AK_D1 = low_word(setting_value(NAME("F_AK_D1")));
    var_s1->F_STM_FG = low_word(setting_value(NAME("F_STM_FG")));
    var_s1->F_STM0 = low_word(setting_value(NAME("F_STM0")));
    var_s1->F_STM1 = low_word(setting_value(NAME("F_STM1")));
    var_s1->F_KP_FG = low_word(setting_value(NAME("F_KP_FG")));
    var_s1->F_KP0 = low_word(setting_value(NAME("F_KP0")));
    var_s1->F_KP1 = low_word(setting_value(NAME("F_KP1")));
    var_s1->F_H_FG = low_word(setting_value(NAME("F_H_FG")));
    var_s1->F_H_X0 = low_word(setting_value(NAME("F_H_X0")));
    var_s1->F_H_X1 = low_word(setting_value(NAME("F_H_X1")));
    var_s1->F_H_Z0 = low_word(setting_value(NAME("F_H_Z0")));
    var_s1->F_H_Z1 = low_word(setting_value(NAME("F_H_Z1")));
    var_s1->F_BL_R_FG = low_word(setting_value(NAME("F_BL_R_FG")));
    var_s1->F_BL_R0 = low_float((setting_value(NAME("F_BL_R0"))));
    var_s1->F_BL_R1 = low_float((setting_value(NAME("F_BL_R1"))));
    var_s1->F_BL_P = low_word(setting_value(NAME("F_BL_P")));
    var_s1->F_E_R_FG = low_word(setting_value(NAME("F_E_R_FG")));
    var_s1->F_E_R0 = low_float((setting_value(NAME("F_E_R0"))));
    var_s1->F_E_R1 = low_float((setting_value(NAME("F_E_R1"))));
    var_s1->F_E_P = low_word(setting_value(NAME("F_E_P")));
    var_s1->F_MY_R_FG = low_word(setting_value(NAME("F_MY_R_FG")));
    var_s1->F_MY_R0 = low_float((setting_value(NAME("F_MY_R0"))));
    var_s1->F_MY_R1 = low_float((setting_value(NAME("F_MY_R1"))));
    var_s1->F_MY_P = low_word(setting_value(NAME("F_MY_P")));
    var_s1->F_RK_FG = low_word(setting_value(NAME("F_RK_FG")));
    var_s1->F_RK_TGT = low_word(setting_value(NAME("F_RK_TGT")));
    var_s1->F_RK_NR_NM = low_word(setting_value(NAME("F_RK_NR_NM")));
    var_s1->F_DR_FG = low_word(setting_value(NAME("F_DR_FG")));
    var_s1->F_DR = low_word(setting_value(NAME("F_DR")));
    var_s1->E_MK_FG = low_word(setting_value(NAME("E_MK_FG")));
    var_s1->E_A_MK_FG = low_word(setting_value(NAME("E_A_MK_FG")));
    var_s1->E_KPR_FG = low_word(setting_value(NAME("E_KPR_FG")));
    if (setting_exists(NAME("E_CUR_FG")) != 0) {
        var_s1->E_CUR_FG = low_word(setting_value(NAME("E_CUR_FG")));
    }
    if (setting_exists(NAME("E_KPA_FG")) != 0) {
        var_s1->E_KPA_FG = low_word(setting_value(NAME("E_KPA_FG")));
    }
    var_s1->E_AK_D_FG = low_word(setting_value(NAME("E_AK_D_FG")));
    var_s1->E_AK_D0 = low_word(setting_value(NAME("E_AK_D0")));
    var_s1->E_AK_D1 = low_word(setting_value(NAME("E_AK_D1")));
    var_s1->E_STM_FG = low_word(setting_value(NAME("E_STM_FG")));
    var_s1->E_STM0 = low_word(setting_value(NAME("E_STM0")));
    var_s1->E_STM1 = low_word(setting_value(NAME("E_STM1")));
    var_s1->E_KP_FG = low_word(setting_value(NAME("E_KP_FG")));
    var_s1->E_KP0 = low_word(setting_value(NAME("E_KP0")));
    var_s1->E_KP1 = low_word(setting_value(NAME("E_KP1")));
    var_s1->E_H_FG = low_word(setting_value(NAME("E_H_FG")));
    var_s1->E_H_X0 = low_word(setting_value(NAME("E_H_X0")));
    var_s1->E_H_X1 = low_word(setting_value(NAME("E_H_X1")));
    var_s1->E_H_Z0 = low_word(setting_value(NAME("E_H_Z0")));
    var_s1->E_H_Z1 = low_word(setting_value(NAME("E_H_Z1")));
    var_s1->E_BL_R_FG = low_word(setting_value(NAME("E_BL_R_FG")));
    var_s1->E_BL_R0 = low_float((setting_value(NAME("E_BL_R0"))));
    var_s1->E_BL_R1 = low_float((setting_value(NAME("E_BL_R1"))));
    var_s1->E_BL_P = low_word(setting_value(NAME("E_BL_P")));
    var_s1->E_MY_R_FG = low_word(setting_value(NAME("E_MY_R_FG")));
    var_s1->E_MY_R0 = low_float((setting_value(NAME("E_MY_R0"))));
    var_s1->E_MY_R1 = low_float((setting_value(NAME("E_MY_R1"))));
    var_s1->E_MY_P = low_word(setting_value(NAME("E_MY_P")));
    var_s1->E_GL_R_FG = low_word(setting_value(NAME("E_GL_R_FG")));
    var_s1->E_GL_R0 = low_float((setting_value(NAME("E_GL_R0"))));
    var_s1->E_GL_R1 = low_float((setting_value(NAME("E_GL_R1"))));
    var_s1->E_GL_P = low_word(setting_value(NAME("E_GL_P")));
    var_s1->E_RK_FG = low_word(setting_value(NAME("E_RK_FG")));
    var_s1->E_RK_TGT = low_word(setting_value(NAME("E_RK_TGT")));
    var_s1->E_RK_NR_NM = low_word(setting_value(NAME("E_RK_NR_NM")));
    var_s1->E_DR_FG = low_word(setting_value(NAME("E_DR_FG")));
    var_s1->E_DR = low_word(setting_value(NAME("E_DR")));
    var_s1->A_F_H_FG = low_word(setting_value(NAME("A_F_H_FG")));
    var_s1->A_F_H_X0 = low_word(setting_value(NAME("A_F_H_X0")));
    var_s1->A_F_H_X1 = low_word(setting_value(NAME("A_F_H_X1")));
    var_s1->A_F_H_Z0 = low_word(setting_value(NAME("A_F_H_Z0")));
    var_s1->A_F_H_Z1 = low_word(setting_value(NAME("A_F_H_Z1")));
    var_s1->A_MLF_FG = low_word(setting_value(NAME("A_MLF_FG")));
    var_s1->A_F_KPR_FG = low_word(setting_value(NAME("A_F_KPR_FG")));
    if (setting_exists(NAME("A_F_EXT_FG")) != 0) {
        var_s1->A_F_EXT_FG = low_word(setting_value(NAME("A_F_EXT_FG")));
    }
    var_s1->A_E_H_FG = low_word(setting_value(NAME("A_E_H_FG")));
    var_s1->A_E_H_X0 = low_word(setting_value(NAME("A_E_H_X0")));
    var_s1->A_E_H_X1 = low_word(setting_value(NAME("A_E_H_X1")));
    var_s1->A_E_H_Z0 = low_word(setting_value(NAME("A_E_H_Z0")));
    var_s1->A_E_H_Z1 = low_word(setting_value(NAME("A_E_H_Z1")));
    var_s1->A_E_KPR_FG = low_word(setting_value(NAME("A_E_KPR_FG")));
    if (setting_exists(NAME("A_E_EXT_FG")) != 0) {
        var_s1->A_E_EXT_FG = low_word(setting_value(NAME("A_E_EXT_FG")));
    }
    var_s1->unk218 = low_word(setting_or(NAME("ACT_PR"), 0x64));
    if (setting_exists(NAME("MO_TYPE")) != 0) {
        var_s1->MO_TYPE = low_word(setting_value(NAME("MO_TYPE")));
    }
    if (setting_exists(NAME("MO_KPR_FG")) != 0) {
        var_s1->MO_KPR_FG = low_word(setting_value(NAME("MO_KPR_FG")));
    }
    if (setting_exists(NAME("MO_CUR_FG")) != 0) {
        var_s1->MO_CUR_FG = low_word(setting_value(NAME("MO_CUR_FG")));
    }
    if (setting_exists(NAME("MO_IOK_FG")) != 0) {
        var_s1->MO_IOK_FG = low_word(setting_value(NAME("MO_IOK_FG")));
    }
    if (setting_exists(NAME("MO_RK_FG")) != 0) {
        var_s1->MO_RK_FG = low_word(setting_value(NAME("MO_RK_FG")));
    }
    if (setting_exists(NAME("MO_RK_TGT")) != 0) {
        var_s1->MO_RK_TGT = low_word(setting_value(NAME("MO_RK_TGT")));
    }
    if (setting_exists(NAME("MO_RK_NR_NM")) != 0) {
        var_s1->MO_RK_NR_NM = low_word(setting_value(NAME("MO_RK_NR_NM")));
    }
    var_s1->M2_TYPE = low_word(setting_value(NAME("M2_TYPE")));
    var_s1->M2_FLG = low_word(setting_value(NAME("M2_FLG")));
    var_s1->M2_KPR_FG = low_word(setting_value(NAME("M2_KPR_FG")));
    if (setting_exists(NAME("M2_CUR_FG")) != 0) {
        var_s1->M2_CUR_FG = low_word(setting_value(NAME("M2_CUR_FG")));
    }
    var_s1->M2_RK_FG = low_word(setting_value(NAME("M2_RK_FG")));
    var_s1->M2_RK_TGT = low_word(setting_value(NAME("M2_RK_TGT")));
    var_s1->M2_RK_NR_NM = low_word(setting_value(NAME("M2_RK_NR_NM")));
    var_s1->M2_MID_PR = low_float((setting_value(NAME("M2_MID_PR"))));
    var_s1->MX_MS_FG = low_word(setting_value(NAME("MX_MS_FG")));
    var_s1->MX_KPR_FG = low_word(setting_value(NAME("MX_KPR_FG")));
    if (setting_exists(NAME("MX_CUR_FG")) != 0) {
        var_s1->MX_CUR_FG = low_word(setting_value(NAME("MX_CUR_FG")));
    }
    var_s1->MX_MS_DR = low_word(setting_value(NAME("MX_MS_DR")));
    var_s1->MX_MS_TGT = low_word(setting_value(NAME("MX_MS_TGT")));
    var_s1->MX_RM_X = low_word(setting_value(NAME("MX_RM_X")));
    var_s1->MX_RM_Z = low_word(setting_value(NAME("MX_RM_Z")));
    var_s1->MX_RD_X = low_float((setting_value(NAME("MX_RD_X"))));
    var_s1->MX_RD_Z = low_float((setting_value(NAME("MX_RD_Z"))));
    settings_deselect();
    settings_close(var_s2);
    func_002F9FE8(var_s3);
}
