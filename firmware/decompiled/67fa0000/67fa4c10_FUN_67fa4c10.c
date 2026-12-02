// FUN_67fa4c10 @ 0x67fa4c10 (34 bytes)

int * FUN_67fa4c10(void)

{
  int *piVar1;
  
  FUN_67fb085a(DAT_67fa5010,0);
  piVar1 = DAT_67fa5014;
  if (*DAT_67fa5014 == 0) {
    *DAT_67fa5014 = (int)DAT_67fa5014;
    piVar1[1] = (int)piVar1;
  }
  FUN_67fb0860(DAT_67fa5010,0);
  return DAT_67fa5014;
}

