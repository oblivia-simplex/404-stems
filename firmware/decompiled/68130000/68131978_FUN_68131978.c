// FUN_68131978 @ 0x68131978 (86 bytes)

void FUN_68131978(int param_1,undefined4 param_2)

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
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68084c18(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

