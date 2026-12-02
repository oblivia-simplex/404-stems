// FUN_68119348 @ 0x68119348 (228 bytes)

void FUN_68119348(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = FUN_68083478(0x82e02510);
  iVar2 = FUN_68086a78(uVar1,1,1);
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 != 0) {
    FUN_68081e38(iVar2,0x23,1);
  }
  *(undefined2 *)(param_1 + 0x40) = 6;
  uStack_18 = uRam8022db0c;
  uStack_1c = uRam8022db08;
  uStack_20 = uRam8022db04;
  uStack_24 = uRam8022db00;
  uVar1 = FUN_6809e5d4(0x844);
  iVar2 = FUN_68142c30(uVar1,*(undefined4 *)(param_1 + 0x14),&uStack_24);
  *(int *)(param_1 + 0x1c) = iVar2;
  *(undefined4 *)(iVar2 + 0x838) = 0xffffffff;
  iVar2 = FUN_680854f8(0x1ff);
  *(int *)(param_1 + 0x20) = iVar2 + -0x100;
  *(undefined4 *)(param_1 + 0x24) = 0;
  iVar2 = FUN_680854f8(0x32);
  *(int *)(param_1 + 0x28) = iVar2 + 0x32;
  iVar2 = FUN_680854f8(10);
  uVar3 = (-2 - iVar2) * *(int *)(param_1 + 0x20);
  iVar4 = (int)((longlong)(int)uVar3 * -0x7f7f7f7f + ((ulonglong)uVar3 << 0x20) >> 0x20);
  *(int *)(param_1 + 0x2c) = (iVar4 >> 7) - (iVar4 >> 0x1f);
  *(int *)(param_1 + 0x30) = iVar2 + 2;
  *(int *)(param_1 + 0x34) = 0x78 / (iVar2 + 2) + (*(int *)(param_1 + 0x28) * (-2 - iVar2)) / 200;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_68119430(param_1,(int)*(short *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

