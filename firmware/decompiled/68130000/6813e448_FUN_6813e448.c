// FUN_6813e448 @ 0x6813e448 (310 bytes)

void FUN_6813e448(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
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
  *(undefined4 *)(param_1 + 0xa4) = uVar7;
  uVar7 = FUN_68088630(param_2,8);
  uVar7 = FUN_68084cf8(param_2,uVar7);
  *(undefined4 *)(param_1 + 0xa8) = uVar7;
  uVar7 = FUN_68088630(param_2,9);
  uVar7 = FUN_68084cf8(param_2,uVar7);
  *(undefined4 *)(param_1 + 0x4b8) = uVar7;
  uVar7 = FUN_68088630(param_2,10);
  *(undefined4 *)(param_1 + 0xac) = uVar7;
  uVar7 = FUN_68088630(param_2,0xb);
  *(undefined4 *)(param_1 + 0xb0) = uVar7;
  FUN_6807f2c8(param_1,uVar5,*(undefined4 *)(param_1 + 0xa4),0xffffffff);
  func_0x68082d10(param_1,param_1 + 0xb4,*(undefined4 *)(param_1 + 0xac),0x200);
  func_0x68082d10(param_1,param_1 + 0x2b4,*(undefined4 *)(param_1 + 0xb0),0x200);
  iVar8 = FUN_6809f890(0x82e02518,param_1 + 0x70);
  if (iVar8 < 0) {
    *(undefined1 *)(param_1 + 0x4b4) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4b4) = 1;
    FUN_6807f2c8(param_1,uVar5,uVar6,iVar8);
  }
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68081da8(param_1,uVar1,uVar2,uVar3,uVar4);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

