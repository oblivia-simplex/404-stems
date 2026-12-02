// FUN_6815b050 @ 0x6815b050 (46 bytes)

void FUN_6815b050(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_c4 [180];
  
  if (*(int *)(param_1 + 0xbc8) != 0) {
    uVar1 = FUN_6809e3a0(auStack_c4,*(int *)(param_1 + 0xbc8));
    FUN_68091eb8(uVar1,param_2);
    *(undefined1 *)(param_1 + 0xc54) = 1;
    FUN_6809e3e0(auStack_c4);
  }
  return;
}

