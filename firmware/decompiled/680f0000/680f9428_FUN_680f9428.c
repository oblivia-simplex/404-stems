// FUN_680f9428 @ 0x680f9428 (82 bytes)

void FUN_680f9428(int param_1,short param_2,short param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_c8 [180];
  
  FUN_6809e3a0(auStack_c8,*(undefined4 *)(param_1 + 0xc00));
  iVar1 = FUN_68093328(param_1 + 0x38,param_4);
  if (iVar1 != 0) {
    FUN_6809dad8(auStack_c8,0xffffff,0);
    FUN_68091eb8(auStack_c8,0xffffffff);
    FUN_68084220(auStack_c8,(int)param_2,(int)param_3,iVar1);
  }
  FUN_6809e3e0(auStack_c8);
  return;
}

