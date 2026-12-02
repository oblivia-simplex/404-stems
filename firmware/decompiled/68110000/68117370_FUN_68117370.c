// FUN_68117370 @ 0x68117370 (308 bytes)

void FUN_68117370(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 auStack_e4 [180];
  char acStack_30 [8];
  undefined2 uStack_28;
  char cStack_26;
  char cStack_25;
  char acStack_24 [4];
  undefined4 uStack_20;
  undefined2 auStack_1c [2];
  char acStack_18 [4];
  char cStack_14;
  
  if (*(int *)(param_1 + 0x1a6c) != 0) {
    return;
  }
  uVar1 = FUN_6809e3a0(auStack_e4,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809db98(uVar1,6);
  FUN_6809dad8(auStack_e4,0xffffff,0);
  FUN_68088750(auStack_e4,0,0,0x80,0x40);
                    /* "EXPORT SAMPLE/PROJ./MULTIPAD" */
  acStack_30[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0];
  acStack_30[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[1];
  acStack_30[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[2];
  acStack_30[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[3];
  acStack_30[4] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[4];
  acStack_30[5] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[5];
  acStack_30[6] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[6];
  acStack_30[7] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[7];
  uStack_28._0_1_ = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[8];
  uStack_28._1_1_ = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[9];
  cStack_26 = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[10];
  cStack_25 = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xb];
  acStack_24[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xc];
  acStack_24[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xd];
  acStack_24[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xe];
  acStack_24[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xf];
  uStack_20._0_1_ = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x10];
  uStack_20._1_1_ = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x11];
  uStack_20._2_1_ = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x12];
  uStack_20._3_1_ = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x13];
  auStack_1c = (undefined2  [2])s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548._20_4_;
  acStack_18[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x18];
  acStack_18[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x19];
  acStack_18[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x1a];
  acStack_18[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x1b];
  cStack_14 = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x1c];
  FUN_6809dba0(auStack_e4,3,2,acStack_30);
  FUN_6809db98(auStack_e4,0);
  FUN_6809dad8(auStack_e4,0xffffff,0);
  if (*(int *)(param_1 + 0x1a90) == 0) {
                    /* "PLEASE SELECT" */
                    /* "PLEASE SELECT" */
    acStack_30[0] = s_PLEASE_SELECT_SMPL_681174a4[0];
    acStack_30[1] = s_PLEASE_SELECT_SMPL_681174a4[1];
    acStack_30[2] = s_PLEASE_SELECT_SMPL_681174a4[2];
    acStack_30[3] = s_PLEASE_SELECT_SMPL_681174a4[3];
    acStack_30[4] = s_PLEASE_SELECT_SMPL_681174a4[4];
    acStack_30[5] = s_PLEASE_SELECT_SMPL_681174a4[5];
    acStack_30[6] = s_PLEASE_SELECT_SMPL_681174a4[6];
    acStack_30[7] = s_PLEASE_SELECT_SMPL_681174a4[7];
    uStack_28._0_1_ = s_PLEASE_SELECT_SMPL_681174a4[8];
    uStack_28._1_1_ = s_PLEASE_SELECT_SMPL_681174a4[9];
    cStack_26 = s_PLEASE_SELECT_SMPL_681174a4[10];
    cStack_25 = s_PLEASE_SELECT_SMPL_681174a4[0xb];
    acStack_24[0] = s_PLEASE_SELECT_SMPL_681174a4[0xc];
    acStack_24[1] = s_PLEASE_SELECT_SMPL_681174a4[0xd];
    acStack_24[2] = s_PLEASE_SELECT_SMPL_681174a4[0xe];
    acStack_24[3] = s_PLEASE_SELECT_SMPL_681174a4[0xf];
    uStack_20._0_3_ =
         CONCAT12(s_PLEASE_SELECT_SMPL_681174a4[0x12],s_PLEASE_SELECT_SMPL_681174a4._16_2_);
  }
  else {
    if (*(int *)(param_1 + 0x1a90) == 2) {
                    /* "PLEASE SELECT" */
      pcVar2 = s_PLEASE_SELECT_PATTERN_681174b8;
      acStack_30._0_4_ = s_PLEASE_SELECT_PATTERN_681174b8._0_4_;
                    /* "PLEASE SELECT" */
    }
    else {
                    /* "PLEASE SELECT" */
      pcVar2 = s_PLEASE_SELECT_PROJECT_681174d0;
                    /* "PLEASE SELECT" */
      acStack_30._0_4_ = s_PLEASE_SELECT_PROJECT_681174d0._0_4_;
    }
    acStack_30._4_4_ = *(undefined4 *)(pcVar2 + 4);
    _uStack_28 = *(undefined4 *)(pcVar2 + 8);
    acStack_24 = *(char (*) [4])(pcVar2 + 0xc);
    uStack_20 = *(undefined4 *)(pcVar2 + 0x10);
    auStack_1c[0] = *(undefined2 *)(pcVar2 + 0x14);
  }
  FUN_6809aa60(auStack_e4,0x40,0x14,acStack_30);
  FUN_6809dad8(auStack_e4,0x1000000,0x100000f);
  FUN_68088750(auStack_e4,0x36,0x2d,0x80,0x39);
  _uStack_28 = CONCAT22(_cStack_26,0x45);
  builtin_strncpy(acStack_30 + 4,"R:EX",4);
  builtin_strncpy(acStack_30,"ENTE",4);
  FUN_68094078(auStack_e4,0x71,0x30,acStack_30);
  FUN_6809e3e0(auStack_e4);
  return;
}

