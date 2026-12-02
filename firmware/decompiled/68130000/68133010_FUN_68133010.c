// FUN_68133010 @ 0x68133010 (208 bytes)

void FUN_68133010(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined1 *)(param_1 + 0x4bc) = 0;
                    /* "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz01234567..." */
  *(char **)(param_1 + 0x4c0) = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_801f5b50;
  *(undefined2 *)(param_1 + 0x4be) = 0x5e;
  uVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088648(param_2,3);
  uVar4 = FUN_68088648(param_2,4);
  FUN_68088630(param_2,5);
  uVar5 = FUN_68084308();
  *(undefined4 *)(param_1 + 0x49c) = uVar5;
  uVar5 = FUN_68088648(param_2,6);
  *(undefined4 *)(param_1 + 0x4b0) = uVar5;
  uVar5 = FUN_68088648(param_2,7);
  *(undefined4 *)(param_1 + 0x4ac) = uVar5;
  uVar5 = FUN_68088648(param_2,8);
  *(undefined4 *)(param_1 + 0x4a4) = uVar5;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(undefined1 *)(param_1 + 0x94) = 1;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x49c));
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68084c18(param_1,uVar3,uVar4);
  *(undefined1 *)(param_1 + 0x4a8) = 1;
  FUN_68084c58(param_1,300);
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

