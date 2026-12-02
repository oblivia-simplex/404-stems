// FUN_67fa9d48 @ 0x67fa9d48 (642 bytes)

int FUN_67fa9d48(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  int local_38;
  int local_34 [3];
  char *pcStack_28;
  undefined1 auStack_24 [4];
  
  if (*(int *)(param_1 + 0x94) != 1) {
    if (*(int *)(param_1 + 0x94) != 0) {
      FUN_67fad2a6(param_1,local_34);
      if ((local_34[0] == 1) || (local_34[0] != 4)) {
        local_38 = (uint)local_38._1_3_ << 8;
      }
      else {
        local_38 = CONCAT31(local_38._1_3_,2);
      }
      iVar2 = FUN_67faf4a8(param_1,0,&local_38,7);
      if (iVar2 < 0) {
        return 0;
      }
      FUN_67face54(param_1,local_34[0]);
      *(char *)(param_1 + 0x9a) = (char)local_34[0];
      return 0;
    }
    iVar2 = FUN_67fb030a(param_1);
    if (iVar2 != 0) {
      if ((iVar2 != 1) && (iVar2 != 2)) {
        if (iVar2 != 3) {
          return -0x11;
        }
        iVar2 = 2;
      }
      iVar2 = FUN_67fa9a78(param_1,iVar2);
      if (-1 < iVar2) {
        local_34[0] = 0;
        local_34[1] = 0;
        local_34[2] = 0;
        pcStack_28 = &DAT_67faa288;
                    /* "sdd" */
        local_38 = 0;
        FUN_67fb277e(1,s_sdd_67fa9674,1,6);
        return iVar2;
      }
    }
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    pcStack_28 = &DAT_67faa28c;
                    /* "sdd" */
    local_38 = 0;
    FUN_67fb277e(1,s_sdd_67fa9674,1,6);
    iVar2 = FUN_67fa9a48(param_1);
    return iVar2;
  }
  iVar2 = FUN_67fa9c14(param_1,param_1 + 0x108);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_67fac33c(param_1);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_67fb0262(param_1);
  switch(iVar2) {
  case 0:
  case 2:
                    /* "DS/SDR12" */
    pcStack_28 = s_DS_SDR12_67faa254;
LAB_67fa9eb2:
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
                    /* "sdd" */
    local_38 = 0;
    FUN_67fb277e(1,s_sdd_67fa9674,1,6);
    goto LAB_67fa9f16;
  case 1:
  case 3:
    local_34[0] = FUN_67fac2ca(param_1,iVar2);
    if (-1 < local_34[0]) {
                    /* "HS/SDR25" */
      pcStack_28 = s_HS_SDR25_67faa260;
      goto LAB_67fa9eb2;
    }
                    /* "HighSpeed setup error." */
    local_38 = 7;
    local_34[2] = 0xe44;
    pcStack_28 = s_HighSpeed_setup_error__67faa26c;
                    /* "sdd" */
    local_34[1] = 1;
    FUN_67fb277e(1,s_sdd_67fa9674,0,2);
                    /* "DS/SDR12" */
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    pcStack_28 = s_DS_SDR12_67faa254;
                    /* "sdd" */
    local_38 = 0;
    FUN_67fb277e(1,s_sdd_67fa9674,1,6);
    iVar3 = FUN_67fa9b5c(param_1);
    goto LAB_67fa9f10;
  case 4:
  case 5:
    FUN_67fb0364(param_1,auStack_24);
    iVar3 = FUN_67fa9c6a(param_1,iVar2);
    if ((-1 < iVar3) && (iVar3 = FUN_67fb0474(param_1), -1 < iVar3)) {
      if (iVar2 == 5) {
                    /* "SDR104" */
        pcStack_28 = s_SDR104_67faa214;
      }
      else {
                    /* "SDR50" */
        pcStack_28 = s_SDR50_67faa20c;
      }
      goto LAB_67fa9e14;
    }
                    /* "SDR50/SDR104 setup error" */
    pcStack_28 = s_SDR50_SDR104_setup_error_67faa21c;
    local_34[2] = 0xe1f;
LAB_67fa9e66:
    local_38 = 7;
                    /* "sdd" */
    local_34[1] = 1;
    local_34[0] = iVar3;
    FUN_67fb277e(1,s_sdd_67fa9674,0,2);
                    /* "DS/SDR12" */
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    pcStack_28 = s_DS_SDR12_67faa254;
                    /* "sdd" */
    local_38 = 0;
    FUN_67fb277e(1,s_sdd_67fa9674,1,6);
    iVar3 = FUN_67fa9b5c(param_1);
    break;
  case 6:
    FUN_67fb0364(param_1,auStack_24);
    iVar3 = FUN_67fa9c6a(param_1,iVar2);
    if (iVar3 < 0) {
                    /* "DDR50 setup error." */
      pcStack_28 = s_DDR50_setup_error__67faa240;
      local_34[2] = 0xe31;
      goto LAB_67fa9e66;
    }
                    /* "DDR50" */
    pcStack_28 = s_DDR50_67faa238;
LAB_67fa9e14:
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
                    /* "sdd" */
    local_38 = 0;
    FUN_67fb277e(1,s_sdd_67fa9674,1,6);
    break;
  default:
    return -0x11;
  }
  FUN_67fb0382(param_1,auStack_24);
LAB_67fa9f10:
  if (iVar3 < 0) {
    return iVar3;
  }
LAB_67fa9f16:
  puVar4 = (uint *)(param_1 + 0xa0);
  iVar2 = FUN_67fadbe8(param_1);
  bVar5 = iVar2 < 0;
  do {
    if (bVar5) {
      return iVar2;
    }
    iVar2 = FUN_67faf57a(param_1,*(undefined2 *)(param_1 + 0x110),puVar4);
    uVar1 = DAT_67faa284;
    bVar5 = true;
  } while (iVar2 < 0);
  if ((*puVar4 & DAT_67faa284) == 0) {
    iVar2 = FUN_67faf6ce(param_1,param_1 + 0xa4,puVar4);
    if (iVar2 < 0) {
      FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar4);
      return iVar2;
    }
    if ((*puVar4 & uVar1) == 0) {
      return iVar2;
    }
  }
  return -0x39;
}

