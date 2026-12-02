// FUN_680f95f0 @ 0x680f95f0 (40 bytes)

short FUN_680f95f0(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = prj_get_param(0x82e2cd08,0,0);
  sVar2 = prj_get_param(0x82e2cd08,1,0);
  return sVar2 + sVar1 * 0x10;
}

