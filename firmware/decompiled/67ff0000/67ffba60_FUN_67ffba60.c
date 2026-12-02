// FUN_67ffba60 @ 0x67ffba60 (366 bytes)

uint FUN_67ffba60(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  piVar1 = (int *)thunk_EXT_FUN_0000e434();
  iVar7 = *piVar1;
  if (param_4 == 0) {
    iVar2 = 0x26dd;
LAB_67ffbab4:
    *piVar1 = iVar2;
    return 0;
  }
  if (param_1 == 0) {
    iVar2 = 0x26dc;
    goto LAB_67ffbab4;
  }
  uVar6 = param_3 * param_2;
  if (uVar6 == 0) {
    iVar2 = 5;
    goto LAB_67ffbab4;
  }
  piVar5 = (int *)(param_4 + 0x2000);
  if (*(int *)(param_4 + 0x2018) != 0) {
    return 0;
  }
  iVar2 = *(int *)(param_4 + 0x201c);
  if (iVar2 != 0) goto LAB_67ffbab4;
  if (*(uint *)(param_4 + 0x2004) == 0) {
    uVar4 = 0;
LAB_67ffbb1a:
    uVar3 = FUN_680a4738(*(undefined4 *)(param_4 + 0x2014),1,0,0,1);
    *param_5 = uVar3;
    *param_6 = param_1;
    uVar8 = FUN_680a4708(*(undefined4 *)(param_4 + 0x2014),param_1,uVar6 - uVar4);
    iVar2 = (int)uVar8;
    if (iVar2 < 0) goto LAB_67ffbbc8;
    uVar4 = uVar4 + iVar2;
    if (iVar2 == 0) {
      iVar2 = *(int *)(&LAB_00002008 + param_4);
      uVar8 = FUN_680a4738(*(undefined4 *)(param_4 + 0x2014),(int)((ulonglong)uVar8 >> 0x20),0,0,1);
      if ((int)uVar8 == iVar2 && (int)((ulonglong)uVar8 >> 0x20) == 0) {
        *(undefined4 *)(param_4 + 0x2018) = 1;
        return uVar4;
      }
      goto LAB_67ffbbc8;
    }
  }
  else {
    if (uVar6 < *(uint *)(param_4 + 0x2004)) {
      thunk_EXT_FUN_0000f64e(param_1,*piVar5,uVar6);
      *piVar5 = *piVar5 + uVar6;
      *(uint *)(param_4 + 0x2004) = *(int *)(param_4 + 0x2004) - uVar6;
      *param_5 = *(undefined4 *)(param_4 + 0x2010);
      *param_6 = param_1;
      return uVar6;
    }
    thunk_EXT_FUN_0000f64e(param_1,*piVar5);
    *param_5 = *(undefined4 *)(param_4 + 0x2010);
    *param_6 = param_1;
    uVar4 = *(uint *)(param_4 + 0x2004);
    *piVar5 = param_4;
    *(undefined4 *)(param_4 + 0x2004) = 0;
    if (uVar4 <= uVar6 && uVar6 - uVar4 != 0) {
      param_1 = param_1 + uVar4;
      goto LAB_67ffbb1a;
    }
  }
  uVar3 = FUN_680a4738(*(undefined4 *)(param_4 + 0x2014),1,0,0,1);
  *(undefined4 *)(param_4 + 0x2010) = uVar3;
  uVar8 = FUN_680a4708(*(undefined4 *)(param_4 + 0x2014),param_4,0x2000);
  iVar2 = (int)uVar8;
  if (-1 < iVar2) {
    if (iVar2 != 0) {
      *piVar5 = param_4;
      *(int *)(param_4 + 0x2004) = iVar2;
      return uVar4;
    }
    iVar2 = *(int *)(&LAB_00002008 + param_4);
    uVar8 = FUN_680a4738(*(undefined4 *)(param_4 + 0x2014),(int)((ulonglong)uVar8 >> 0x20),0,0,1);
    if ((int)uVar8 == iVar2 && (int)((ulonglong)uVar8 >> 0x20) == 0) {
      *(undefined4 *)(param_4 + 0x2018) = 1;
      return uVar4;
    }
  }
LAB_67ffbbc8:
  *(int *)(param_4 + 0x201c) = *piVar1;
  *piVar1 = iVar7;
  return uVar4;
}

