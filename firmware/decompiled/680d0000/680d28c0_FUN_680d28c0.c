// FUN_680d28c0 @ 0x680d28c0 (40 bytes)

undefined4 FUN_680d28c0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_68084a40();
  if (iVar1 != 0) {
    if (param_2 == 0x23) {
      FUN_68084a48(param_1);
    }
    else if (param_2 == 0x24) {
      FUN_68084ae0(param_1);
      return 1;
    }
  }
  return 1;
}

