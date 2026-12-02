// FUN_6811a118 @ 0x6811a118 (256 bytes)

void FUN_6811a118(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2c [16];
  
  iVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088630(param_2,3);
  FUN_68088630(param_2,4);
  uVar4 = FUN_68084308();
  *(undefined4 *)(param_1 + 0x29c) = uVar4;
  uVar4 = FUN_68088630(param_2,5);
  uVar4 = FUN_680835d8(param_2,uVar4);
  *(undefined4 *)(param_1 + 0x2a0) = uVar4;
  uVar4 = FUN_68088630(param_2,6);
  uVar4 = FUN_680835d8(param_2,uVar4);
  *(undefined4 *)(param_1 + 0x2a4) = uVar4;
  uVar4 = FUN_68088630(param_2,7);
  func_0x68082d10(param_1,param_1 + 0x9c,uVar3,0x200);
  uVar5 = FUN_6807feb0(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x10ec,3,uVar4,0);
  *(uint *)(param_1 + 0x2a8) = uVar5 & ~((int)uVar5 >> 0x1f);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x29c));
  FUN_68087f70(*(undefined4 *)(param_1 + 0x84),auStack_2c,uVar3);
  iVar6 = FUN_6809b1f0(auStack_2c);
  iVar7 = FUN_6809da98(auStack_2c);
  if (*(int *)(param_1 + 0x2a8) == 2) {
    iVar1 = (iVar1 - iVar6) + -3;
  }
  else if (*(int *)(param_1 + 0x2a8) == 1) {
    iVar1 = iVar1 - (iVar6 + 2) / 2;
  }
  FUN_68084bd8(param_1,iVar1,uVar2);
  FUN_68084c18(param_1,iVar6 + 2,iVar7 + 1);
  FUN_68084c58(param_1,0x32);
  return;
}

