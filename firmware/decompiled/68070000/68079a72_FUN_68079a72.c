// FUN_68079a72 @ 0x68079a72 (52 bytes)

int FUN_68079a72(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  
  iVar1 = DAT_68079d60;
  local_10 = 0;
  FUN_680786c8();
  FUN_6805ce46(&local_10);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_10;
  }
  iVar2 = FUN_6807990c(local_10);
  if (iVar2 == 0) {
    iVar2 = DAT_68079d60 + 0x10;
  }
  FUN_68078700(iVar1);
  return iVar2;
}

