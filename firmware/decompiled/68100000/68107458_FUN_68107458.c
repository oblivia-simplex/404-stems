// FUN_68107458 @ 0x68107458 (34 bytes)

undefined4 FUN_68107458(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_68084a40();
  if (iVar1 != 0) {
    uVar2 = 0;
    switch(param_2) {
    case 0x23:
    case 0x3f:
      FUN_68084a48(param_1);
      uVar2 = 1;
      break;
    case 0x24:
    case 0x40:
      FUN_68084ae0(param_1);
      return 1;
    }
    return uVar2;
  }
  return 0;
}

