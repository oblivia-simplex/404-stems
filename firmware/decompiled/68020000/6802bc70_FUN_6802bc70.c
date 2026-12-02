// FUN_6802bc70 @ 0x6802bc70 (52 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802bc70(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  if (0xf7 < *(byte *)(param_1 + 1)) {
    switch(*(byte *)(param_1 + 1)) {
    case 0xf8:
      if (_DAT_8059274c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802bc9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_8059274c)();
        return;
      }
      break;
    case 0xfa:
      if (_DAT_80592750 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802bcc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_80592750)();
        return;
      }
      break;
    case 0xfb:
      if (_DAT_80592754 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802bcd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_80592754)();
        return;
      }
      break;
    case 0xfc:
      if (_DAT_80592758 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_80592758)();
        return;
      }
      break;
    case 0xfe:
      iVar2 = FUN_6809a520();
      if (iVar2 == 0) {
        return;
      }
      _DAT_805925e8 = _DAT_805925e8 + 1;
    }
    return;
  }
  switch(iRam82e4e978) {
  case 0:
    uVar3 = *(uint *)(param_1 + 1);
    if ((uVar3 & 0xffffff) == 0x1041f0) {
      iRam82e4e978 = 1;
      uVar3 = *(uint *)(param_1 + 1);
    }
    if ((uVar3 & 0xffffff) == 0x2000f0) {
      iRam82e4e978 = 6;
      pcRam82e4e9c8 = (char *)0x82e4e989;
      uRam82e4e988 = 0x20;
      return;
    }
    return;
  case 1:
    iRam82e4e978 = (uint)((*(uint *)(param_1 + 1) & 0xffffff) == 0) << 1;
    return;
  case 2:
    if ((*(uint *)(param_1 + 1) & 0xffffff) != 0x120800) {
      iRam82e4e978 = 0;
      return;
    }
    iRam82e4e978 = 3;
    uRam82e4e980 = 0;
    return;
  case 3:
    uVar3 = *(uint *)(param_1 + 1) & 0xffffff;
    uRam82e4e980 = *(uint *)(param_1 + 1) << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                   (uVar3 >> 0x10) << 8;
    iRam82e4e978 = 4;
    return;
  case 4:
    uRam82e4e980 = *(byte *)(param_1 + 1) | uRam82e4e980;
    pcRam82e4e9c8 = (char *)0x82e4e989;
    uRam82e4e988 = *(undefined1 *)(param_1 + 2);
    cRam82e4e97c = *(undefined1 *)(param_1 + 3);
    iRam82e4e978 = 5;
    return;
  case 5:
    if (*(char *)(param_1 + 1) != -9) {
      pcVar1 = pcRam82e4e9c8 + 1;
      *pcRam82e4e9c8 = cRam82e4e97c;
      pcRam82e4e9c8 = pcVar1;
      cRam82e4e97c = *(char *)(param_1 + 1);
      if (*(char *)(param_1 + 2) != -9) {
        pcVar1 = pcRam82e4e9c8 + 1;
        *pcRam82e4e9c8 = cRam82e4e97c;
        pcRam82e4e9c8 = pcVar1;
        cRam82e4e97c = *(char *)(param_1 + 2);
        if (*(char *)(param_1 + 3) != -9) {
          pcVar1 = pcRam82e4e9c8 + 1;
          *pcRam82e4e9c8 = cRam82e4e97c;
          pcRam82e4e9c8 = pcVar1;
          cRam82e4e97c = *(undefined1 *)(param_1 + 3);
          return;
        }
      }
    }
    break;
  case 6:
    cRam82e4e97c = *(char *)(param_1 + 1);
    if (cRam82e4e97c != -9) {
      pcVar1 = pcRam82e4e9c8 + 1;
      *pcRam82e4e9c8 = cRam82e4e97c;
      pcRam82e4e9c8 = pcVar1;
      cRam82e4e97c = *(char *)(param_1 + 2);
      if (cRam82e4e97c != -9) {
        pcVar1 = pcRam82e4e9c8 + 1;
        *pcRam82e4e9c8 = cRam82e4e97c;
        pcRam82e4e9c8 = pcVar1;
        cRam82e4e97c = *(char *)(param_1 + 3);
        if (cRam82e4e97c != -9) {
          pcVar1 = pcRam82e4e9c8 + 1;
          *pcRam82e4e9c8 = cRam82e4e97c;
          pcRam82e4e9c8 = pcVar1;
          return;
        }
      }
    }
    uRam82e4e980 = 0x40000000;
    break;
  default:
    return;
  }
  iRam82e4e978 = 0;
  pcRam82e4e984 = pcRam82e4e9c8 + 0x7d1b1678;
  (*(code *)0x244f)(uRam80bcf230,0x82e4e980,pcRam82e4e9c8 + 0x7d1b1680,0xffffffff);
  return;
}

