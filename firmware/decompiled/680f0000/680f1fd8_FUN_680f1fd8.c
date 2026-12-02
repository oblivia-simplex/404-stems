// FUN_680f1fd8 @ 0x680f1fd8 (414 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f1fd8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
  param_2 = param_2 + iVar1 * 0x10;
  iVar1 = FUN_68076428(param_1);
  if (iVar1 != 0xe) {
    iVar1 = FUN_6809ef98(0x82e01144,0xb,(int)(short)param_2);
    if (iVar1 == 0) {
      _DAT_82e100c0 = param_2;
      _DAT_802496f0 = _DAT_802496f0 | 2;
      return;
    }
    uVar2 = FUN_68087d80(param_1,0);
                    /* "Cannot Select:" */
    pcVar5 = s_Cannot_Select__Mix_Pad_680f217c;
FUN_68099ab0:
    thunk_EXT_FUN_0000f4a8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,pcVar5);
    _DAT_802458a4 = uVar2;
    if (DAT_8024589c == '\0') {
      return;
    }
    _DAT_802458a0 = 3;
    DAT_805922ac = 1;
    return;
  }
  if (param_2 == _DAT_82e100c0) {
    uVar2 = FUN_68087d80(param_1,0);
                    /* "Cannot Select:" */
    pcVar5 = s_Cannot_Select__Target_Pad_680f21a0;
    goto FUN_68099ab0;
  }
  iVar1 = FUN_6809e5c0(param_2);
  if (iVar1 == 0) {
    return;
  }
  iVar7 = (int)(short)param_2;
  iVar1 = FUN_6809ef98(0x82e01144,0xb,iVar7);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar6 = 0;
    do {
      iVar4 = FUN_6809ef98(0x82e01144,0xb,(int)(short)iVar1);
      iVar1 = iVar1 + 1;
      if (iVar4 != 0) {
        uVar6 = uVar6 + 1;
      }
    } while (iVar1 != 0xa0);
    if (3 < uVar6) {
      uVar2 = FUN_68087d80(param_1,0);
                    /* "Max 4 Pads" */
      pcVar5 = s_Max_4_Pads_680f2194;
      goto FUN_68099ab0;
    }
    FUN_680a2b80(0x82e01144,0xb,1,iVar7);
    _DAT_82e10360 = param_2;
    *(undefined4 *)(param_2 * 4 + -0x7d1eff20) = 100;
    FUN_680848b0(param_2,param_3,1);
    goto LAB_680f2166;
  }
  iVar1 = param_2;
  iVar4 = _DAT_82e10360;
  if (_DAT_82e10360 == param_2) {
    do {
      if (iVar1 < 1) goto LAB_680f2138;
      iVar1 = iVar1 + -1;
      iVar3 = FUN_6809ef98(0x82e01144,0xb,(int)(short)iVar1);
      iVar4 = iVar1;
    } while (iVar3 == 0);
  }
  goto LAB_680f2154;
  while( true ) {
    param_2 = param_2 + 1;
    iVar1 = FUN_6809ef98(0x82e01144,0xb,(int)(short)param_2);
    iVar4 = param_2;
    if (iVar1 != 0) break;
LAB_680f2138:
    iVar4 = _DAT_82e10360;
    if (0x9e < param_2) break;
  }
LAB_680f2154:
  _DAT_82e10360 = iVar4;
  FUN_680a2b80(0x82e01144,0xb,0,iVar7);
LAB_680f2166:
  _DAT_802496f0 = _DAT_802496f0 | 2;
  return;
}

