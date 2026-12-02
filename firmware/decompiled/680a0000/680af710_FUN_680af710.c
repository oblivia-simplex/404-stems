// FUN_680af710 @ 0x680af710 (68 bytes)

void FUN_680af710(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_68087958(*(undefined2 *)(param_1 + 0x24),1);
  *(int *)(param_1 + 0x210) = iVar1;
  *(int *)(param_1 + 0x214) = iVar1 >> 0x1f;
  if (iVar1 == -100000) {
    *(undefined4 *)(param_1 + 0x218) = 0xfffe7960;
    *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x220) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x224) = 0xffffffff;
    return;
  }
  iVar2 = iVar1 / (int)((uint)*(ushort *)(param_1 + 0x24) << 1);
  *(int *)(param_1 + 0x218) = iVar1;
  *(int *)(param_1 + 0x21c) = iVar1 >> 0x1f;
  *(int *)(param_1 + 0x220) = iVar2;
  *(int *)(param_1 + 0x224) = iVar2 >> 0x1f;
  return;
}

