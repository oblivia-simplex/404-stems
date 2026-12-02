// FUN_680bad80 @ 0x680bad80 (98 bytes)

undefined4 FUN_680bad80(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 - 0x2bU < 6) {
    return 1;
  }
  if (param_2 == 0x22) {
    iVar1 = FUN_68093ee0(param_1);
    if (iVar1 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    iVar1 = FUN_680899d8(param_1);
    if (iVar1 != 0) {
      FUN_680899b8(param_1);
      return 1;
    }
  }
  else if ((param_2 != 0x10) || (iVar1 = FUN_6809f9e0(0x2a), iVar1 == 0)) {
    return 0;
  }
  DAT_80592599 = 0;
  FUN_680baaf0(param_1);
  FUN_68096e48();
  return 0;
}

