// FUN_67fdc358 @ 0x67fdc358 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdc358(void)

{
  int iVar1;
  
  _DAT_80591bce = 0;
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
  _DAT_80591bf0 = 0;
  DAT_80591bf4 = 0;
  if (4 < iVar1) {
    *(undefined1 *)(iVar1 + -0x7fa6e415) = 1;
  }
  _DAT_80591bce =
       CONCAT11((char)iVar1 +
                ((char)(uint)((ulonglong)((longlong)iVar1 * 0x66666667) >> 0x21) -
                (char)(iVar1 >> 0x1f)) * -5 + '%',DAT_80591bce);
  return;
}

