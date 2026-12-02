// FUN_6801e9b8 @ 0x6801e9b8 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801e9b8(void)

{
  int iVar1;
  
  _DAT_8059259a = 0x2500;
  _DAT_805925b8 = 0;
  DAT_805925bc = 0;
  iVar1 = prj_get_param(0x82e2cd08,0,0);
  _DAT_8059259a =
       (ushort)(byte)((char)iVar1 +
                      ((char)(uint)((ulonglong)((longlong)iVar1 * 0x66666667) >> 0x21) -
                      (char)(iVar1 >> 0x1f)) * -5 + 0x25) << 8;
  return;
}

