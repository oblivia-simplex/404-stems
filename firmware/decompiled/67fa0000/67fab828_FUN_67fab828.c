// FUN_67fab828 @ 0x67fab828 (138 bytes)

int FUN_67fab828(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  
                    /* "Detect removal." */
  pcStack_1c = s_Detect_removal__67fabc28;
  puStack_20 = &DAT_67faac98;
                    /* "sdd" */
  iVar2 = FUN_67fb277e(1,s_sdd_67faac9c,1,6,0,0,0,0);
  if (param_2 != 0) {
    return iVar2;
  }
  puStack_20 = &DAT_67faac98;
  pcStack_1c = (char *)(param_1 + 0x6c);
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,3,7,0,0,0);
  FUN_67facd62(param_1,1);
  puStack_20 = &DAT_67faac98;
  pcStack_1c = (char *)(param_1 + 0x6c);
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,3,8,0,0,0);
  iVar2 = 0;
  if (param_3 << 0x1e < 0) {
    iVar2 = *(uint *)(param_1 + 0x98) << 0x1f;
    if (param_3 << 0x1d < 0) {
      if ((((iVar2 == 0) || (iVar2 = FUN_67fab59c(param_1), -1 < iVar2)) &&
          (iVar2 = FUN_67fab67c(param_1), -1 < iVar2)) && (*(char *)(param_1 + 0x8a) == '\x01')) {
        puStack_20 = (undefined *)CONCAT31(puStack_20._1_3_,0xf1);
        pcStack_1c = *(char **)(param_1 + 0x5c);
        uStack_18 = 0;
        iVar2 = FUN_67fa6b3e(*(undefined4 *)(param_1 + 0x54),&puStack_20,0xc,2000);
        if (iVar2 < 0) {
          FUN_67fb277e(1,s_sdd_67faac9c,0,1,6,iVar2,1,0x596,&DAT_67faac98,param_1 + 0x6c);
        }
        else {
          *(undefined1 *)(param_1 + 0x8a) = 0;
        }
      }
      *(undefined4 *)(param_1 + 0x324) = 0;
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffd | 1;
      FUN_67fab634(param_1);
      return iVar2;
    }
    if ((iVar2 == 0) || (iVar2 = FUN_67fab59c(param_1), -1 < iVar2)) {
      iVar2 = FUN_67fab6ce(param_1);
    }
    *(undefined4 *)(param_1 + 0x324) = 0;
    uVar1 = *(uint *)(param_1 + 0x98) | 3;
  }
  else {
    if ((*(uint *)(param_1 + 0x98) & 1) != 0) {
      iVar2 = FUN_67fab59c(param_1);
    }
    uVar1 = *(uint *)(param_1 + 0x98) & 0xfffffffc;
  }
  *(uint *)(param_1 + 0x98) = uVar1;
  return iVar2;
}

