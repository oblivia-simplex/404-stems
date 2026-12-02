// FUN_6810cd50 @ 0x6810cd50 (592 bytes)

undefined4 FUN_6810cd50(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (0xf < param_2) {
    return 0;
  }
  iVar1 = param_2 + *(int *)(param_1 + 0x1b18) * 0x10;
  iVar3 = iVar1 + -0x10;
  if (0x29 < iVar3) {
    return 0;
  }
                    /* "o4)" */
  *(undefined4 *)(param_1 + 0x1b20) =
       *(undefined4 *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + iVar3 * 4);
  iVar3 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar4 = (int)(short)iVar3;
  FUN_680a3d30(0x82dfeed0,0x27b,*(undefined4 *)(param_1 + 0x1b20),iVar4);
  FUN_67fde6b0(0x82dfeed0,iVar3);
  FUN_680a3d30(0x82dfeed0,0x276,6,iVar4);
  FUN_68069970(0x82dfeed0,0x276,6,iVar4);
  FUN_68069970(0x82dfeed0,0x27c,iVar1 + -10,iVar4);
  iVar1 = FUN_6809fad0(0x82dfeed0,0x27c,iVar4);
  iVar4 = FUN_6809fad0(0x82dfeed0,0x276,iVar4);
  if (iVar4 != 0 && iVar1 != 0) {
    if (iVar3 == 1) {
LAB_6810cee0:
      iVar4 = FUN_6809fad0(0x82dfeed0,0x27c,2);
      iVar2 = FUN_6809fad0(0x82dfeed0,0x276,2);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      if (iVar1 == iVar4) {
                    /* "Same EFX" */
        FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
      }
      if (iVar3 == 3) goto LAB_6810cf60;
    }
    else {
      iVar4 = FUN_6809fad0(0x82dfeed0,0x27c,1);
      iVar2 = FUN_6809fad0(0x82dfeed0,0x276,1);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      if (iVar1 == iVar4) {
                    /* "Same EFX" */
        FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
      }
      if (iVar3 != 2) goto LAB_6810cee0;
    }
    iVar4 = FUN_6809fad0(0x82dfeed0,0x27c,3);
    iVar2 = FUN_6809fad0(0x82dfeed0,0x276,3);
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    if (iVar1 == iVar4) {
                    /* "Same EFX" */
      FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
    }
    if (iVar3 == 4) {
      return 1;
    }
LAB_6810cf60:
    iVar3 = FUN_6809fad0(0x82dfeed0,0x27c,4);
    iVar4 = FUN_6809fad0(0x82dfeed0,0x276,4);
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    if (iVar1 != iVar3) {
      return 1;
    }
                    /* "Same EFX" */
    FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
    return 1;
  }
  if (iVar3 == 1) {
LAB_6810ce24:
    FUN_6809fad0(0x82dfeed0,0x27c,2);
    FUN_6809fad0(0x82dfeed0,0x276,2);
    if (iVar3 == 3) goto LAB_6810ce6c;
  }
  else {
    FUN_6809fad0(0x82dfeed0,0x27c,1);
    FUN_6809fad0(0x82dfeed0,0x276,1);
    if (iVar3 != 2) goto LAB_6810ce24;
  }
  FUN_6809fad0(0x82dfeed0,0x27c,3);
  FUN_6809fad0(0x82dfeed0,0x276,3);
  if (iVar3 == 4) {
    return 1;
  }
LAB_6810ce6c:
  FUN_6809fad0(0x82dfeed0,0x27c,4);
  FUN_6809fad0(0x82dfeed0,0x276,4);
  return 1;
}

