// FUN_68124e68 @ 0x68124e68 (238 bytes)

void FUN_68124e68(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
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
  uVar4 = FUN_68088648(param_2,7);
  func_0x68082d10(param_1,param_1 + 0x9c,uVar3,0x200);
  *(undefined4 *)(param_1 + 0x2a8) = uVar4;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x29c));
  FUN_68087f70(*(undefined4 *)(param_1 + 0x84),auStack_2c,uVar3);
  iVar5 = FUN_6809b1f0(auStack_2c);
  iVar6 = FUN_6809da98(auStack_2c);
  iVar7 = *(int *)(param_1 + 0x2a8);
  if (iVar7 != 0) {
    if (iVar7 == 2) {
      iVar1 = (iVar1 - iVar5) + -9;
    }
    else {
      if (iVar7 != 1) goto LAB_68124f4a;
      iVar1 = iVar1 - (iVar5 + 8) / 2;
    }
  }
  FUN_68084bd8(param_1,iVar1,uVar2);
  FUN_68084c18(param_1,iVar5 + 8,iVar6 << 1);
LAB_68124f4a:
  FUN_68084c58(param_1,0x32);
  return;
}

