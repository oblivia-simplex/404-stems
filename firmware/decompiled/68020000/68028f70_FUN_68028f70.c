// FUN_68028f70 @ 0x68028f70 (318 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68028f70(short *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (*param_1 == 2) {
    if (_DAT_80cfd494 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*_DAT_80cfd494 + 8))(_DAT_80cfd494,param_1);
      if (_DAT_80cfd494 != (int *)0x0) {
        (**(code **)(*_DAT_80cfd494 + 4))(_DAT_80cfd494);
      }
    }
    iVar1 = _DAT_8300a3d4;
    _DAT_80cfd494 = (int *)0x0;
    if (_DAT_8300a3d4 != 0) {
      thunk_EXT_FUN_000010a0(_DAT_80c23fec);
      thunk_EXT_FUN_0000322c(_DAT_80c23ff4);
      thunk_FUN_680a8768(iVar1);
      _DAT_8300a3d4 = 0;
    }
    iVar1 = _DAT_8300a3e0;
    if (_DAT_8300a3e0 != 0) {
      thunk_EXT_FUN_000010a0(_DAT_80c24004);
      thunk_EXT_FUN_0000322c(_DAT_80c24008);
      thunk_FUN_680a8768(iVar1);
      _DAT_8300a3e0 = 0;
      return uVar3;
    }
  }
  else {
    if (*param_1 == 1) {
      puVar2 = (undefined4 *)FUN_6809e5d4(0x48);
      thunk_EXT_FUN_0000f89e(puVar2,0x48);
      *(undefined1 *)(puVar2 + 2) = 0;
      *puVar2 = 0x8021d86c;
      FUN_68087fc8(puVar2);
      _DAT_80bcc200 = _DAT_80bcc200 + 1;
      if (1 < _DAT_80bcc200) {
        DAT_80bcc202 = 1;
      }
      *(undefined1 *)(puVar2 + 0xe) = 0;
      *(undefined1 *)(puVar2 + 0x11) = 0;
      *puVar2 = 0x80223798;
      puVar2[0xf] = 0;
      puVar2[0x10] = 0;
      _DAT_80cfd494 = puVar2;
      uVar3 = FUN_6806db68(puVar2,param_1);
      return uVar3;
    }
    if (_DAT_80cfd494 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68029034. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*_DAT_80cfd494 + 8))(_DAT_80cfd494,param_1);
      return uVar3;
    }
    uVar3 = 0;
  }
  return uVar3;
}

