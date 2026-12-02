// FUN_680d3058 @ 0x680d3058 (40 bytes)

undefined4 FUN_680d3058(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_68084a40();
  if (iVar1 == 0) {
    if (param_2 == 0x24) {
      FUN_680d30b8(param_1);
    }
  }
  else {
    switch(param_2) {
    case 0x23:
    case 0x3f:
      FUN_68084a48(param_1);
      return 1;
    case 0x24:
    case 0x40:
      FUN_68084ae0(param_1);
      return 1;
    }
  }
  return 1;
}

