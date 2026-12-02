// FUN_680f9598 @ 0x680f9598 (74 bytes)

char FUN_680f9598(undefined4 param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = (char)param_2;
  DAT_8059259a = cVar1 + -0x25;
  cVar2 = *(char *)(param_2 + 0x80592593);
  if (DAT_8059259b == param_2) {
    cVar2 = cVar2 == '\0';
    *(char *)(param_2 + 0x80592593) = cVar2;
  }
  if (cVar2 != '\0') {
    DAT_8059259a = cVar1 + -0x20;
  }
  DAT_8059259b = cVar1;
  prm_set(&DAT_82e009d0,1,0,0xffffffff);
  return DAT_8059259a;
}

