// FUN_67fcaa30 @ 0x67fcaa30 (494 bytes)

/* WARNING: Possible PIC construction at 0x67fcabac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x67fcab76: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x67fcabb0) */
/* WARNING: Removing unreachable block (ram,0x67fcabb6) */
/* WARNING: Removing unreachable block (ram,0x67fcabc2) */
/* WARNING: Removing unreachable block (ram,0x67fcab7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcaa30(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = _DAT_80592258;
  uRam805968b4 = (uint)(uRam805968b4 == 0);
  func_0x67fcbd50();
  func_0x67fcbd58();
  _DAT_8059226c = _DAT_8059226c + 0x20;
  uVar1 = (uint)DAT_80592244;
  uRam80592264 = uRame0001004;
  if (uVar1 - 2 < 3) {
    FUN_67fcc8f8();
  }
  else if (uVar1 == 1) {
    iVar4 = FUN_68060698();
    if ((iVar4 == 0) && (DAT_80592245 != '\x01')) {
      if (_DAT_80245b2c - iRam80245b30 <= _DAT_80592258) {
        uVar1 = (uint)sRam80592250;
        uVar3 = 20000;
        if ((int)uVar1 < 20000) {
          uVar3 = uVar1;
        }
        DAT_80592244 = 2;
        if ((int)uVar3 < 0xfa1) {
          uVar3 = 4000;
        }
        _DAT_8059224e = 0;
        _DAT_8059228c = 0x14;
        _DAT_80592290 = 6000000 / (uVar3 & 0xffff);
        _DAT_80592268 = _DAT_8059226c;
        uVar3 = (uint)uRam8059224c + (6000000 - _DAT_80592290 * (uVar3 & 0xffff));
        uRam8059224c = (ushort)uVar3;
        if ((int)uVar1 <= (int)(uVar3 & 0xffff)) {
          _DAT_80592290 = _DAT_80592290 + 1;
          uRam8059224c = uRam8059224c - sRam80592250;
        }
        _DAT_80592270 = _DAT_80592290 + _DAT_8059226c;
        _DAT_80592274 = _DAT_80592258 + 0x14;
        _DAT_80245b28 = _DAT_80592258;
        FUN_67fcc8f8();
        uVar2 = 2;
        goto SUB_68065bd0;
      }
      FUN_67fcee60();
    }
  }
  else if (uVar1 == 0) {
    FUN_67fcee60();
  }
  uVar1 = (uint)DAT_80592244;
  if (uVar1 - 2 < 3) {
    iVar4 = FUN_68060698();
    if (iVar4 != 0) {
      if (_DAT_80592258 < _DAT_80245b2c) {
        return;
      }
      uVar2 = 8;
      goto SUB_68065bd0;
    }
    uVar1 = (uint)DAT_80592244;
    if ((uVar1 - 2 < 3) && (_DAT_80245b28 < _DAT_80592258)) {
      uVar2 = 4;
      goto SUB_68065bd0;
    }
  }
  if ((uVar1 == 0) || ((uVar1 != 1 && (iVar4 = FUN_68060698(), iVar4 != 0)))) {
    if (_DAT_80245b2c <= _DAT_80592258) {
      uVar2 = 8;
SUB_68065bd0:
      thunk_EXT_FUN_00001106(_DAT_80591eb4,uVar2);
      return;
    }
    uVar1 = (uint)DAT_80592247;
    if (uVar1 != 0) {
      if (uVar1 == 10) {
        if (uVar3 == _DAT_80592258) {
          return;
        }
      }
      else if (DAT_80592244 == 0) {
        if (DAT_80592248 < *(char *)(uVar1 + 0x801fa8c8)) {
          DAT_80592248 = DAT_80592248 + '\x01';
          return;
        }
        DAT_80592248 = '\0';
      }
      return;
    }
  }
  return;
}

