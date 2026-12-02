// FUN_681158e8 @ 0x681158e8 (410 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681158e8(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_82e0e755 != '\0') {
    return;
  }
  if (iRam80245a74 == 2) {
    if (*(char *)(param_1 + 0x1aa0) == '\0') {
      FUN_6809dae0();
      FUN_68080c00(param_1,1);
      FUN_68080c00(param_1,2);
      _DAT_805925b0 = _DAT_80245a78;
      if (_DAT_80245a78 != -1) {
        _DAT_805925b4 = _DAT_80245a7c;
        if (_DAT_80245a7c != -1) {
          prm_set(&DAT_82e009d0,0,_DAT_80245a7c,0xffffffff);
          _DAT_805925b0 = _DAT_80245a78;
          prm_set(&DAT_82e009d0,1,_DAT_80245a78,0xffffffff);
        }
      }
      FUN_6809e748(0x82dfd314,0x53,0);
      FUN_680a2b80(0x82e01144,0x36,0,0);
      FUN_680a2af0();
      post_cmd(0x18,0,0);
      FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
      _DAT_802496f0 = 0xffff;
      FUN_68083390(param_1,_DAT_80592358,0);
      FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
      _DAT_80592358 = sys_get(&DAT_80591adc,9,0);
      FUN_680a6c90(&DAT_82dffc88,0x46,_DAT_80592358,0);
      FUN_680a0058(1);
    }
    else {
      FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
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

