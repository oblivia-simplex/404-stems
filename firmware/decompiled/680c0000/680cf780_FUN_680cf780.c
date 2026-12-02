// FUN_680cf780 @ 0x680cf780 (966 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680cf780(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  local_38 = 0;
  local_2c = 0;
  uStack_28 = 0;
  local_34 = 0;
  uStack_30 = 0;
  if (param_3 < 4) {
    if (1 < param_3) {
      cVar1 = *param_2;
      if (cVar1 != -1) goto LAB_680cf7c8;
      if (param_2[1] == -2) {
        uVar7 = 0xffffffd0;
        goto LAB_680cfb38;
      }
    }
  }
  else {
    cVar1 = *param_2;
    if (cVar1 == '\0') {
      if (((param_2[1] == '\0') && (param_2[2] == -1)) && (param_2[3] == -2)) {
        uVar7 = 0xffffffd0;
        goto LAB_680cfb38;
      }
    }
    else if (cVar1 == -1) {
      if (param_2[1] == -2) {
        uVar7 = 0xffffffd0;
        goto LAB_680cfb38;
      }
    }
    else {
LAB_680cf7c8:
      if (cVar1 == -0x11) {
        if ((param_2[1] == -0x45) && (param_2[2] == -0x41)) {
          uVar7 = 0xffffffd0;
          goto LAB_680cfb38;
        }
      }
      else if ((cVar1 == -2) && (param_2[1] == -1)) {
        uVar7 = 0xffffffd0;
        goto LAB_680cfb38;
      }
    }
  }
                    /* "ROLAND_SP404MKII_PATTERN_CHAIN" */
  FUN_68146260(&local_3c,param_2,s_ROLAND_SP404MKII_PATTERN_CHAIN_802026e8,0);
  FUN_6808aa40(&uStack_28,&local_3c);
  FUN_6808aa68(&local_3c);
  iVar2 = FUN_68054860(&uStack_28);
  if (iVar2 != 0) {
    uVar7 = 0xffffffce;
    goto LAB_680cfb38;
  }
                    /* "REPEAT" */
  FUN_681465b8(&local_3c,&uStack_28,s_REPEAT_802091cf,0);
  FUN_6808aa40(&uStack_30,&local_3c);
  FUN_6808aa68(&local_3c);
  iVar2 = FUN_68054860(&uStack_30);
  if (iVar2 == 0) {
    iVar2 = FUN_68146560(&uStack_30,s_XPRM_SET_VALUE_802400eb + 9,0);
                    /* "Off" */
    iVar3 = thunk_EXT_FUN_0000f948(iVar2,s_Off_801f962e);
    if (iVar3 == 0) {
      param_1[0x24] = 2;
    }
    else {
                    /* "Current" */
      iVar3 = thunk_EXT_FUN_0000f948(iVar2,s_Current_80200574);
      if (iVar3 == 0) {
        param_1[0x24] = 1;
      }
      else {
        param_1[0x24] = 0;
      }
    }
    if (iVar2 != 0) {
      FUN_680a8768(iVar2);
    }
  }
  else {
    param_1[0x24] = 0;
  }
                    /* "CURRENT" */
  uVar6 = 0;
  FUN_681465b8(&local_3c,&uStack_28,s_CURRENT_80209378,0);
  FUN_6808aa40(&local_34,&local_3c);
  FUN_6808aa68(&local_3c);
  iVar2 = FUN_68054860(&local_34);
  if (iVar2 == 0) {
    iVar2 = FUN_68146560(&local_34,s_XPRM_SET_VALUE_802400eb + 9,0);
    iVar3 = thunk_EXT_FUN_0000ec0c(iVar2,s__s_d_s_s_d_8024087d + 8,&local_3c);
    uVar6 = local_3c;
    if (iVar3 == 0) {
      uVar6 = 0;
    }
    if (iVar2 != 0) {
      FUN_680a8768(iVar2);
    }
  }
  FUN_681465b8(&local_3c,&uStack_28,s_PTN_80209178,&local_38);
  FUN_6808aa40(&local_2c,&local_3c);
  FUN_6808aa68(&local_3c);
                    /* "NUMBER" */
  local_48 = 0;
  do {
    do {
      iVar2 = FUN_68054860(&local_2c);
      if (iVar2 != 0) goto LAB_680cfa12;
      uVar7 = FUN_68147040(auStack_40,&local_2c);
      iVar2 = FUN_68146560(uVar7,s_NUMBER_802091c8,0);
      FUN_6808aa68(auStack_40);
    } while (iVar2 == 0);
    local_3c = 0xffffffff;
    iVar3 = thunk_EXT_FUN_0000ec0c(iVar2,s__s_d_s_s_d_8024087d + 8,&local_3c);
    uVar5 = local_3c;
    if (((iVar3 != 0) && (local_3c < 0xa0)) && (*(int *)(local_3c * 4 + -0x7d200340) != 0)) {
      if ((_DAT_82dfff40 != -1) && (uVar4 = FUN_68094710(2,0), uVar4 != uVar5)) {
        FUN_68094710(2,1);
      }
      if (local_3c < 0xa0) {
        param_1[local_48 * 2] = local_3c;
        param_1[local_48 * 2 + 1] = 1;
      }
      local_48 = local_48 + 1;
    }
    FUN_680a8768(iVar2);
    FUN_681465b8(auStack_44,&uStack_28,s_PTN_80209178,&local_38);
    FUN_6808aa40(&local_2c,auStack_44);
    FUN_6808aa68(auStack_44);
  } while (local_48 < 0x10);
  FUN_68054860(&local_2c);
