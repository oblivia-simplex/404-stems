// FUN_681048d0 @ 0x681048d0 (44 bytes)

void FUN_681048d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_68083478(0x82e02510);
  iVar2 = FUN_68086a78(uVar1,1,1);
  *(int *)(param_1 + 0x1c) = iVar2;
  if (iVar2 != 0) {
    FUN_68081e38(iVar2,0x23,1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  return;
}

