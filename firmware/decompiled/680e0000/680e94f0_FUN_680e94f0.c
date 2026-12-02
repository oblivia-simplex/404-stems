// FUN_680e94f0 @ 0x680e94f0 (106 bytes)

void FUN_680e94f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088648(param_2,3);
  uVar4 = FUN_68088648(param_2,4);
  uVar5 = FUN_68088648(param_2,5);
  *(undefined4 *)(param_1 + 0x9c) = uVar5;
  uVar5 = FUN_68088648(param_2,6);
  *(undefined4 *)(param_1 + 0xa0) = uVar5;
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68081da8(param_1,uVar1,uVar2,uVar3,uVar4);
  return;
}

