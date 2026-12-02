// FUN_6812fa50 @ 0x6812fa50 (626 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6812fa50(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  if (param_1[0x6a0] != 0) {
    return 1;
  }
  if (param_2 == 3) {
    if (DAT_80bcf23a != '\0') {
      uVar2 = (**(code **)(*param_1 + 0x164))(param_1,3,param_3);
      uVar4 = 3;
LAB_6812fb04:
      FUN_680870b0(param_1 + 0x69b,uVar2,uVar4,0);
      return 1;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((iVar1 != 0) || (iVar1 = FUN_680a8190(&DAT_82dffc88,0x8d,0), iVar1 != 0)) {
      return 1;
    }
    iVar1 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(param_1[0x6a9] +
                                            ((uint)(param_1[0x6a9] >> 0x1f) >> 0x1c) >> 4) + 0x17),
                       0xffffffff);
    if (iVar1 != 0) {
LAB_6812fc34:
      FUN_6809e748(0x82dfd314,0x72,0);
      return 1;
    }
    FUN_680a6c90(&DAT_82dffc88,0x44,1,0);
    uVar2 = (**(code **)(*param_1 + 0x164))(param_1,3,param_3);
    uVar4 = 3;
  }
  else if (param_2 == 2) {
    if (DAT_80bcf23a != '\0') {
      uVar2 = (**(code **)(*param_1 + 0x164))(param_1,2,param_3);
      uVar4 = 2;
      goto LAB_6812fb04;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(param_1[0x6a9] +
                                            ((uint)(param_1[0x6a9] >> 0x1f) >> 0x1c) >> 4) + 0x17),
                       0xffffffff);
    if (iVar1 != 0) goto LAB_6812fc34;
    FUN_680a6c90(&DAT_82dffc88,0x44,1,0);
    uVar2 = (**(code **)(*param_1 + 0x164))(param_1,2,param_3);
    uVar4 = 2;
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    if (DAT_80bcf23a != '\0') {
      return 1;
    }
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      iVar1 = _DAT_82e00a60;
      if (_DAT_82e00a20 == 0) {
        iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar1 == 0) {
          pcVar5 = *(code **)(_DAT_82e009d0 + 8);
          iVar1 = (int)(short)((short)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c) >> 4) + 0x21);
        }
        else {
          iVar1 = 10;
          pcVar5 = *(code **)(_DAT_82e009d0 + 8);
        }
        iVar1 = (*pcVar5)(&DAT_82e009d0,iVar1,0xffffffff);
      }
      iVar3 = FUN_68086f70(param_1,param_3);
      FUN_680870b0(param_1 + 0x69b,iVar3 * 100 + iVar1 % 100,1,0);
      return 1;
    }
    uVar2 = (**(code **)(*param_1 + 0x164))(param_1,1,param_3);
    uVar4 = 1;
  }
  FUN_680870b0(param_1 + 0x69b,uVar2,uVar4,0);
  return 1;
}

