// FUN_67fe5ba0 @ 0x67fe5ba0 (460 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe5ba0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = 0;
  param_1[0x14] = 0;
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  param_1[0xb] = param_2;
  if (param_6 == 0) {
    iVar5 = 0;
    iVar6 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_6 + 0x10);
    iVar5 = *(int *)(param_6 + 0x14);
    iVar6 = *(int *)(param_6 + 0x1c);
    iVar1 = *(int *)(param_6 + 0x20);
  }
  param_1[0xc] = iVar1;
  param_1[0xd] = iVar5;
  param_1[0xe] = iVar6;
  param_1[0xf] = iVar3;
  if (param_7 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = param_1[9];
  }
  iVar1 = FUN_67fe9c88(param_1[10],*(int *)(param_3 * 0x24 + -0x7d1b6a18) != 1,param_6,param_1[8],
                       iVar1);
  *param_1 = iVar1;
  *(undefined4 *)param_1[1] = 1;
  iVar1 = _DAT_80bcc214 + 1;
  param_1[5] = _DAT_80bcc214;
  _DAT_80bcc214 = iVar1;
  param_1[2] = param_7;
  if (param_7 != 0) {
    *(undefined4 *)(param_7 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_7 + 0x40) = 0xffffffff;
    *(undefined4 *)(param_7 + 0x44) = 0xffffffff;
    *(undefined4 *)(param_7 + 0x30) = 0;
    *(undefined4 *)(param_7 + 0x34) = 0;
    *(undefined4 *)(param_7 + 0x38) = 0;
    *(undefined4 *)(param_7 + 0x3c) = 0;
    *(int **)(param_7 + 8) = param_1;
    *(int *)(param_7 + 0x14) = param_1[5];
    **(undefined4 **)(param_7 + 4) = 2;
    *(undefined4 *)(param_7 + 0xc) = 0;
    *(undefined4 *)(param_7 + 0x10) = 0;
  }
  FUN_67fea588(0x82e0e97c,param_1[10],param_7 != 0,param_1 + 0x10,param_1 + 0x11);
  param_1[3] = param_8;
  if (param_8 != 0) {
    *(undefined4 *)(param_8 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_8 + 0x40) = 0xffffffff;
    *(undefined4 *)(param_8 + 0x44) = 0xffffffff;
    *(undefined4 *)(param_8 + 0x30) = 0;
    *(undefined4 *)(param_8 + 0x34) = 0;
    *(undefined4 *)(param_8 + 0x38) = 0;
    *(undefined4 *)(param_8 + 0x3c) = 0;
    *(int **)(param_8 + 8) = param_1;
    *(int *)(param_8 + 0x14) = param_1[5];
    **(undefined4 **)(param_8 + 4) = 2;
    *(undefined4 *)(param_8 + 0xc) = 0;
    *(undefined4 *)(param_8 + 0x10) = 0;
  }
  param_1[4] = param_9;
  if (param_9 != 0) {
    *(undefined4 *)(param_9 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_9 + 0x40) = 0xffffffff;
    *(undefined4 *)(param_9 + 0x44) = 0xffffffff;
    *(undefined4 *)(param_9 + 0x30) = 0;
    *(undefined4 *)(param_9 + 0x34) = 0;
    *(undefined4 *)(param_9 + 0x38) = 0;
    *(undefined4 *)(param_9 + 0x3c) = 0;
    *(int **)(param_9 + 8) = param_1;
    *(int *)(param_9 + 0x14) = param_1[5];
    **(undefined4 **)(param_9 + 4) = 2;
    *(undefined4 *)(param_9 + 0xc) = 0;
    *(undefined4 *)(param_9 + 0x10) = 0;
  }
  smplcharge_init(*param_1,param_1[10],param_3,param_4,param_5);
  if (param_10 != 0) {
    *(undefined4 *)(*param_1 + 0x143e0) = 1;
  }
  FUN_67fe81c0(param_1[10]);
  uVar2 = param_1[0xb];
  _DAT_802496f0 = _DAT_802496f0 | 2;
  if ((uVar2 < 0x11) && ((1 << (uVar2 & 0xff) & 0x18020U) != 0)) {
    if (*param_1 == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = *(undefined4 *)(*param_1 + 0x14274);
    }
    FUN_67fea920(0x80249734,uVar4);
    uVar2 = param_1[0xb];
  }
  if (uVar2 != 7) {
    return;
  }
  if (*param_1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(*param_1 + 0x14274);
  }
  FUN_67fea920(0x80249734,uVar4);
  return;
}

