// FUN_68131f30 @ 0x68131f30 (50 bytes)

void FUN_68131f30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_68088648(param_2,1);
  *(undefined4 *)(param_1 + 0x340) = uVar1;
  FUN_68084bd8(param_1,0,0);
  FUN_68084c18(param_1,0x80,0x40);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

