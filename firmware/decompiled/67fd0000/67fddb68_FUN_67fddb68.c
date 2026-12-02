// FUN_67fddb68 @ 0x67fddb68 (52 bytes)

void FUN_67fddb68(void)

{
  char cVar1;
  
  cVar1 = DAT_80592248;
  if ((DAT_80592244 == '\0') && (DAT_80592247 != 10)) {
    DAT_80592248 = DAT_80592248 + '\x01';
    if (cVar1 < *(char *)(DAT_80592247 + 0x801fa8c8)) {
      return;
    }
    DAT_80592248 = '\0';
  }
  return;
}

