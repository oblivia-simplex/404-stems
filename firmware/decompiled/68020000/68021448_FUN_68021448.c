// FUN_68021448 @ 0x68021448 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68021448(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = prj_get_param(0x82e2cd08,0,0);
  DAT_8059259a = 0;
  uVar2 = iVar1 % 5 + 0x25;
  DAT_8059259b = (undefined1)uVar2;
  _DAT_805925b8 = 0;
  DAT_805925bc = 0;
  if (iVar1 < 5) {
    return;
  }
  *(undefined1 *)((uVar2 & 0xff) + 0x80592593) = 1;
  return;
}

