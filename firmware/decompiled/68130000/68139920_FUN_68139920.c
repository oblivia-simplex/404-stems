// FUN_68139920 @ 0x68139920 (92 bytes)

void FUN_68139920(int *param_1,short *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  if (*param_2 != 2) {
    return;
  }
  if (param_2[1] != 2) {
    return;
  }
  iVar2 = *(int *)(param_2 + 2);
  if (iVar2 != 0x6b && iVar2 != 0x75) {
    if (iVar2 != 0x89) goto LAB_68139954;
    if (param_1[0x69b] != 0) {
      *(undefined1 *)(param_1[0x69b] + 0x56a) = 1;
    }
  }
  (**(code **)(*param_1 + 0xcc))(param_1);
  if (*param_2 != 2) {
    return;
  }
  if (param_2[1] != 2) {
    return;
  }
LAB_68139954:
  if (*(int *)(param_2 + 2) != 0x88) {
    return;
  }
  uStack_3c = 0x33;
  uStack_38 = 0x38;
  uStack_34 = 0x3b;
  uStack_40 = 0;
  if (param_1[0x69b] == 0) {
    FUN_6809dad8(param_1[0xd],0,0xffffff);
    FUN_68094040(param_1[0xd],&uStack_40);
    uVar3 = 7;
    uStack_2c = 0x4d4f4f5a;
    uStack_28 = 0;
    uStack_30 = 0x3a434e45;
  }
  else {
    iVar2 = FUN_68083e80();
    param_1[0x6a0] = iVar2;
    piVar1 = param_1 + 0xd;
    FUN_6809dad8(*piVar1,0,0xffffff);
    FUN_68094040(*piVar1,&uStack_40);
    thunk_EXT_FUN_0000e680(&uStack_30,s__s__dx__68139914,s_ENC_ZOOM_8024553c,param_1[0x6a0] + 1);
    FUN_6809db98(*piVar1,0x1d);
    uVar3 = 4;
  }
  FUN_6809dba0(param_1[0xd],uVar3,(int)(short)((short)uStack_3c + 2),&uStack_30);
  return;
}

