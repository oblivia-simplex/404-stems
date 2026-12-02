// FUN_6805f12e @ 0x6805f12e (118 bytes)

void FUN_6805f12e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_6807f3a2(*(undefined4 *)(param_1 + 0x88),0,
               ((uint)*(ushort *)(param_1 + 0x7a) + (uint)*(ushort *)(param_1 + 0x78)) * 0x200,
               param_4,param_2,param_3,param_4);
  iVar1 = FUN_6805e690(param_1,param_1 + 0x80,*(undefined4 *)(param_1 + 0x7c),
                       *(int *)(param_1 + 0x88),*(undefined2 *)(param_1 + 0x78),
                       *(undefined4 *)(param_1 + 0x8c),1);
  if (iVar1 == 0) {
    iVar1 = FUN_6805e690(param_1,param_1 + 0x84,
                         *(int *)(param_1 + 0x7c) + (uint)*(ushort *)(param_1 + 0x78) * 0x24,
                         *(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x78) * 0x200,
                         *(undefined2 *)(param_1 + 0x7a),*(undefined4 *)(param_1 + 0x90),0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 1;
    }
  }
  return;
}

