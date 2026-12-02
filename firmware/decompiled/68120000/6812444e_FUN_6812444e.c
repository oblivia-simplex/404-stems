// FUN_6812444e @ 0x6812444e (76 bytes)

void FUN_6812444e(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = *param_2;
  uVar4 = param_2[3];
  param_1 = param_1 + param_3 * 0x24;
  uVar2 = param_2[1];
  uVar5 = param_2[2];
  *(undefined1 *)(param_1 + 0x120) = 0;
  uVar3 = param_2[5];
  *(undefined4 *)(param_1 + 0x100) = uVar2;
  uVar2 = param_2[4];
  iVar1 = param_2[6];
  *(undefined4 *)(param_1 + 0x104) = uVar6;
  *(undefined4 *)(param_1 + 0x108) = uVar2;
  *(undefined4 *)(param_1 + 0x10c) = uVar5;
  *(undefined4 *)(param_1 + 0x110) = uVar4;
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(uint *)(param_1 + 0x11c) = (uint)(iVar1 != 0);
  return;
}

