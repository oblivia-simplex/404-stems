// FUN_67ff88a8 @ 0x67ff88a8 (132 bytes)

int FUN_67ff88a8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar1 = 10;
  }
  else if (((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0) ||
          (iVar1 = FUN_67ff8192(param_1), iVar1 == 0)) {
    iVar2 = FUN_6805940c(*(undefined4 *)(param_1 + 0xaa114),param_2);
    iVar1 = FUN_67ff8144(param_1,iVar2);
    if (iVar2 == 0x15) {
      iVar2 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
      iVar2 = *(int *)(*(int *)(param_1 + 0xaa06c) + iVar2 * 4 + 0x10e8);
    }
    else {
      iVar2 = 0;
    }
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e)) &&
       (iVar3 = FUN_67ff898c(param_1,1), iVar3 != 0)) {
      if (iVar1 != 0) {
        iVar3 = iVar1;
      }
      iVar1 = iVar3;
      if (iVar2 != 0) {
        FUN_680597d8(*(undefined4 *)(param_1 + 0xaa114),iVar2);
      }
    }
  }
  return iVar1;
}

