// FUN_68079b0c @ 0x68079b0c (68 bytes)

undefined4 FUN_68079b0c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_18;
  
  uVar2 = 0xffffffff;
  iStack_18 = 0;
  if (((param_1 & 0xffff) >> 8 == 6) && (iVar1 = FUN_68079ac6(param_1), iVar1 != 0)) {
    uVar2 = 1;
    FUN_6805ce46(&iStack_18);
    if ((*(int *)(DAT_68079d64 + -0x18 + iVar1) == iStack_18) &&
       (iVar1 = FUN_68079572(iVar1,param_1), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

