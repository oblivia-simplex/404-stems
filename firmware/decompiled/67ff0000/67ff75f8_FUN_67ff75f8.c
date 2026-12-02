// FUN_67ff75f8 @ 0x67ff75f8 (54 bytes)

bool FUN_67ff75f8(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(&DAT_82e495ec + *(int *)(param_1 + 4) * 0x24) * param_2 * 2;
  return *(int *)(param_1 + 0xc) !=
         (*(int *)(&DAT_82e495ec + *(int *)(param_1 + 4) * 0x24) * param_2 * 2 >> 0x1f) +
         (uint)(0xfffffdff < uVar1) || uVar1 + 0x200 != *(int *)(param_1 + 8);
}

