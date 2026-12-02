// FUN_68127990 @ 0x68127990 (106 bytes)

void FUN_68127990(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088648(param_2,3);
  uVar4 = FUN_68088648(param_2,4);
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68081da8(param_1,uVar1,uVar2,uVar3,uVar4);
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0x94) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