LAB_680cfa12:
  param_1[0x21] = -1;
  param_1[0x22] = -1;
  if (*param_1 == -1) {
    uVar7 = 0;
    param_1[0x27] = 0;
    goto LAB_680cfb38;
  }
  if (param_1[2] == -1) {
    uVar5 = 1;
LAB_680cfb12:
    param_1[0x27] = uVar5;
    if (param_1[0x24] == 1) {
      if (uVar5 <= uVar6) {
        uVar6 = 0;
      }
    }
    else {
LAB_680cfb28:
      uVar6 = 0;
    }
  }
  else {
    if (param_1[4] == -1) {
      uVar5 = 2;
      goto LAB_680cfb12;
    }
    if (param_1[6] == -1) {
      uVar5 = 3;
      goto LAB_680cfb12;
    }
    if (param_1[8] == -1) {
      uVar5 = 4;
      goto LAB_680cfb12;
    }
    if (param_1[10] == -1) {
      uVar5 = 5;
      goto LAB_680cfb12;
    }
    if (param_1[0xc] == -1) {
      uVar5 = 6;
      goto LAB_680cfb12;
    }
    if (param_1[0xe] == -1) {
      uVar5 = 7;
      goto LAB_680cfb12;
    }
    if (param_1[0x10] == -1) {
      uVar5 = 8;
      goto LAB_680cfb12;
    }
    if (param_1[0x12] == -1) {
      uVar5 = 9;
      goto LAB_680cfb12;
    }
    if (param_1[0x14] == -1) {
      uVar5 = 10;
      goto LAB_680cfb12;
    }
    if (param_1[0x16] == -1) {
      uVar5 = 0xb;
      goto LAB_680cfb12;
    }
    if (param_1[0x18] == -1) {
      uVar5 = 0xc;
      goto LAB_680cfb12;
    }
    if (param_1[0x1a] == -1) {
      uVar5 = 0xd;
      goto LAB_680cfb12;
    }
    if (param_1[0x1c] == -1) {
      uVar5 = 0xe;
      goto LAB_680cfb12;
    }
    if (param_1[0x1e] == -1) {
      uVar5 = 0xf;
      goto LAB_680cfb12;
    }
    uVar5 = 0x10;
    param_1[0x27] = 0x10;
    if ((param_1[0x24] != 1) || (uVar5 = 0x10, 0xf < uVar6)) goto LAB_680cfb28;
  }
  param_1[0x21] = uVar6;
  param_1[0x22] = uVar6;
  FUN_68092c78(param_1,uVar5 - 1);
  uVar7 = 0;
LAB_680cfb38:
  FUN_6808aa68(&local_34);
  FUN_6808aa68(&uStack_30);
  FUN_6808aa68(&local_2c);
  FUN_6808aa68(&uStack_28);
  return uVar7;
}

