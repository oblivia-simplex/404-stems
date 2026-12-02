// FUN_6807996c @ 0x6807996c (92 bytes)

int FUN_6807996c(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  
  iVar1 = DAT_68079d60;
  local_10 = 0;
  FUN_680786c8();
  FUN_6805ce46(&local_10);
  iVar2 = FUN_6807990c(local_10);
  if (iVar2 == 0) {
    iVar2 = *(int *)(DAT_68079d60 + *(int *)(DAT_68079d60 + 0x14) * 0x478 + 0x244);
  }
  else {
    iVar2 = *(int *)(iVar2 + *(int *)(iVar2 + 4) * 0x478 + 0x234);
  }
  if ((iVar2 == 0) || ((*(byte *)(DAT_68079d64 + iVar2) & 1) == 0)) {
    iVar2 = 0;
  }
  FUN_68078700(iVar1);
  return iVar2;
}

