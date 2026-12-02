// FUN_6810f640 @ 0x6810f640 (208 bytes)

void FUN_6810f640(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_30 [16];
  
  iVar1 = FUN_68088648(param_2,1);
  iVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088630(param_2,3);
  FUN_68088630(param_2,4);
  uVar4 = FUN_68084308();
  *(undefined4 *)(param_1 + 0x29c) = uVar4;
  uVar4 = FUN_68088630(param_2,5);
  uVar4 = FUN_680835d8(param_2,uVar4);
  *(undefined4 *)(param_1 + 0x2a0) = uVar4;
  uVar4 = FUN_68088648(param_2,6);
  *(undefined4 *)(param_1 + 0x2a8) = uVar4;
  uVar4 = FUN_68088648(param_2,7);
  *(undefined4 *)(param_1 + 0x2a4) = uVar4;
  FUN_68084bd8(param_1,iVar1 + 1,iVar2 + 1);
  func_0x68082d10(param_1,param_1 + 0x9c,uVar3,0x200);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x29c));
  FUN_68087f70(*(undefined4 *)(param_1 + 0x84),auStack_30,uVar3);
  iVar5 = FUN_6809b1f0(auStack_30);
  uVar3 = FUN_6809da98(auStack_30);
  FUN_68084c18(param_1,iVar5,uVar3);
  FUN_68084bd8(param_1,(iVar1 + 1) - (iVar5 + 1) / 2,iVar2 + 1);
  return;
}

