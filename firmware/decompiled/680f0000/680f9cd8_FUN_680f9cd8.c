// FUN_680f9cd8 @ 0x680f9cd8 (1658 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f9cd8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = FUN_6809be40();
  switch(uVar1);
  iVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar5 = param_3 + -0x2a;
  iVar3 = FUN_6809f9e0(0x24);
  if (iVar3 != 0) {
    FUN_68032940(0x82dfeed0,iVar5,iVar2);
    FUN_680832c0(param_1,1);
    return 1;
  }
  iVar6 = (int)(short)iVar2;
  iVar3 = FUN_6809fad0(0x82dfeed0,0x276,iVar6);
  *(int *)(iVar2 * 4 + -0x7fdba61c) = iVar3;
  if (param_2 == 0) {
    iVar3 = FUN_6809f9e0(0x31);
    if (param_3 == 0x30) {
      if (iVar3 != 0) {
        FUN_680a3d30(0x82dfeed0,0x276,0,iVar6);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      if ((*(int *)(iVar2 * 4 + -0x7fdba61c) == 6) &&
         (iVar5 = *(int *)(iVar2 * 4 + -0x7fdba630), iVar3 = FUN_6809fad0(0x82dfeed0,0x27b,iVar6),
         iVar5 == iVar3)) {
        FUN_680a3d30(0x82dfeed0,0x276,0,iVar6);
        *(undefined4 *)(iVar2 * 4 + -0x7fdba61c) = 0;
        if (_DAT_8059259c != 0) {
          FUN_680898b8(0);
          FUN_6808a910(param_1 + 0x38,4,1);
          _DAT_8059259c = 0;
          FUN_680a29c8(0x833b8504);
          FUN_680a34b8();
        }
      }
      else {
        FUN_680a3d30(0x82dfeed0,0x276,6,iVar6);
        FUN_67fde6b0(0x82dfeed0,iVar2);
        FUN_680832c0(param_1,1);
        *(undefined4 *)(iVar2 * 4 + -0x7fdba61c) = 6;
        uVar1 = FUN_6809fad0(0x82dfeed0,0x27b,iVar6);
        *(undefined4 *)(iVar2 * 4 + -0x7fdba630) = uVar1;
        iVar3 = FUN_6809fad0(0x82dfeed0,0x27c,iVar6);
        iVar5 = FUN_6809fad0(0x82dfeed0,0x276,iVar6);
        if (iVar5 == 0 || iVar3 == 0) {
          if (iVar2 == 1) {
LAB_680fa1be:
            FUN_6809fad0(0x82dfeed0,0x27c,2);
            FUN_6809fad0(0x82dfeed0,0x276,2);
            if (iVar2 != 3) goto LAB_680fa1e4;
          }
          else {
            FUN_6809fad0(0x82dfeed0,0x27c,1);
            FUN_6809fad0(0x82dfeed0,0x276,1);
            if (iVar2 != 2) goto LAB_680fa1be;
LAB_680fa1e4:
            FUN_6809fad0(0x82dfeed0,0x27c,3);
            FUN_6809fad0(0x82dfeed0,0x276,3);
            if (iVar2 == 4) goto LAB_680fa338;
          }
          FUN_6809fad0(0x82dfeed0,0x27c,4);
          FUN_6809fad0(0x82dfeed0,0x276,4);
        }
        else {
          if (iVar2 == 1) {
LAB_680fa278:
            iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,2);
            iVar4 = FUN_6809fad0(0x82dfeed0,0x276,2);
            if (iVar4 == 0) {
              iVar5 = 0;
            }
            if (iVar3 == iVar5) {
                    /* "Same EFX" */
              FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
            }
            if (iVar2 != 3) goto LAB_680fa2ba;
          }
          else {
            iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,1);
            iVar4 = FUN_6809fad0(0x82dfeed0,0x276,1);
            if (iVar4 == 0) {
              iVar5 = 0;
            }
            if (iVar3 == iVar5) {
                    /* "Same EFX" */
              FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
            }
            if (iVar2 != 2) goto LAB_680fa278;
LAB_680fa2ba:
            iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,3);
            iVar4 = FUN_6809fad0(0x82dfeed0,0x276,3);
            if (iVar4 == 0) {
              iVar5 = 0;
            }
            if (iVar3 == iVar5) {
                    /* "Same EFX" */
              FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
            }
            if (iVar2 == 4) goto LAB_680fa338;
          }
          iVar2 = FUN_6809fad0(0x82dfeed0,0x27c,4);
          iVar5 = FUN_6809fad0(0x82dfeed0,0x276,4);
          if (iVar5 == 0) {
            iVar2 = 0;
          }
          if (iVar3 == iVar2) {
                    /* "Same EFX" */
            FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
          }
        }
      }
