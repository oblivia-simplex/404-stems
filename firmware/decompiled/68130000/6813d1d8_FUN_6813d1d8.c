// FUN_6813d1d8 @ 0x6813d1d8 (124 bytes)

void FUN_6813d1d8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088648(param_2,3);
  *(undefined4 *)(param_1 + 0x9c) = uVar3;
  uVar3 = FUN_68088648(param_2,4);
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  uVar3 = FUN_68088648(param_2,5);
  *(undefined4 *)(param_1 + 0x2cc) = uVar3;
  uVar3 = FUN_68088648(param_2,6);
  *(undefined4 *)(param_1 + 0x2e0) = uVar3;
  *(undefined4 *)(param_1 + 0x2d0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68084c18(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

