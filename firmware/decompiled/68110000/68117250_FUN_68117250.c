// FUN_68117250 @ 0x68117250 (192 bytes)

void FUN_68117250(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_e8 [180];
  char acStack_34 [4];
  char acStack_30 [4];
  char acStack_2c [4];
  char acStack_28 [4];
  char acStack_24 [4];
  char acStack_20 [4];
  char acStack_1c [4];
  char cStack_18;
  
  uVar1 = FUN_6809e3a0(auStack_e8,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809db98(uVar1,6);
  FUN_6809dad8(auStack_e8,0xffffff,0);
  FUN_68088750(auStack_e8,0,0,0x80,0x40);
                    /* "EXPORT SAMPLE/PROJ./MULTIPAD" */
  acStack_34[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0];
  acStack_34[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[1];
  acStack_34[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[2];
  acStack_34[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[3];
  acStack_30[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[4];
  acStack_30[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[5];
  acStack_30[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[6];
  acStack_30[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[7];
  acStack_2c[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[8];
  acStack_2c[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[9];
  acStack_2c[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[10];
  acStack_2c[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xb];
  acStack_28[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xc];
  acStack_28[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xd];
  acStack_28[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xe];
  acStack_28[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0xf];
  acStack_24[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x10];
  acStack_24[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x11];
  acStack_24[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x12];
  acStack_24[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x13];
  acStack_20[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x14];
  acStack_20[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x15];
  acStack_20[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x16];
  acStack_20[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x17];
  acStack_1c[0] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x18];
  acStack_1c[1] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x19];
  acStack_1c[2] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x1a];
  acStack_1c[3] = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x1b];
  cStack_18 = s_EXPORT_SAMPLE_PROJ__MULTIPAD_80245548[0x1c];
  FUN_6809dba0(auStack_e8,3,2,acStack_34);
  FUN_680a2b80(0x82e01144,0xd,0xffffffff,0);
                    /* "SAMPLE" */
                    /* "%d, %d, %d, %d, "%s", %d" */
  uVar1 = FUN_6808a4d8(param_1 + 0x38,0,0x80058381,s__d___d___d___d____s____d_68117330,0xe,0x14,100,
                       8,s_SAMPLE_PROJECT_MULTIPAD_CANCEL_68117310,0);
  *(undefined4 *)(param_1 + 0x1a6c) = uVar1;
  FUN_68117680();
  FUN_6809e3e0(auStack_e8);
  return;
}

