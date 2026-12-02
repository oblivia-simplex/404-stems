// FUN_680ff6d0 @ 0x680ff6d0 (54 bytes)

void FUN_680ff6d0(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_c4 [180];
  
  uVar1 = FUN_6809e3a0(auStack_c4,*(undefined4 *)(param_1 + 0xc00));
  FUN_68091eb8(uVar1,0);
  FUN_6809dad8(auStack_c4,0xffffff,0);
  *(undefined4 *)(param_1 + 0x1a6c) = 0;
  FUN_6809e3e0(auStack_c4);
  return;
}

