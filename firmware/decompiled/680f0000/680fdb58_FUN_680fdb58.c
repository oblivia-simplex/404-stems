// FUN_680fdb58 @ 0x680fdb58 (56 bytes)

undefined4 FUN_680fdb58(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0x40 && param_2 != 0x24) {
    return 0;
  }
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

