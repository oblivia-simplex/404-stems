// FUN_68139140 @ 0x68139140 (168 bytes)

void FUN_68139140(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088648(param_2,3);
  uVar4 = FUN_68088648(param_2,4);
  uVar5 = FUN_68088630(param_2,5);
  uVar5 = FUN_68084c60(param_2,uVar5);
  uVar6 = FUN_68088630(param_2,6);
  uVar6 = FUN_68084cf8(param_2,uVar6);
  uVar7 = FUN_68088630(param_2,7);
  uVar7 = FUN_68084cf8(param_2,uVar7);
  FUN_6807f2c8(param_1,uVar5,uVar6,uVar7);
  *(byte *)(param_1 + 0xa8) = (byte)~(byte)((uint)uVar7 >> 0x18) >> 7;
  *(undefined4 *)(param_1 + 0xa4) = uVar7;
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68081da8(param_1,uVar1,uVar2,uVar3,uVar4);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

