// FUN_68078cc8 @ 0x68078cc8 (62 bytes)

int FUN_68078cc8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e)) &&
     (iVar2 = FUN_68078968(param_1), iVar2 == 0)) {
    FUN_68063346(param_1);
    FUN_68070c80(param_1);
    iVar1 = DAT_68078f94;
    *(ushort *)(param_1 + 0xaa0a0) = *(ushort *)(param_1 + 0xaa0a0) & 0xfff8;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  return iVar2;
}

