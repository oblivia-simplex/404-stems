// FUN_67ffd9d8 @ 0x67ffd9d8 (88 bytes)

void FUN_67ffd9d8(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  param_1 = param_1 + param_2 * 0x20;
  uVar2 = param_3[1];
  *(undefined4 *)(param_1 + 0x1000) = *param_3;
  *(undefined4 *)(param_1 + 0x1010) = uVar2;
  *(ushort *)(param_1 + 0x1006) =
       *(byte *)((int)param_3 + 9) & 7 | (*(byte *)(param_3 + 2) & 7) << 8;
  *(undefined2 *)(param_1 + 0x1004) = *(undefined2 *)((int)param_3 + 10);
  *(undefined2 *)(param_1 + 0x1014) = *(undefined2 *)(param_3 + 3);
  *(undefined4 *)(param_1 + 0x1008) = param_3[4];
  uVar1 = *(undefined2 *)(param_3 + 5);
  *(undefined2 *)(param_1 + 0x1016) = uVar1;
  *(undefined2 *)(param_1 + 0x101e) = uVar1;
  if (param_4 == 0) {
    return;
  }
  *(int *)(&LAB_00001018 + param_1) = param_4;
  *(ushort *)(param_1 + 0x101c) = *(ushort *)(param_1 + 0x101c) & 0xfff7 | 0x10;
  return;
}

