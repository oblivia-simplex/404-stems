// FUN_680538f8 @ 0x680538f8 (844 bytes)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_680538f8(int param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x4b4) == 2) {
    if (param_2 == 0x13) {
      if (*(char *)(param_1 + 0x685) == '\a') {
        *param_3 = 0;
        return 0;
      }
      if ((*(char *)(param_1 + 0xe54) == -1) || (iVar2 = FUN_6809f9e0(0x2a), iVar2 != 0))
      goto LAB_680539a4;
      param_2 = (uint)*(char *)(param_1 + 0xe54);
    }
    iVar2 = FUN_6809f9e0(0x2a);
    if ((iVar2 == 0) && (*(char *)(param_1 + 0x685) != '\b')) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0x10;
    }
    *param_3 = 1;
    uVar3 = (uint)*(byte *)(iVar2 + param_2 + param_1 + 0xd91);
    if (uVar3 == 0x7f) {
      return 0xffffff;
    }
    if (0x1f < uVar3) {
      return 0;
    }
    uVar6 = *(undefined4 *)(param_1 + (uVar3 & 0xf) * 4 + 0x644);
  }
  else {
    *param_3 = 0;
    if (0xf < param_2) {
      return 0;
    }
    cVar4 = *(char *)(param_1 + 0x685);
    *param_3 = 1;
    if (*(int *)(param_1 + cVar4 * 0x40 + param_2 * 4 + 0x688) == 0x7f) {
      return 0xffffff;
    }
    if (cVar4 == '\x03') {
      if (((param_2 & 1) != 0) && (*(int *)(param_1 + 0x4b4) != 0)) goto LAB_680539a4;
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        if ((0xb < param_2) || ((1 << (param_2 & 0xff) & 0xaaaU) == 0)) goto LAB_680539a4;
        uVar5 = *(uint *)(param_1 + *(char *)(param_1 + 0x685) * 0x40 + param_2 * 4 + 0x8c8);
        uVar3 = uVar5 & 0xff;
        if (uVar3 == 0x7f) {
          return 0xffffff;
        }
        if (0x1f < uVar3) {
          return 0;
        }
        uVar6 = *(undefined4 *)(param_1 + (uVar5 & 0xf) * 4 + 0x644);
        goto joined_r0x68053b92;
      }
      cVar4 = *(char *)(param_1 + 0x685);
    }
    if (cVar4 == '\0') {
      iVar2 = FUN_6809f9e0(0x2a);
      if (((iVar2 == 0) || (param_2 - 8 < 5)) || (param_2 == 0xe)) {
        cVar4 = *(char *)(param_1 + 0x685);
        if (cVar4 != '\0') goto LAB_68053a26;
        iVar2 = FUN_6809f9e0(0x20);
        cVar4 = *(char *)(param_1 + 0x685);
        if (((param_2 & 0xfffffffd) == 0xc) && (iVar2 != 0)) {
          uVar3 = *(uint *)(param_1 + cVar4 * 0x40 + param_2 * 4 + 0xb08);
          *param_3 = 1;
          uVar6 = *(undefined4 *)(param_1 + 0x680);
          if ((uVar3 & 0xf0) == 0) {
            return uVar6;
          }
          goto LAB_68053a9c;
        }
        if (cVar4 == '\0') {
          iVar2 = FUN_6809f9e0(0x20);
          cVar4 = *(char *)(param_1 + 0x685);
          if (((param_2 & 0xfffffffd) == 8) && (iVar2 != 0)) {
            uVar3 = *(uint *)(param_1 + cVar4 * 0x40 + param_2 * 4 + 0xb08);
            iVar2 = FUN_6809f9e0((int)(short)param_2);
            uVar6 = *(undefined4 *)(param_1 + (uVar3 & 0xf) * 4 + 0x644);
            if (iVar2 != 0) {
              return uVar6;
            }
            goto LAB_68053a9c;
          }
          bVar1 = cVar4 == '\0';
          if (param_2 == 0xd && cVar4 == '\0') {
            cVar4 = *(char *)(param_1 + 0xd73);
            *param_3 = 1;
            uVar3 = (uint)*(byte *)(param_1 + 0x5c3);
            if (cVar4 != '\0') goto LAB_68053a3e;
            if (uVar3 == 0x7f) {
              return 0xffffff;
            }
            if (0x1f < uVar3) {
              return 0;
            }
            uVar6 = *(undefined4 *)(param_1 + (uVar3 & 0xf) * 4 + 0x644);
            goto joined_r0x68053b92;
          }
          goto LAB_68053a28;
        }
        goto LAB_68053ab6;
      }
      uVar5 = *(uint *)(param_1 + *(char *)(param_1 + 0x685) * 0x40 + param_2 * 4 + 0x8c8);
      uVar3 = uVar5 & 0xff;
      if (uVar3 == 0x7f) {
        return 0xffffff;
      }
      if (0x1f < uVar3) {
        return 0;
      }
      uVar6 = *(undefined4 *)(param_1 + (uVar5 & 0xf) * 4 + 0x644);
    }
    else {
LAB_68053a26:
      bVar1 = false;
LAB_68053a28:
      if ((param_2 == 0xf) && (bVar1)) {
        cVar4 = *(char *)(param_1 + 0xd74);
        *param_3 = 1;
        uVar3 = (uint)*(byte *)(param_1 + 0x5c3);
        if (cVar4 != '\0') {
LAB_68053a3e:
          return *(undefined4 *)(param_1 + (uVar3 & 0xf) * 4 + 0x644);
        }
        if (uVar3 == 0x7f) {
          return 0xffffff;
        }
        if (0x1f < uVar3) {
          return 0;
        }
        uVar6 = *(undefined4 *)(param_1 + (uVar3 & 0xf) * 4 + 0x644);
      }
      else {
LAB_68053ab6:
        if ((cVar4 == '\x01') && (iVar2 = FUN_6809f9e0(0x2a), iVar2 != 0)) {
          uVar5 = *(uint *)(param_1 + *(char *)(param_1 + 0x685) * 0x40 + param_2 * 4 + 0x8c8);
          uVar3 = uVar5 & 0xff;
          if (uVar3 == 0x7f) {
            return 0xffffff;
          }
          if (0x1f < uVar3) {
            return 0;
          }
          uVar6 = *(undefined4 *)(param_1 + (uVar5 & 0xf) * 4 + 0x644);
        }
        else {
          cVar4 = *(char *)(param_1 + 0x685);
          if (*(int *)(param_1 + 0x4b4) == 0) {
            if (cVar4 == '\x02') {
              iVar2 = FUN_6809f9e0(0x2a);
              cVar4 = *(char *)(param_1 + 0x685);
              if ((7 < (int)param_2) && (iVar2 != 0)) {
                uVar5 = *(uint *)(param_1 + cVar4 * 0x40 + param_2 * 4 + 0x8c8);
                uVar3 = uVar5 & 0xff;
                if (uVar3 == 0x7f) {
                  return 0xffffff;
                }
                if (0x1f < uVar3) {
                  return 0;
                }
                uVar6 = *(undefined4 *)(param_1 + (uVar5 & 0xf) * 4 + 0x644);
                goto joined_r0x68053b92;
              }
            }
          }
          else if ((cVar4 == '\x02') &&
                  (((iVar2 = FUN_6809f9e0(0x2a), 7 < (int)param_2 && (iVar2 != 0)) ||
                   ((cVar4 = *(char *)(param_1 + 0x685), 7 < (int)param_2 && (cVar4 == '\x02'))))))
          {
LAB_680539a4:
            *param_3 = 0;
            return 0;
          }
          uVar5 = *(uint *)(param_1 + cVar4 * 0x40 + param_2 * 4 + 0x688);
          uVar3 = uVar5 & 0xff;
          if (uVar3 == 0x7f) {
            return 0xffffff;
          }
          if (0x1f < uVar3) {
            return 0;
          }
          uVar6 = *(undefined4 *)(param_1 + (uVar5 & 0xf) * 4 + 0x644);
        }
      }
    }
  }
joined_r0x68053b92:
  if (uVar3 < 0x10) {
    return uVar6;
  }
LAB_68053a9c:
  uVar6 = FUN_6806a0c8(0x82dfd310,uVar6,6);
  return uVar6;
}

