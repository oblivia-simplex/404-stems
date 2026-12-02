// FUN_68027088 @ 0x68027088 (198 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68027088(short *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  sVar1 = *param_1;
  if (sVar1 != 0) {
    if (sVar1 == 2) {
      if (_DAT_80bcd1d8 != (int *)0x0) {
        uVar3 = (**(code **)(*_DAT_80bcd1d8 + 8))(_DAT_80bcd1d8,param_1);
        if (_DAT_80bcd1d8 != (int *)0x0) {
          (**(code **)(*_DAT_80bcd1d8 + 4))(_DAT_80bcd1d8);
        }
        _DAT_80bcd1d8 = (int *)0x0;
        return uVar3;
      }
      _DAT_80bcd1d8 = (int *)0x0;
      return 0;
    }
    if (sVar1 == 1) {
      puVar2 = (undefined4 *)FUN_6809e5d4(0x48);
      thunk_EXT_FUN_0000f89e(puVar2,0x48);
      *puVar2 = 0x8021d86c;
      *(undefined1 *)(puVar2 + 2) = 0;
      FUN_68087fc8(puVar2);
      _DAT_80bcc200 = _DAT_80bcc200 + 1;
      if (1 < _DAT_80bcc200) {
        DAT_80bcc202 = 1;
      }
      *puVar2 = 0x8021ef2c;
      _DAT_80bcd1d8 = puVar2;
      uVar3 = FUN_6806db68(puVar2,param_1);
      return uVar3;
    }
    if (_DAT_80bcd1d8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68027146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*_DAT_80bcd1d8 + 8))(_DAT_80bcd1d8,param_1);
      return uVar3;
    }
  }
  return 0;
}

