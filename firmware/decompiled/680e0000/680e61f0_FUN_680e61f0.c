// FUN_680e61f0 @ 0x680e61f0 (476 bytes)

/* WARNING: Possible PIC construction at 0x680e6470: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e61f0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  bool bVar6;
  
  if (param_2 == 0x22) {
    FUN_6809f9e0(0x2a);
    if ((char)param_1[8] != '\0') {
      *(undefined1 *)(param_1 + 8) = 0;
      goto FUN_68086860;
    }
  }
  else {
    if ((char)param_1[8] != '\0') {
      uVar1 = param_2 - 0x31;
      if (0x11 < uVar1) {
        return;
      }
      uVar4 = 1 << (uVar1 & 0xff);
      if ((uVar4 & 0x15000) != 0) {
        iVar2 = param_1[7];
        uVar3 = *(ushort *)(iVar2 + 6) - 1;
        if ((short)uVar3 < 1) {
          uVar3 = 0;
        }
        if ((int)*(short *)(iVar2 + 4) <= (int)(uint)uVar3) {
          uVar3 = *(short *)(iVar2 + 4) - 1;
        }
        if (*(ushort *)(iVar2 + 6) != uVar3) {
          *(ushort *)(iVar2 + 6) = uVar3;
        }
        goto FUN_68086860;
      }
      if ((uVar4 & 0x2a000) != 0) {
        iVar2 = param_1[7];
        uVar3 = *(ushort *)(iVar2 + 6) + 1;
        if ((short)uVar3 < 1) {
          uVar3 = 0;
        }
        if ((int)*(short *)(iVar2 + 4) <= (int)(uint)uVar3) {
          uVar3 = *(short *)(iVar2 + 4) - 1;
        }
        if (*(ushort *)(iVar2 + 6) != uVar3) {
          *(ushort *)(iVar2 + 6) = uVar3;
        }
        goto FUN_68086860;
      }
      if (uVar1 != 0) {
        return;
      }
      uVar3 = *(ushort *)(param_1[7] + 6);
      uVar1 = _DAT_80bcc418 - 1;
      if (uVar1 < 5) {
        iVar2 = (int)*(short *)(uVar1 * 0xc + -0x7fdf3e38);
      }
      else {
        iVar2 = 1;
      }
      if ((short)uVar3 < 0) {
        uVar3 = 0;
      }
      else if (iVar2 <= (int)(uint)uVar3) {
        uVar3 = (short)iVar2 - 1;
      }
      if ((_DAT_80bcd1fc == uVar3) || (_DAT_80bcd1fc = uVar3, 4 < uVar1)) {
        *(undefined1 *)(param_1 + 8) = 0;
        goto FUN_68086860;
      }
      _DAT_80249704 = *(undefined4 *)(*(int *)(uVar1 * 0xc + -0x7fdf3e3c) + (short)uVar3 * 8);
      goto SUB_6805c480;
    }
    if (((param_2 == 0x31) && (iVar2 = FUN_6809f9e0(0x2a), iVar2 != 0)) &&
       ((char)param_1[8] == '\0')) {
      bVar6 = _DAT_80bcc418 != 5;
      *(undefined1 *)(param_1 + 8) = 1;
      if (bVar6) {
        _DAT_80bcc418 = 5;
      }
      iVar2 = param_1[7];
      *(undefined2 *)(iVar2 + 4) = 0x1c;
      *(undefined2 *)(iVar2 + 6) = 0;
      iVar2 = param_1[7];
      uVar5 = _DAT_80bcd1fc + *(ushort *)(iVar2 + 6);
      uVar3 = 0;
      if (0 < (short)uVar5) {
        uVar3 = uVar5;
      }
      if ((int)*(short *)(iVar2 + 4) <= (int)(uint)uVar3) {
        uVar3 = *(short *)(iVar2 + 4) - 1;
      }
      if (*(ushort *)(iVar2 + 6) != uVar3) {
        *(ushort *)(iVar2 + 6) = uVar3;
      }
      goto FUN_68086860;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x90))(param_1,param_2);
  if (iVar2 == 0) {
    if (_DAT_80bcc418 != 1) {
      _DAT_80bcc418 = 1;
    }
    iVar2 = param_1[7];
    *(undefined2 *)(iVar2 + 4) = 0x19;
    *(undefined2 *)(iVar2 + 6) = 0;
    switch(param_2) {
    case 0x22:
      iVar2 = func_0x68084160(param_1);
      if (iVar2 != 0) {
        if (_DAT_80bcd1fc == 0) {
          return;
        }
        _DAT_80bcd1fc = 0;
        if (_DAT_80bcc418 - 1U < 5) {
          _DAT_80249704 = **(undefined4 **)((_DAT_80bcc418 - 1U) * 0xc + -0x7fdf3e3c);
SUB_6805c480:
          _DAT_80249720 = _DAT_80249720 & 0xfffffff9 | 2;
          return;
        }
      }
      break;
    case 0x23:
    case 0x3f:
                    /* WARNING: Could not recover jumptable at 0x680e62ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x70))(param_1,0);
      return;
    case 0x24:
    case 0x40:
                    /* WARNING: Could not recover jumptable at 0x680e634c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x70))(param_1,1);
      return;
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
      break;
    case 0x31:
    case 0x32:
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 8) = 1;
FUN_68086860:
        *(undefined1 *)(param_1 + 1) = 1;
        _DAT_80249720 = _DAT_80249720 | 1;
        return;
      }
    }
  }
  return;
}

