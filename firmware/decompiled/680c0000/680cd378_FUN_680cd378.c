// FUN_680cd378 @ 0x680cd378 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cd378(int *param_1,short *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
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
  uVar3 = *(uint *)(param_2 + 2);
  if ((int)uVar3 < 0x6b) {
    if (uVar3 != 0) {
      if (uVar3 != 1) goto LAB_680cd40c;
      goto LAB_680cd3ae;
    }
  }
  else if (uVar3 != 0x6b && uVar3 != 0x75) {
    if (uVar3 != 0x89) goto LAB_680cd40c;
LAB_680cd3ae:
    iVar2 = param_1[0x69b];
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x56a) = 1;
      uVar3 = *(uint *)(param_2 + 2);
    }
  }
  if (uVar3 < 2) {
    iVar2 = param_1[0x69b];
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x56a) = 1;
    }
    FUN_68087220();
    if (param_1[0x69c] != 0) {
      FUN_6808a910(param_1 + 0xe,1,1);
      param_1[0x69c] = 0;
      (**(code **)(*param_1 + 0xcc))(param_1);
      _DAT_80592438 = CONCAT11(DAT_80592439,1);
      if (DAT_80592439 != '\0') {
        return;
      }
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      _DAT_80592438 = 0x100;
      DAT_8059243a = 0;
      return;
    }
  }
  (**(code **)(*param_1 + 0xcc))(param_1);
  if (*param_2 != 2) {
    return;
  }
  if (param_2[1] != 2) {
    return;
  }
LAB_680cd40c:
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
    uVar4 = 7;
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
    thunk_EXT_FUN_0000e680(&uStack_30,s__s__dx__680cd36c,s_ENC_ZOOM_8024553c,param_1[0x6a0] + 1);
    FUN_6809db98(*piVar1,0x1d);
    uVar4 = 4;
  }
  FUN_6809dba0(param_1[0xd],uVar4,(int)(short)((short)uStack_3c + 2),&uStack_30);
  return;
}

