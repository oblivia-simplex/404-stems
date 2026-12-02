// FUN_6815bbb8 @ 0x6815bbb8 (90 bytes)

bool FUN_6815bbb8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_c4 [180];
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xbc8) != 0) {
      uVar1 = FUN_6809e3a0(auStack_c4);
      FUN_68091eb8(uVar1,0);
      *(undefined1 *)(param_1 + 0xc54) = 1;
      FUN_6809e3e0(auStack_c4);
    }
  }
  else {
    FUN_6803df30(*(int *)(param_1 + 0xbc8),param_2);
    if (param_3 != 100) {
      FUN_68081e38(*(undefined4 *)(param_1 + 0xbc8),param_3,1);
    }
    *(undefined1 *)(param_1 + 0xc54) = 1;
  }
  return param_2 != 0;
}

