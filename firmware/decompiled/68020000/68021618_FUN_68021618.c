// FUN_68021618 @ 0x68021618 (80 bytes)

void FUN_68021618(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = prj_get_param(0x82e2cd08,0,0);
  DAT_8059259a = 0;
  uVar2 = iVar1 % 5 + 0x25;
  DAT_8059259b = (undefined1)uVar2;
  *(bool *)((uVar2 & 0xff) + 0x80592593) = 4 < iVar1;
  return;
}

