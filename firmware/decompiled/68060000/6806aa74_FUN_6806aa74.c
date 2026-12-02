// FUN_6806aa74 @ 0x6806aa74 (82 bytes)

int FUN_6806aa74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_c;
  
  local_c = param_4;
  iVar1 = FUN_6807b880();
  iVar3 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_6807b892(param_1,1);
    if ((1 < uVar2) && (iVar3 = FUN_6807b996(param_1,&DAT_6806a5d4,1,1,1), iVar3 == 0)) {
      FUN_6807ba14(param_1,1,&local_c);
      iVar3 = FUN_680796d0((int)(char)local_c);
      if ((iVar3 != 0) && ((*(byte *)(DAT_6806aea0 + iVar3) & 1) != 0)) {
        return iVar3;
      }
      return 0;
    }
    iVar3 = FUN_6807996c();
  }
  return iVar3;
}

