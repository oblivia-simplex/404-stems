// xml_header @ 0x67fe1ec8 (724 bytes)
// Writes the XML header (pattern chain files)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Writes the XML header (pattern chain files) */

undefined4 xml_header(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *local_ec;
  undefined1 local_e8 [32];
  undefined1 local_c8;
  undefined1 auStack_c4 [20];
  undefined4 local_b0;
  undefined1 *local_ac;
  undefined1 local_a8 [32];
  undefined1 local_88;
  undefined1 auStack_82 [10];
  undefined1 *local_78;
  undefined1 local_74 [32];
  undefined1 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  local_2c = 0;
  uStack_28 = 0;
  local_30 = 0;
                    /* "xml" */
  FUN_67fe68a8(&local_78,s_xml_67fe21a4,1);
  FUN_6808aa40(param_2,&local_78);
  FUN_6808aa68(&local_78);
                    /* "version" */
                    /* "1.0" */
  FUN_67fe60d8(param_2,s_version_67fe21a8,s_1_0_67fe21b0);
                    /* "ROLAND_SP404MKII_PATTERN_CHAIN" */
  FUN_67fe6910(&local_78,param_2,s_ROLAND_SP404MKII_PATTERN_CHAIN_802026e8,0,0xffffffff);
  FUN_6808aa40(&uStack_28,&local_78);
  FUN_6808aa68(&local_78);
                    /* "REPEAT" */
  FUN_67fe6910(&local_78,&uStack_28,s_REPEAT_802091cf,0,0xffffffff);
  FUN_6808aa40(&local_2c,&local_78);
  FUN_6808aa68(&local_78);
  iVar2 = param_1[0x24];
  if (iVar2 == 0) {
    local_50 = 0x6c6c41;
  }
  else if (iVar2 == 1) {
    local_4c = 0x746e65;
    local_50 = 0x72727543;
  }
  else if (iVar2 == 2) {
    local_50 = 0x66664f;
  }
  local_78 = local_74;
  local_74[0] = 0;
  local_54 = 0;
  uVar3 = thunk_EXT_FUN_0000f562(&local_50);
  uVar1 = _DAT_80217774;
  FUN_6809aee8(&local_78,0,_DAT_80217774,&local_50,uVar3);
  FUN_67fe60d8(&local_2c,s_XPRM_SET_VALUE_802400eb + 9,local_78);
  thunk_EXT_FUN_0000e680(auStack_82,s__s_d_s_s_d_8024087d + 8,param_1[0x21]);
  local_a8[0] = 0;
  local_ac = local_a8;
  local_88 = 0;
  uVar3 = thunk_EXT_FUN_0000f562(auStack_82);
  FUN_6809aee8(&local_ac,0,uVar1,auStack_82,uVar3);
                    /* "CURRENT" */
  FUN_67fe6910(&local_ec,&uStack_28,s_CURRENT_80209378,0,0xffffffff);
  FUN_6808aa40(&local_30,&local_ec);
  FUN_6808aa68(&local_ec);
  FUN_67fe60d8(&local_30,s_XPRM_SET_VALUE_802400eb + 9,local_ac);
  uVar5 = 0;
  if (*param_1 == -1) goto LAB_67fe20b0;
  do {
    if (param_1[2] == -1) {
      uVar4 = 1;
    }
    else if (param_1[4] == -1) {
      uVar4 = 2;
    }
    else if (param_1[6] == -1) {
      uVar4 = 3;
    }
    else if (param_1[8] == -1) {
      uVar4 = 4;
    }
    else if (param_1[10] == -1) {
      uVar4 = 5;
    }
    else if (param_1[0xc] == -1) {
      uVar4 = 6;
    }
    else if (param_1[0xe] == -1) {
      uVar4 = 7;
    }
    else if (param_1[0x10] == -1) {
      uVar4 = 8;
    }
    else if (param_1[0x12] == -1) {
      uVar4 = 9;
    }
    else if (param_1[0x14] == -1) {
      uVar4 = 10;
    }
    else if (param_1[0x16] == -1) {
      uVar4 = 0xb;
    }
    else if (param_1[0x18] == -1) {
      uVar4 = 0xc;
    }
    else if (param_1[0x1a] == -1) {
      uVar4 = 0xd;
    }
    else if (param_1[0x1c] == -1) {
      uVar4 = 0xe;
    }
    else {
      uVar4 = 0x10;
      if (param_1[0x1e] == -1) {
        uVar4 = 0xf;
      }
    }
    while( true ) {
      param_1[0x27] = uVar4;
      if (uVar4 <= uVar5) {
        FUN_68099550(&local_ac);
        FUN_68099550(&local_78);
        FUN_6808aa68(&local_30);
        FUN_6808aa68(&local_2c);
        FUN_6808aa68(&uStack_28);
        return 0;
      }
                    /* "PTN" */
      local_b0 = 0;
      FUN_67fe6910(&local_ec,&uStack_28,s_PTN_80209178,0,0xffffffff);
      FUN_6808aa40(&local_b0,&local_ec);
      FUN_6808aa68(&local_ec);
      thunk_EXT_FUN_0000e680(auStack_c4,s__s_d_s_s_d_8024087d + 8,param_1[uVar5 * 2]);
      local_e8[0] = 0;
      local_c8 = 0;
      local_ec = local_e8;
      uVar3 = thunk_EXT_FUN_0000f562(auStack_c4);
      FUN_6809aee8(&local_ec,0,uVar1,auStack_c4,uVar3);
                    /* "NUMBER" */
      FUN_67fe60d8(&local_b0,s_NUMBER_802091c8,local_ec);
      FUN_68099550(&local_ec);
      FUN_6808aa68(&local_b0);
      uVar5 = uVar5 + 1;
      if (*param_1 != -1) break;
LAB_67fe20b0:
      uVar4 = 0;
    }
  } while( true );
}

