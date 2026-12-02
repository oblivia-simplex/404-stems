// FUN_68010550 @ 0x68010550 (98 bytes)

undefined4 FUN_68010550(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_680d2018(0x80b0e238,param_1);
  switch(iVar1) {
  case -0x7f:
    return 0xffffff80;
  case -0x7e:
  case -0x7c:
  case -0x75:
  case -0x74:
  case -0x73:
  case -0x72:
    return 0xffffff82;
  case -0x7d:
    return 0xffffff83;
  case -0x7b:
    return 0xffffff85;
  case -0x7a:
    return 0xffffff86;
  case -0x79:
    return 0xffffff81;
  case -0x78:
    return 0xffffff8a;
  case -0x77:
  case -0x76:
    return 0xffffff89;
  case -0x71:
    return 0xffffff92;
  case -0x70:
    return 0xffffff93;
  }
  if (iVar1 != 0) {
    return 0xffffff82;
  }
  return 0;
}

