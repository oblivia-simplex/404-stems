// FUN_681118d8 @ 0x681118d8 (424 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681118d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined2 uStack_20;
  
  uVar3 = *(uint *)(param_1 + 0x474);
  if ((uVar3 & 0xfffffffe) == 2) {
    iVar5 = *(int *)(param_1 + 0x484);
  }
  else {
    uStack_24 = 2;
    uStack_20 = 0xffff;
    uVar2 = FUN_6809f890(0x82e02518,&uStack_24);
    *(undefined4 *)(param_1 + 0x47c) = uVar2;
    uStack_24 = 0x10002;
    uStack_20 = 0xffff;
    iVar1 = FUN_6809f890(0x82e02518,&uStack_24);
    uVar3 = *(uint *)(param_1 + 0x474);
    iVar5 = iVar1 + *(int *)(param_1 + 0x47c) * 0x10;
    *(int *)(param_1 + 0x480) = iVar1;
    _DAT_80592618 = iVar5;
  }
  if ((uVar3 & 0xfffffffe) == 2) {
    iVar5 = *(int *)(param_1 + 0x484);
  }
  if (param_2 == 3) {
    if (*(char *)(param_1 + 0xa4) != '\0') {
      piVar4 = (int *)(param_1 + 0xa0);
      if (*(char *)(param_1 + 0xa7) == '\0') {
        iVar1 = (**(code **)(*piVar4 + 4))(piVar4,3,iVar5);
        uVar3 = iVar1 - param_3;
        if ((int)uVar3 < 0) {
          uVar3 = -uVar3;
        }
        if (2 < uVar3) goto LAB_68111a30;
        iVar1 = *(int *)(param_1 + 0xa0);
        *(undefined1 *)(param_1 + 0xa7) = 1;
      }
      else {
        iVar1 = *piVar4;
      }
      (**(code **)(iVar1 + 8))(piVar4,param_3,3,iVar5);
      FUN_68083d20();
    }
LAB_68111a30:
    uVar2 = *(undefined4 *)(param_1 + 0x4f0);
  }
  else if (param_2 == 2) {
    iVar1 = prj_get_param(0x82e2cd08,0x6b,iVar5);
    if (iVar1 == 0) goto LAB_68111a74;
    if (*(char *)(param_1 + 0xa4) != '\0') {
      piVar4 = (int *)(param_1 + 0xa0);
      if (*(char *)(param_1 + 0xa6) == '\0') {
        iVar1 = (**(code **)(*piVar4 + 4))(piVar4,2,iVar5);
        uVar3 = iVar1 - param_3;
        if ((int)uVar3 < 0) {
          uVar3 = -uVar3;
        }
        if (2 < uVar3) goto LAB_68111a6c;
        iVar1 = *(int *)(param_1 + 0xa0);
        *(undefined1 *)(param_1 + 0xa6) = 1;
      }
      else {
        iVar1 = *piVar4;
      }
      (**(code **)(iVar1 + 8))(piVar4,param_3,2,iVar5);
      FUN_68083d20();
    }
LAB_68111a6c:
    uVar2 = *(undefined4 *)(param_1 + 0x4ec);
  }
  else {
    if (param_2 != 1) goto LAB_68111a74;
    if (*(char *)(param_1 + 0xa4) != '\0') {
      piVar4 = (int *)(param_1 + 0xa0);
      if (*(char *)(param_1 + 0xa5) == '\0') {
        iVar1 = (**(code **)(*piVar4 + 4))(piVar4,1,iVar5);
        uVar3 = iVar1 - param_3;
        if ((int)uVar3 < 0) {
          uVar3 = -uVar3;
        }
        if (2 < uVar3) goto LAB_681119f4;
        iVar1 = *(int *)(param_1 + 0xa0);
        *(undefined1 *)(param_1 + 0xa5) = 1;
      }
      else {
        iVar1 = *piVar4;
      }
      (**(code **)(iVar1 + 8))(piVar4,param_3,1,iVar5);
      FUN_68083d20();
    }
LAB_681119f4:
    uVar2 = *(undefined4 *)(param_1 + 0x4e8);
  }
  *(undefined4 *)(param_1 + 0x4e4) = uVar2;
LAB_68111a74:
  if (*(int *)(param_1 + 0x550) != param_2) {
    FUN_6805e038(param_1);
  }
  *(int *)(param_1 + 0x550) = param_2;
  return;
}

