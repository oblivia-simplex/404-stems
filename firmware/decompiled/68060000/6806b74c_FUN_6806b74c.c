// FUN_6806b74c @ 0x6806b74c (96 bytes)

undefined4 FUN_6806b74c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_6807b7d8();
  if (iVar1 == 2) {
    iVar1 = FUN_6807b7dc(param_1,1);
    iVar2 = FUN_6807b7dc(param_1,2);
    for (iVar3 = 0; iVar1 + iVar3 * 2 != iVar2; iVar3 = iVar3 + 1) {
      if (0x7f < *(ushort *)(iVar1 + iVar3 * 2)) {
        return 0;
      }
    }
  }
  else {
    iVar1 = FUN_6807b7dc(param_1,1);
    iVar2 = FUN_6807b7dc(param_1,2);
    for (iVar3 = 0; iVar1 + iVar3 != iVar2; iVar3 = iVar3 + 1) {
      if (0x7f < *(byte *)(iVar1 + iVar3)) {
        return 0;
      }
    }
  }
  return 1;
}

