// FUN_68087f08 @ 0x68087f08 (92 bytes)

undefined4 FUN_68087f08(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    FUN_680a34e8(1000);
  }
  iVar1 = FUN_68094b50(param_1);
  if (iVar1 == -1) {
    return 0xffffff86;
  }
  iVar1 = FUN_68094b50(param_1);
  if (iVar1 == 0) {
    return 0xffffff84;
  }
  iVar1 = FUN_68094b50(param_1);
  if (iVar1 == 1) {
    iVar1 = FUN_6809f8b8(param_1);
    if (-1 < iVar1) {
      uVar2 = 0;
      if (iVar1 < 0x400) {
        uVar2 = 0xffffff80;
      }
      return uVar2;
    }
    return 0xffffff82;
  }
  return 0xffffff83;
}

