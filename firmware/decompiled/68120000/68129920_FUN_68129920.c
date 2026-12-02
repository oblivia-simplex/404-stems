// FUN_68129920 @ 0x68129920 (30 bytes)

undefined4 FUN_68129920(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_68084a40();
  if (iVar1 != 0) {
    switch(param_2) {
    case 0x23:
    case 0x3f:
      FUN_68084a48(param_1);
      break;
    case 0x24:
    case 0x40:
      FUN_68084ae0(param_1);
      return 1;
    }
  }
  return 1;
}

