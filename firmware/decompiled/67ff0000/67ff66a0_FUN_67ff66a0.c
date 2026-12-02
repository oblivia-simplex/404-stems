// FUN_67ff66a0 @ 0x67ff66a0 (122 bytes)

undefined4 FUN_67ff66a0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = 0x21;
  iVar4 = 6;
  uVar3 = 0;
  iVar1 = 0;
  switch(param_1) {
  case 0x17:
    uVar2 = 0x17;
    iVar4 = 1;
    break;
  case 0x18:
    uVar2 = 0x18;
    iVar4 = 3;
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    goto switchD_67ff66b6_caseD_19;
  case 0x21:
    break;
  case 0x22:
    if (DAT_80592602 == '\0') goto LAB_67ff6718;
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      *param_2 = 2;
      return 0xff;
    }
    uVar2 = 0x22;
    goto LAB_67ff66e2;
  default:
    *param_2 = 0;
    return 0;
  }
  if ((&DAT_80592600)[iVar4] == '\0') {
LAB_67ff6718:
    *param_2 = 0;
    return 0;
  }
LAB_67ff66e2:
  iVar1 = FUN_6809f9e0(uVar2);
  uVar3 = 0x1f;
  if (iVar1 != 0) {
    uVar3 = 0xff;
  }
switchD_67ff66b6_caseD_19:
  *param_2 = iVar1;
  return uVar3;
}

