// FUN_68105a00 @ 0x68105a00 (242 bytes)

void FUN_68105a00(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_30 [16];
  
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
  iVar5 = FUN_68088648(param_2,8);
  func_0x68082d10(param_1,param_1 + 0x9c,uVar3,0x200);
  uVar6 = FUN_6807feb0(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x10f8,7,uVar4,0);
  *(uint *)(param_1 + 0x2a8) = uVar6 & ~((int)uVar6 >> 0x1f);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x29c));
  FUN_68087f70(*(undefined4 *)(param_1 + 0x84),auStack_30,uVar3);
  iVar7 = FUN_6809b1f0(auStack_30);
  iVar9 = iVar7 + 2;
  iVar8 = FUN_6809da98(auStack_30);
  switch(*(undefined4 *)(param_1 + 0x2a8)) {
  case 1:
  case 5:
    iVar1 = iVar1 - iVar9 / 2;
    break;
  case 2:
  case 6:
    iVar1 = (iVar1 - iVar7) + -3;
    break;
  case 3:
    iVar9 = iVar5;
  }
  FUN_68084bd8(param_1,iVar1,uVar2);
  FUN_68084c18(param_1,iVar9,iVar8 + 1);
  return;
}

