// FUN_6813cc38 @ 0x6813cc38 (210 bytes)

void FUN_6813cc38(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_68088648(param_2,1);
  *(undefined4 *)(param_1 + 300) = uVar1;
  uVar1 = FUN_68088648(param_2,2);
  *(undefined4 *)(param_1 + 0x130) = uVar1;
  uVar1 = FUN_68088648(param_2,3);
  *(undefined4 *)(param_1 + 0x134) = uVar1;
  uVar1 = FUN_68088648(param_2,4);
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  uVar1 = FUN_68088630(param_2,5);
  uVar1 = FUN_68084c60(param_2,uVar1);
  uVar2 = FUN_68088630(param_2,6);
  uVar2 = FUN_68084cf8(param_2,uVar2);
  uVar3 = FUN_68088630(param_2,7);
  uVar3 = FUN_68084cf8(param_2,uVar3);
  *(undefined4 *)(param_1 + 0x128) = uVar3;
  FUN_6807f2c8(param_1,uVar1,uVar2,uVar3);
  *(byte *)(param_1 + 0xa8) = (byte)~(byte)((uint)*(undefined4 *)(param_1 + 0x128) >> 0x18) >> 7;
  FUN_68084bd8(param_1,*(undefined4 *)(param_1 + 300),*(undefined4 *)(param_1 + 0x130));
  FUN_68081da8(param_1,*(undefined4 *)(param_1 + 300),*(undefined4 *)(param_1 + 0x130),
               *(undefined4 *)(param_1 + 0x134),*(undefined4 *)(param_1 + 0x138));
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6813c9f0(param_1);
  *(undefined4 *)(param_1 + 0x11c) = 5;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 1000;
  return;
}

