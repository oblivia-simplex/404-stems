// FUN_680836c0 @ 0x680836c0 (68 bytes)

uint FUN_680836c0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  
  uVar1 = param_1 & 0xff;
  uVar2 = uVar1 - 0x25;
  cVar3 = *(char *)(uVar1 + 0x80591bcb);
  if ((uint)DAT_80591bcf == (param_1 & 0xff)) {
    cVar3 = cVar3 == '\0';
    *(char *)(uVar1 + 0x80591bcb) = cVar3;
  }
  if (cVar3 != '\0') {
    uVar2 = param_1 + 0xe0;
  }
  DAT_80591bcf = (char)param_1;
  DAT_80591bce = (char)uVar2;
  return uVar2 & 0xff;
}

