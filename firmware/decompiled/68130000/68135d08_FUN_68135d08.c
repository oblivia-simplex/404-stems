// FUN_68135d08 @ 0x68135d08 (214 bytes)

void FUN_68135d08(int param_1,undefined4 param_2)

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
  FUN_6807f2c8(param_1,uVar5,uVar7,0xffffffff);
  iVar8 = FUN_6809f890(0x82e02518,param_1 + 0x70);
  if (iVar8 < 0) {
    *(undefined1 *)(param_1 + 0xa8) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xa8) = 1;
    FUN_6807f2c8(param_1,uVar5,uVar6,iVar8);
  }
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68081da8(param_1,uVar1,uVar2,uVar3,uVar4);
  FUN_68084c58(param_1,0x32);
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

