// FUN_67fd6cf0 @ 0x67fd6cf0 (848 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd6cf0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 + 0xcU < 0x19) {
    iVar2 = param_1 - _DAT_82e00aec;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xc;
    }
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xc;
    }
    if (5 < _DAT_82e00ae8 - 1U) {
LAB_67fd6e00:
      FUN_680a6c90(&DAT_82dffc88,0x99,param_1,100);
      return;
    }
    iVar2 = iVar2 % 0xc;
    switch(_DAT_82e00ae8) {
    case 1:
      cVar1 = *(char *)(iVar2 + -0x7d1fef8c);
      break;
    case 2:
      cVar1 = *(char *)(iVar2 + -0x7d1fef7f);
      break;
    case 3:
      cVar1 = *(char *)(iVar2 + -0x7d1fef72);
      break;
    case 4:
      cVar1 = *(char *)(iVar2 + -0x7d1fef65);
      break;
    case 5:
      cVar1 = *(char *)(iVar2 + -0x7d1fef58);
      break;
    case 6:
      cVar1 = *(char *)(iVar2 + -0x7d1fef4b);
    }
    if (cVar1 == '\x01') goto LAB_67fd6e00;
  }
  if (param_1 + 0xdU < 0x19) {
    iVar3 = param_1 + 1;
    iVar2 = iVar3 - _DAT_82e00aec;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xc;
    }
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xc;
    }
    if (5 < _DAT_82e00ae8 - 1U) goto LAB_67fd706e;
    iVar2 = iVar2 % 0xc;
    switch(_DAT_82e00ae8) {
    case 1:
      cVar1 = *(char *)(iVar2 + -0x7d1fef8c);
      break;
    case 2:
      cVar1 = *(char *)(iVar2 + -0x7d1fef7f);
      break;
    case 3:
      cVar1 = *(char *)(iVar2 + -0x7d1fef72);
      break;
    case 4:
      cVar1 = *(char *)(iVar2 + -0x7d1fef65);
      break;
    case 5:
      cVar1 = *(char *)(iVar2 + -0x7d1fef58);
      break;
    case 6:
      cVar1 = *(char *)(iVar2 + -0x7d1fef4b);
    }
    if (cVar1 == '\x01') goto LAB_67fd706e;
  }
  if (param_1 + 0xbU < 0x19) {
    iVar3 = param_1 + -1;
    iVar2 = iVar3 - _DAT_82e00aec;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xc;
    }
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xc;
    }
    if (5 < _DAT_82e00ae8 - 1U) goto LAB_67fd706e;
    iVar2 = iVar2 % 0xc;
    switch(_DAT_82e00ae8) {
    case 1:
      cVar1 = *(char *)(iVar2 + -0x7d1fef8c);
      break;
    case 2:
      cVar1 = *(char *)(iVar2 + -0x7d1fef7f);
      break;
    case 3:
      cVar1 = *(char *)(iVar2 + -0x7d1fef72);
      break;
    case 4:
      cVar1 = *(char *)(iVar2 + -0x7d1fef65);
      break;
    case 5:
      cVar1 = *(char *)(iVar2 + -0x7d1fef58);
      break;
    case 6:
      cVar1 = *(char *)(iVar2 + -0x7d1fef4b);
    }
    if (cVar1 == '\x01') goto LAB_67fd706e;
  }
  if (0x18 < param_1 + 10U) goto LAB_67fd6fcc;
  iVar3 = param_1 + -2;
  iVar2 = iVar3 - _DAT_82e00aec;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xc;
  }
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xc;
  }
  if (5 < _DAT_82e00ae8 - 1U) goto LAB_67fd706e;
  iVar2 = iVar2 % 0xc;
  switch(_DAT_82e00ae8) {
  case 1:
    cVar1 = *(char *)(iVar2 + -0x7d1fef8c);
    goto joined_r0x67fd6f8a;
  case 2:
    cVar1 = *(char *)(iVar2 + -0x7d1fef7f);
joined_r0x67fd6f8a:
    if (cVar1 == '\x01') goto LAB_67fd706e;
    goto LAB_67fd6fcc;
  case 3:
    cVar1 = *(char *)(iVar2 + -0x7d1fef72);
    break;
  case 4:
    cVar1 = *(char *)(iVar2 + -0x7d1fef65);
    break;
  case 5:
    cVar1 = *(char *)(iVar2 + -0x7d1fef58);
    break;
  case 6:
    cVar1 = *(char *)(iVar2 + -0x7d1fef4b);
  }
  if (cVar1 != '\x01') {
LAB_67fd6fcc:
    if (0x18 < param_1 + 0xeU) {
      return;
    }
    iVar3 = param_1 + 2;
    iVar2 = iVar3 - _DAT_82e00aec;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xc;
    }
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0xc;
    }
    if (_DAT_82e00ae8 - 1U < 6) {
      iVar2 = iVar2 % 0xc;
      switch(_DAT_82e00ae8) {
      case 1:
        cVar1 = *(char *)(iVar2 + -0x7d1fef8c);
        break;
      case 2:
        cVar1 = *(char *)(iVar2 + -0x7d1fef7f);
        break;
      case 3:
        cVar1 = *(char *)(iVar2 + -0x7d1fef72);
        break;
      case 4:
        cVar1 = *(char *)(iVar2 + -0x7d1fef65);
        break;
      case 5:
        cVar1 = *(char *)(iVar2 + -0x7d1fef58);
        break;
      case 6:
        cVar1 = *(char *)(iVar2 + -0x7d1fef4b);
      }
      if (cVar1 != '\x01') {
        return;
      }
    }
  }
LAB_67fd706e:
  FUN_680a6c90(&DAT_82dffc88,0x99,iVar3,100);
  return;
}

