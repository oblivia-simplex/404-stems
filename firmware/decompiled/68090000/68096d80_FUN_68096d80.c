// FUN_68096d80 @ 0x68096d80 (82 bytes)

void FUN_68096d80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  switch(param_2) {
  case 0x2a:
    break;
  default:
    goto switchD_68096d8e_caseD_2b;
  case 0x2c:
    uVar2 = 1;
    break;
  case 0x31:
    uVar2 = 2;
    break;
  case 0x36:
    uVar2 = 3;
    break;
  case 0x3b:
    uVar2 = 4;
  }
  iVar1 = FUN_6809fad0(0x82dfeed0,0x27c,uVar2);
  if (iVar1 != 0) {
    if (0x30 < iVar1) {
      return;
    }
    FUN_680a3d30(0x82dfeed0,(int)(short)param_2,1,0xffffffff);
    return;
  }
switchD_68096d8e_caseD_2b:
  return;
}

