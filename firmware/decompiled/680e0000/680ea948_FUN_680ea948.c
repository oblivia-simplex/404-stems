// FUN_680ea948 @ 0x680ea948 (38 bytes)

undefined4 FUN_680ea948(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_68084a40();
  if (iVar1 != 0) {
    switch(param_2) {
    case 0x23:
    case 0x3f:
      FUN_68084a48(param_1);
      return 1;
    case 0x24:
    case 0x40:
      FUN_68084ae0(param_1);
      return 1;
    }
  }
  FUN_680eaa18(param_1,param_2);
  return 1;
}

