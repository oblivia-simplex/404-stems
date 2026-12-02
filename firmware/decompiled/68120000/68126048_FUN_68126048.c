// FUN_68126048 @ 0x68126048 (72 bytes)

void FUN_68126048(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint uStack_1c;
  
  uVar4 = param_2[5];
  uVar3 = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  uVar1 = *(ushort *)(param_2 + 4);
  local_20 = (uint)uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(ushort *)(param_1 + 0x16) = uVar1;
  uVar2 = *(undefined2 *)((int)param_2 + 0x12);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  *(undefined2 *)(param_1 + 0x2e) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_28 = 0;
  local_24 = 0;
  uStack_1c = local_20;
  uVar3 = thunk_EXT_FUN_00002d78(&local_28);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  local_24 = 2;
  local_28 = 0;
  uVar3 = thunk_EXT_FUN_0000290e(&local_28);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  return;
}

