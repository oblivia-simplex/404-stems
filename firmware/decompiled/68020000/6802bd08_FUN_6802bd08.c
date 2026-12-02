// FUN_6802bd08 @ 0x6802bd08 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802bd08(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = sys_get(&DAT_80591adc,0x145,0);
  if (iVar5 == 1) {
    return;
  }
  bVar3 = *(byte *)(param_1 + 1);
  bVar4 = *(byte *)(param_1 + 2);
  iVar5 = _DAT_805919b0 + 1;
  if (0xfe < _DAT_805919b0) {
    iVar5 = 0;
  }
  if (iVar5 == _DAT_805919b4) {
    return;
  }
  iVar2 = _DAT_805919b0 * 0xc;
  iVar1 = _DAT_805919b0 * 0xc;
  _DAT_805919b0 = iVar5;
  *(undefined2 *)(iVar1 + -0x7f4a185c) = 0x24;
  *(ushort *)(iVar2 + -0x7f4a185a) = bVar3 & 0xf | 0xc0;
  *(ushort *)(iVar2 + -0x7f4a1858) = (ushort)bVar4;
  *(undefined2 *)(iVar2 + -0x7f4a1856) = 0;
  return;
}

