// FUN_68106658 @ 0x68106658 (20 bytes)

undefined4 FUN_68106658(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  switch(param_2) {
  case 0x23:
  case 0x3f:
    iVar1 = FUN_68084a40(param_1);
    if (iVar1 != 0) {
      FUN_68084a48(param_1);
      return 1;
    }
    break;
  case 0x24:
  case 0x40:
    iVar1 = FUN_68084a40(param_1);
    if (iVar1 != 0) {
      FUN_68084ae0(param_1);
      return 1;
    }
    break;
  default:
    return 0;
  case 0x3d:
    iVar2 = *(int *)(param_1 + 0x34);
    iVar1 = iVar2;
    if (5 < iVar2) {
      iVar1 = iVar2 + -6;
    }
    if (iVar2 != iVar1) {
      *(int *)(param_1 + 0x34) = iVar1;
      return 1;
    }
    break;
  case 0x3e:
    iVar2 = *(int *)(param_1 + 0x34);
    iVar1 = iVar2;
    if (iVar2 < -1) {
      iVar1 = iVar2 + 6;
    }
    if (iVar2 != iVar1) {
      *(int *)(param_1 + 0x34) = iVar1;
      return 1;
    }
  }
  return 0;
}

