// FUN_68115f58 @ 0x68115f58 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68115f58(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar2 = _DAT_82dfd318;
  if ((*(char *)(param_1 + 0x1ab0) != '\0') && (*(undefined1 *)(param_1 + 0x1ab0) = 0, iVar2 < 0)) {
    FUN_6809e748(0x82dfd314,0x77,0);
  }
  iVar2 = FUN_68093ee0();
  uVar1 = uRam80245a74;
  if (iVar2 != 0) {
    return;
  }
  uVar4 = (uint)DAT_82e0e755;
  *(bool *)(param_1 + 0x1a94) = uRam80245a74 != uVar4;
  if (uVar4 == 1) {
    if ((_DAT_82e0e978 != 0) || ((uVar1 != 1 && (iVar2 = sys_get(&DAT_80591adc,0xb,0), iVar2 == 3)))
       ) {
      *(undefined1 *)(param_1 + 0x1a9d) = 1;
    }
  }
  else if (uVar4 == 0 && uVar1 == 1) {
    FUN_680a2b80(0x82e01144,0x59,0,0);
  }
  else if (uVar4 == 2) {
    if (uVar1 == 2 || uVar1 == 0xffffffff) {
      iVar2 = *(int *)(param_1 + 0x1aa4);
    }
    else {
      uVar3 = FUN_68087d80(param_1,1);
      FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457 + 0xf,uVar3);
      iVar2 = *(int *)(param_1 + 0x1aa4);
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x1aa4) = 10;
      *(undefined1 *)(param_1 + 0x1a9e) = 1;
      *(byte *)(param_1 + 0x1a9f) = *(byte *)(param_1 + 0x1a9f) ^ 1;
      iVar2 = FUN_68093ee0(param_1);
    }
    else {
      *(int *)(param_1 + 0x1aa4) = iVar2 + -1;
      iVar2 = FUN_68093ee0(param_1);
    }
    if (iVar2 != 0) {
      return;
    }
  }
  if (*(char *)(param_1 + 0x1a94) == '\0') {
    if ((*(char *)(param_1 + 0x1a9d) == '\0') && (*(char *)(param_1 + 0x1a9e) == '\0'))
    goto LAB_68115b8c;
  }
  else {
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 != 0) {
      FUN_680899b8(param_1);
    }
    FUN_68115bd8(param_1,uVar4);
    FUN_68083390(param_1,_DAT_80592358,uVar4);
  }
  FUN_681158e8(param_1);
  FUN_68115de0(param_1);
  if (*(char *)(param_1 + 0x1a9d) != '\0') {
    *(undefined1 *)(param_1 + 0x1a9d) = 0;
  }
  if (*(char *)(param_1 + 0x1a9e) != '\0') {
    *(undefined1 *)(param_1 + 0x1a9e) = 0;
  }
LAB_68115b8c:
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a70));
  uRam80245a74 = uVar4;
  return;
}

