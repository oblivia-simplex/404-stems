// FUN_681118c0 @ 0x681118c0 (18 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681118c0(int param_1)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  FUN_68112fe0();
  uVar3 = thunk_FUN_68159be8(&DAT_82e0d748);
  if (*(char *)(param_1 + 0x468) != '\0') {
    uVar4 = thunk_FUN_68159be8(&DAT_82e0dea0);
    uVar3 = uVar3 | uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0x474);
  if (uVar4 == 2) {
    sVar2 = FUN_68099510();
    iVar7 = -1;
    iVar6 = (int)(short)(sVar2 + 0xe1);
  }
  else if (uVar4 == 3) {
    iVar7 = (int)*(short *)(param_1 + 0x484);
    iVar6 = 0x99;
  }
  else {
    if ((uVar4 & 0xfffffffe) == 2) {
      iVar6 = *(int *)(param_1 + 0x484);
    }
    else {
      uStack_1c = 2;
      uStack_18 = 0xffff;
      uVar5 = FUN_6809f890(0x82e02518,&uStack_1c);
      *(undefined4 *)(param_1 + 0x47c) = uVar5;
      uStack_1c = 0x10002;
      uStack_18 = 0xffff;
      iVar6 = FUN_6809f890(0x82e02518,&uStack_1c);
      *(int *)(param_1 + 0x480) = iVar6;
      iVar6 = iVar6 + *(int *)(param_1 + 0x47c) * 0x10;
      _DAT_80592618 = iVar6;
    }
    iVar7 = (int)(short)iVar6;
    iVar6 = 0x98;
  }
  iVar6 = prm_get(&DAT_82e009d0,iVar6,iVar7);
  uVar4 = (iVar6 - *(int *)(param_1 + 0x4e4)) / *(int *)(param_1 + 0x4d8);
  if (0x7f < (int)uVar4) {
    uVar4 = 0;
  }
  uVar1 = (int)uVar4 >> 0x1f;
  if (*(int *)(param_1 + 0x400) == iVar6) {
    if (*(uint *)(param_1 + 0x3f4) != (uVar4 & ~uVar1)) {
      uVar4 = uVar4 & ~uVar1;
      *(int *)(param_1 + 0x400) = iVar6;
      if (*(uint *)(param_1 + 0x3f4) != uVar4) goto LAB_681110c0;
    }
  }
  else {
    uVar4 = uVar4 & ~uVar1;
    *(int *)(param_1 + 0x400) = iVar6;
    if (*(uint *)(param_1 + 0x3f4) != uVar4) {
LAB_681110c0:
      *(uint *)(param_1 + 0x3f4) = uVar4;
      goto LAB_681110c4;
    }
  }
  if (uVar3 == 0) {
    return;
  }
LAB_681110c4:
  FUN_68095ad8(param_1);
  return;
}

