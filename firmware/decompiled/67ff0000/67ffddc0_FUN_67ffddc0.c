// FUN_67ffddc0 @ 0x67ffddc0 (36 bytes)

void FUN_67ffddc0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = iRam833c1d68;
  switch(param_1) {
  case 0:
    if (0 < iRam833c1d4c) {
      iRam833c1d4c = 0;
      iRam833c1d68 = param_1;
      iRam833c1d6c = iVar1;
      iRam833c1d70 = iRam833c1d70 + 1;
      return;
    }
    if (-1 < iRam833c1d4c) {
      iRam833c1d68 = param_1;
      iRam833c1d6c = iVar1;
      return;
    }
    iRam833c1d70 = iRam833c1d70 + -1;
    iRam833c1d4c = 0;
    iRam833c1d6c = iRam833c1d68;
    iRam833c1d68 = param_1;
    return;
  case 1:
    if (iRam833c1d68 == 0) {
code_r0x67ffde32:
      iRam833c1d4c = iRam833c1d4c + 1;
      iRam833c1d68 = param_1;
      iRam833c1d6c = iVar1;
      return;
    }
    if (iRam833c1d68 == 2) {
code_r0x67ffde58:
      if (iRam833c1d6c == 3) {
        iRam833c1d4c = iRam833c1d4c + 2;
        iRam833c1d68 = param_1;
        iRam833c1d6c = iVar1;
        return;
      }
      if (iRam833c1d6c == 0) {
        iRam833c1d4c = iRam833c1d4c + -2;
        iRam833c1d68 = param_1;
        iRam833c1d6c = iVar1;
        return;
      }
      iRam833c1d68 = param_1;
      iRam833c1d6c = iVar1;
      return;
    }
    if (iRam833c1d68 != 3) {
      iRam833c1d68 = param_1;
      iRam833c1d6c = iVar1;
      return;
    }
    break;
  case 2:
    if (iRam833c1d68 == 3) goto code_r0x67ffde32;
    if (iRam833c1d68 == 1) goto code_r0x67ffde58;
    if (iRam833c1d68 != 0) {
      iRam833c1d68 = param_1;
      iRam833c1d6c = iVar1;
      return;
    }
    break;
  case 3:
    if (iRam833c1d68 != 2) {
      if (iRam833c1d68 != 1) {
        iRam833c1d68 = param_1;
        iRam833c1d6c = iVar1;
        return;
      }
      goto code_r0x67ffde32;
    }
    break;
  default:
    iRam833c1d6c = iRam833c1d68;
    iRam833c1d68 = param_1;
    return;
  }
  iRam833c1d4c = iRam833c1d4c + -1;
  iRam833c1d6c = iRam833c1d68;
  iRam833c1d68 = param_1;
  return;
}

