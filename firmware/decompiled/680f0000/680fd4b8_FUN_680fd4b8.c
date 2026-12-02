// FUN_680fd4b8 @ 0x680fd4b8 (66 bytes)

undefined4 FUN_680fd4b8(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0x40) {
    if (param_2 == 0x31) {
      FUN_680fd6d0(param_1);
    }
    else if (param_2 == 0x24) goto LAB_680fd4c8;
    return 0;
  }
LAB_680fd4c8:
  iVar1 = FUN_68084a40(param_1);
  if (iVar1 != 0) {
    FUN_68084ae0(param_1);
    FUN_68086860(param_1);
    return 1;
  }
  FUN_68083a68(param_1);
  FUN_68086860(param_1);
  return 1;
}

