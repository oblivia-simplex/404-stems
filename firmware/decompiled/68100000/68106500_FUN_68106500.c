// FUN_68106500 @ 0x68106500 (220 bytes)

void FUN_68106500(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [16];
  
  iVar1 = FUN_68088648(param_2,1);
  iVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088630(param_2,3);
  FUN_68088630(param_2,4);
  uVar4 = FUN_68084308();
  *(undefined4 *)(param_1 + 0x29c) = uVar4;
  uVar4 = FUN_68088630(param_2,5);
  uVar4 = FUN_680835d8(param_2,uVar4);
  *(undefined4 *)(param_1 + 0x2a0) = uVar4;
  uVar4 = FUN_68088630(param_2,6);
  uVar4 = FUN_680835d8(param_2,uVar4);
  *(undefined4 *)(param_1 + 0x2a8) = uVar4;
  uVar4 = FUN_68088648(param_2,7);
  *(undefined4 *)(param_1 + 0x2ac) = uVar4;
  FUN_68084bd8(param_1,iVar1 + 1,iVar2 + 1);
  func_0x68082d10(param_1,param_1 + 0x9c,uVar3,0x200);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x29c));
  FUN_68087f70(*(undefined4 *)(param_1 + 0x84),auStack_28,uVar3);
  uVar3 = FUN_6809b1f0(auStack_28);
  uVar4 = FUN_6809da98(auStack_28);
  FUN_68084c18(param_1,uVar3,uVar4);
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x2ac) != 0) {
    uVar3 = 0x32;
  }
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  FUN_68084c58(param_1);
  return;
}

