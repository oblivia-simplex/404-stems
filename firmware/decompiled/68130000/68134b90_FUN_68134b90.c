// FUN_68134b90 @ 0x68134b90 (218 bytes)

void FUN_68134b90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  
  uVar1 = FUN_68088648(param_2,1);
  uVar8 = 2;
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088648(param_2,3);
  uVar4 = FUN_68088648(param_2,4);
  uVar5 = FUN_68088630(param_2,5);
  FUN_68088630(param_2,6);
  uVar6 = FUN_68084308();
  *(undefined4 *)(param_1 + 0x2a4) = uVar6;
  uVar6 = FUN_68088648(param_2,7);
  *(undefined4 *)(param_1 + 0x2a0) = uVar6;
  iVar7 = FUN_68088648(param_2,8);
  *(bool *)(param_1 + 0x2b0) = iVar7 != 0;
  uVar6 = FUN_68088648(param_2,9);
  *(undefined4 *)(param_1 + 0x2b4) = uVar6;
  func_0x68082d10(param_1,param_1 + 0x9c,uVar5,0x200);
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68084c18(param_1,uVar3,uVar4);
  *(undefined1 *)(param_1 + 0x94) = 1;
  if (*(int *)(param_1 + 0x2b4) == 0) {
    *(undefined1 *)(param_1 + 0x34) = 1;
    *(undefined1 *)(param_1 + 0x37) = 1;
  }
  if (*(int *)(param_1 + 0x2a4) == 0xe) {
    uVar8 = 4;
  }
  *(undefined4 *)(param_1 + 0x2a8) = 9;
  *(undefined4 *)(param_1 + 0x2ac) = uVar8;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

