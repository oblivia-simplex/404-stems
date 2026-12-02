// FUN_681271e8 @ 0x681271e8 (220 bytes)

void FUN_681271e8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_2c [2];
  undefined2 uStack_2a;
  
  uVar2 = FUN_68088648(param_2,1);
  uVar3 = FUN_68088648(param_2,2);
  uVar4 = FUN_68088648(param_2,3);
  uVar5 = FUN_68088648(param_2,4);
  uVar6 = FUN_68088630(param_2,5);
  uVar6 = FUN_68084c60(param_2,uVar6);
  uVar7 = FUN_68088630(param_2,6);
  uVar7 = FUN_68084cf8(param_2,uVar7);
  uVar8 = FUN_68088630(param_2,7);
  uVar8 = FUN_68084cf8(param_2,uVar8);
  FUN_6807f2c8(param_1,uVar6,uVar7,uVar8);
  *(byte *)(param_1 + 0xa8) = (byte)~(byte)((uint)uVar8 >> 0x18) >> 7;
  FUN_68084bd8(param_1,uVar2,uVar3);
  FUN_68081da8(param_1,uVar2,uVar3,uVar4,uVar5);
  uVar2 = FUN_6809a3b8((int)*(short *)(param_1 + 0x74));
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  uVar1 = FUN_6809a320();
  *(undefined1 *)(param_1 + 0xb0) = uVar1;
  uStack_2a = 0x75;
  uVar2 = FUN_6809f890(0x82e02518,auStack_2c);
  *(undefined4 *)(param_1 + 0xb4) = uVar2;
  FUN_6807f2c8(param_1,uVar6,uVar7,uVar8);
  FUN_68084c58(param_1,0x32);
  return;
}

