// FUN_6811ca90 @ 0x6811ca90 (440 bytes)

void FUN_6811ca90(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = FUN_68088648(param_2,1);
  iVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088630(param_2,3);
  uVar3 = FUN_68084c60(param_2,uVar3);
  uVar4 = FUN_68088630(param_2,4);
  uVar4 = FUN_68084cf8(param_2,uVar4);
  uVar5 = FUN_68088648(param_2,5);
  FUN_68088630(param_2,6);
  uVar6 = FUN_68084308();
  *(undefined4 *)(param_1 + 0x9c) = uVar6;
  uVar7 = FUN_68088648(param_2,7);
  uVar6 = FUN_68088648(param_2,8);
  *(undefined4 *)(param_1 + 0xa0) = uVar6;
  uVar6 = FUN_68088630(param_2,9);
  uVar8 = FUN_68088630(param_2,10);
  uVar8 = FUN_680835d8(param_2,uVar8);
  *(undefined4 *)(param_1 + 0xa4) = uVar8;
  uVar8 = FUN_68088630(param_2,0xb);
  uVar8 = FUN_680835d8(param_2,uVar8);
  *(undefined4 *)(param_1 + 0xa8) = uVar8;
  FUN_6807f2c8(param_1,uVar3,uVar4,uVar5);
  iVar9 = FUN_6807feb0(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x1124,0x12,uVar6,0);
  iVar10 = 3;
  if (-1 < iVar9) {
    iVar10 = iVar9;
  }
  *(int *)(param_1 + 0xac) = iVar10;
  *(undefined1 *)(param_1 + 200) = 0;
  FUN_68084bd8(param_1,iVar1 + 1,iVar2 + 1);
  FUN_680396b8(param_1,uVar7 & ~((int)uVar7 >> 0x1f));
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x9c));
  switch(*(undefined4 *)(param_1 + 0xac)) {
  case 0:
  case 1:
  case 2:
    iVar10 = FUN_6809a468(*(undefined4 *)(param_1 + 0x84),0x80241d2a);
    iVar10 = iVar10 + 2;
    break;
  default:
    iVar10 = FUN_6809a468(*(undefined4 *)(param_1 + 0x84),0x80241d2a);
    break;
  case 9:
    iVar10 = FUN_6809a468(*(undefined4 *)(param_1 + 0x84),0x80241d2a);
    iVar10 = iVar10 + 4;
    break;
  case 0xd:
    iVar10 = FUN_6809a468(*(undefined4 *)(param_1 + 0x84),0x80241d2a);
    iVar10 = iVar10 + 9;
    break;
  case 0xe:
    iVar10 = FUN_6809a468(*(undefined4 *)(param_1 + 0x84),0x80241d2a);
    iVar10 = iVar10 + 0x10;
    break;
  case 0x11:
    iVar10 = FUN_6809a468(*(undefined4 *)(param_1 + 0x84),0x80241d2a);
    iVar10 = iVar10 + -2;
  }
  FUN_68039848(param_1,iVar10);
  if (*(int *)(param_1 + 0xa0) == 0) {
    *(undefined2 *)(param_1 + 0x34) = 0x101;
    *(undefined1 *)(param_1 + 0x37) = 1;
  }
  FUN_68084c58(param_1,0x32);
  *(undefined2 *)(param_1 + 0xc9) = 0x20;
  *(undefined2 *)(param_1 + 0x109) = 0x20;
  return;
}

