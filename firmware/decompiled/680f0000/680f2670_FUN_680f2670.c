// FUN_680f2670 @ 0x680f2670 (262 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f2670(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_82e0e755 != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x1a90) == 2) {
    if (*(char *)(param_1 + 0x1aa0) == '\0') {
      FUN_68080c00(param_1,1);
      FUN_68080c00(param_1,2);
      _DAT_805925b4 = _DAT_80245a48;
      if ((_DAT_80245a48 != -1) && (_DAT_805925b0 = _DAT_80245a44, _DAT_80245a44 != -1)) {
        prm_set(&DAT_82e009d0,0,_DAT_80245a48,0xffffffff);
        _DAT_805925b0 = _DAT_80245a44;
        prm_set(&DAT_82e009d0,1,_DAT_80245a44,0xffffffff);
      }
      FUN_6809e748(0x82dfd314,0x53,0);
      thunk_EXT_FUN_0000408c(300);
      FUN_680f2ef8(param_1);
      FUN_680a0058(1);
    }
    else {
      FUN_6809e748(0x82dfd314,0x52,0);
      *(undefined1 *)(param_1 + 0x1aa0) = 0;
      thunk_EXT_FUN_0000408c(500);
      uVar1 = FUN_68087d80(param_1,1);
                    /* "Select PAD" */
      FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457,uVar1);
    }
    *(undefined1 *)(param_1 + 0x1a9d) = 1;
  }
  if (*(int *)(param_1 + 0x1a6c) == 0) {
    return;
  }
  FUN_6808a910(param_1 + 0x38,5,1);
  *(int *)(param_1 + 0x1a6c) = 0;
  return;
}