LAB_680fa338:
      iVar2 = FUN_6809fad0(0x82dfeed0,0x276,iVar6);
      if (iVar2 < 1) {
        uVar1 = 0x276;
        goto LAB_680fa09e;
      }
      iVar3 = FUN_6809fad0(0x82dfeed0,0x27c,iVar6);
      FUN_68069970(0x82dfeed0,0x276,iVar2,iVar6);
                    /* "o4)" */
      iVar2 = 0;
      do {
        if (iVar3 == *(int *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + iVar2 * 4)) {
          FUN_68069970(0x82dfeed0,0x27c,iVar2 + 6,iVar6);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x2a);
    }
    else {
      if (iVar3 == 0) {
        return 1;
      }
      FUN_680a3d30(0x82dfeed0,0x276,0,iVar6);
LAB_680fa060:
      FUN_6809fad0(0x82dfeed0,0x276,iVar6);
    }
  }
  else {
    if (param_3 - 0x2bU < 5) {
      if (iVar5 == iVar3) {
        iVar3 = FUN_6809f9e0(0x2a);
        if ((iVar3 == 0) && (iVar3 = FUN_6809f9e0(0x31), iVar3 == 0)) {
          FUN_680a3d30(0x82dfeed0,0x276,0,iVar6);
        }
      }
      else {
        FUN_680a3d30(0x82dfeed0,0x276,iVar5,iVar6);
        FUN_680832c0(param_1,1);
      }
      iVar3 = FUN_6809fad0(0x82dfeed0,0x27c,iVar6);
      iVar5 = FUN_6809fad0(0x82dfeed0,0x276,iVar6);
      if (iVar5 == 0 || iVar3 == 0) {
        if (iVar2 == 1) {
LAB_680f9eae:
          FUN_6809fad0(0x82dfeed0,0x27c,2);
          FUN_6809fad0(0x82dfeed0,0x276,2);
          if (iVar2 != 3) goto LAB_680f9ed4;
        }
        else {
          FUN_6809fad0(0x82dfeed0,0x27c,1);
          FUN_6809fad0(0x82dfeed0,0x276,1);
          if (iVar2 != 2) goto LAB_680f9eae;
LAB_680f9ed4:
          FUN_6809fad0(0x82dfeed0,0x27c,3);
          FUN_6809fad0(0x82dfeed0,0x276,3);
          if (iVar2 == 4) goto LAB_680fa068;
        }
        FUN_6809fad0(0x82dfeed0,0x27c,4);
        FUN_6809fad0(0x82dfeed0,0x276,4);
      }
      else {
        if (iVar2 == 1) {
LAB_680f9f68:
          iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,2);
          iVar4 = FUN_6809fad0(0x82dfeed0,0x276,2);
          if (iVar4 == 0) {
            iVar5 = 0;
          }
          if (iVar3 == iVar5) {
                    /* "Same EFX" */
            FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
          }
          if (iVar2 != 3) goto LAB_680f9faa;
        }
        else {
          iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,1);
          iVar4 = FUN_6809fad0(0x82dfeed0,0x276,1);
          if (iVar4 == 0) {
            iVar5 = 0;
          }
          if (iVar3 == iVar5) {
                    /* "Same EFX" */
            FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
          }
          if (iVar2 != 2) goto LAB_680f9f68;
LAB_680f9faa:
          iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,3);
          iVar4 = FUN_6809fad0(0x82dfeed0,0x276,3);
          if (iVar4 == 0) {
            iVar5 = 0;
          }
          if (iVar3 == iVar5) {
                    /* "Same EFX" */
            FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
          }
          if (iVar2 == 4) goto LAB_680fa068;
        }
        iVar2 = FUN_6809fad0(0x82dfeed0,0x27c,4);
        iVar5 = FUN_6809fad0(0x82dfeed0,0x276,4);
        if (iVar5 == 0) {
          iVar2 = 0;
        }
        if (iVar3 == iVar2) {
                    /* "Same EFX" */
          FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
        }
      }
    }
    else if (param_3 == 0x30) {
      iVar2 = FUN_6809f9e0(0x31);
      if (iVar2 != 0) {
        FUN_680a3d30(0x82dfeed0,0x276,6,iVar6);
      }
      FUN_680832c0(param_1,1);
      goto LAB_680fa060;
    }
LAB_680fa068:
    iVar2 = FUN_6809fad0(0x82dfeed0,0x276,iVar6);
    FUN_68069970(0x82dfeed0,0x276,iVar2,iVar6);
    if (0 < iVar2) {
      uVar1 = 0x27c;
LAB_680fa09e:
      FUN_68069970(0x82dfeed0,uVar1,iVar2,iVar6);
    }
  }
  _DAT_802496f0 = 0xffff;
  return 1;
}

