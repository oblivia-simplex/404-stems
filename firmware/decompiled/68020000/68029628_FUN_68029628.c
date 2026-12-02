// FUN_68029628 @ 0x68029628 (192 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68029628(short *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*param_1 == 2) {
    if (_DAT_80cfd4a8 != (int *)0x0) {
      uVar2 = (**(code **)(*_DAT_80cfd4a8 + 8))(_DAT_80cfd4a8,param_1);
      if (_DAT_80cfd4a8 != (int *)0x0) {
        (**(code **)(*_DAT_80cfd4a8 + 4))(_DAT_80cfd4a8);
      }
      _DAT_80cfd4a8 = (int *)0x0;
      return uVar2;
    }
    _DAT_80cfd4a8 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    puVar1 = (undefined4 *)FUN_6809e5d4(0x1a7c);
    thunk_EXT_FUN_0000f89e(puVar1,0x1a7c);
    FUN_68093c90(puVar1);
    *puVar1 = 0x80225200;
    puVar1[0x68e] = 0x80225380;
    *(undefined1 *)(puVar1 + 0x69d) = 0;
    puVar1[0xe] = 0x80225364;
    _DAT_80cfd4a8 = puVar1;
    uVar2 = FUN_6806db68(puVar1,param_1);
    return uVar2;
  }
  if (_DAT_80cfd4a8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x680296d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*_DAT_80cfd4a8 + 8))(_DAT_80cfd4a8,param_1);
    return uVar2;
  }
  return 0;
}

