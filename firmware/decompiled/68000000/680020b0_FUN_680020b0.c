// FUN_680020b0 @ 0x680020b0 (452 bytes)

/* WARNING: Removing unreachable block (ram,0x68031ba8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680020b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_d4;
  int local_d0;
  int local_cc;
  int iStack_c8;
  undefined1 auStack_c4 [176];
  
  iVar1 = FUN_680a6c30(0x82dfeebc);
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82dfeebc,(int)(short)iVar4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar1 != iVar4);
  }
  if ((DAT_80591a21 == '\x01') && (FUN_68148688(&DAT_802496f0,param_1), DAT_80591a24 == '\x01')) {
    FUN_680c61e8(0x80591b24,param_1);
    FUN_680c61e8(0x82dfd2fc,param_1);
    if ((DAT_82dfd309 != '\0') && (iVar1 = FUN_680b1ef0(0x82dfd2fc,_DAT_82dfd30c), iVar1 == 0)) {
      DAT_82dfd309 = '\0';
    }
    FUN_681194e8(0x8024972c,param_1);
  }
  if (0 < _DAT_805922b4) {
    _DAT_805922b4 = _DAT_805922b4 - param_1;
    if (_DAT_805922b4 < 1) {
      if (_DAT_805922c8 != (int *)0x0) {
        (**(code **)(*_DAT_805922c8 + 4))();
        _DAT_805922c8 = (int *)0x0;
      }
      if (_DAT_805922b0 != (int *)0x0) {
        (**(code **)(*_DAT_805922b0 + 4))();
        _DAT_805922b0 = (int *)0x0;
      }
      _DAT_805922b4 = 0xffffffff;
      DAT_805922ac = 0;
      _DAT_802458a0 = 0xffffffff;
      FUN_680a34b8();
      _DAT_802458a8 = 0xffffffff;
      _DAT_802458ac = 0xffffffff;
      return;
    }
    DAT_805922ac = '\x01';
  }
  if (((-1 < _DAT_802458a0) && (_DAT_802458a0 = -1, DAT_8024589c != '\0')) &&
     (iVar1 = FUN_680314a8(), iVar1 != 0)) {
    FUN_68031808(&DAT_802458b0);
  }
  if (DAT_805922ac != '\0') {
    DAT_805922ac = 0;
    if ((_DAT_805922b0 != (int *)0x0) && (0 < _DAT_805922b4)) {
      uVar3 = FUN_6809aa58(_DAT_80591b48);
      FUN_6809e3a0(auStack_c4,uVar3);
      local_d4 = _DAT_805922b0[9];
      local_d0 = _DAT_805922b0[10];
      local_cc = _DAT_805922b0[0xb];
      iStack_c8 = _DAT_805922b0[0xc];
      uVar3 = FUN_6809aa58(_DAT_80591b48);
      FUN_68096f68(uVar3,_DAT_805922b0 + 1,(int)_DAT_805922b8,(int)_DAT_805922bc,&local_d4,0);
      FUN_6809e3e0(auStack_c4);
    }
    return;
  }
  return;
}

