// FUN_68108078 @ 0x68108078 (184 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68108078(int *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((char)param_1[6] == '\0') {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    iVar1 = FUN_68055020(param_1,(int)*param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_68055020(param_1,(int)param_2[1]), iVar1 == 0)) {
      return 0;
    }
    *(undefined1 *)((int)param_1 + 0x19) = 1;
    _DAT_802496f0 = 0xffff;
  }
  iVar1 = FUN_68055020(param_1,(int)*param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_68055020(param_1,(int)param_2[1]), iVar1 == 0)) {
    iVar1 = param_1[8];
    if (0x2327f < iVar1) {
      return 1;
    }
  }
  else {
    param_1[7] = param_1[2];
    iVar1 = 0;
    param_1[8] = 0;
  }
  iVar2 = param_1[2];
  if ((param_1[7] != iVar2) && (param_1[8] = iVar1 + 1, 0x2327e < iVar1)) {
    return 1;
  }
  iVar1 = param_1[1];
  *(short *)(*param_1 + iVar2 * 2) = *param_2;
  uVar3 = param_1[5];
  *(short *)(iVar1 + iVar2 * 2) = param_2[1];
  param_1[2] = iVar2 + 1U;
  if (uVar3 <= iVar2 + 1U) {
    *(undefined1 *)(param_1 + 3) = 1;
    param_1[2] = 0;
    return 1;
  }
  return 1;
}

