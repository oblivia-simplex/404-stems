// FUN_6809f8b8 @ 0x6809f8b8 (52 bytes)

uint FUN_6809f8b8(char *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  uint local_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar2 = FUN_67fd75b0((int)*param_1,auStack_28);
  if (-1 < iVar2) {
    lVar1 = ((ulonglong)uStack_20 * (ulonglong)local_24 & 0xffffffff) * (ulonglong)uStack_1c;
    return (uint)lVar1 >> 10 |
           ((int)((ulonglong)uStack_20 * (ulonglong)local_24 >> 0x20) * uStack_1c +
           (int)((ulonglong)lVar1 >> 0x20)) * 0x400000;
  }
  return 0xffffffff;
}

