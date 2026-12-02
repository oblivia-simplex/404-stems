// FUN_68031748 @ 0x68031748 (184 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_68031748(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 auStack_30 [16];
  
  if (_DAT_805922b8 == param_2) {
    iVar1 = _DAT_805922bc;
    if (_DAT_805922bc == param_3) {
      iVar1 = _DAT_805922c0;
    }
    if (((_DAT_805922bc == param_3 && iVar1 == param_4) && (_DAT_805922c4 == param_5)) &&
       (_DAT_805922b0 != (int *)0x0)) {
      _DAT_805922b4 = param_1;
      return _DAT_805922b0;
    }
  }
  _DAT_805922b4 = param_1;
  if (_DAT_805922c8 != (int *)0x0) {
    (**(code **)(*_DAT_805922c8 + 4))();
    _DAT_805922c8 = (int *)0x0;
  }
  if (_DAT_805922b0 != (int *)0x0) {
    (**(code **)(*_DAT_805922b0 + 4))();
    _DAT_805922b0 = (int *)0x0;
  }
  _DAT_805922c4 = param_5;
  _DAT_805922b8 = param_2;
  _DAT_805922bc = param_3;
  _DAT_805922c0 = param_4;
  _DAT_805922c8 = (int *)FUN_6808a7b8(param_4,param_5,8);
  if (_DAT_805922c8 != (int *)0x0) {
    FUN_6809e710(auStack_30,param_2,param_3);
    FUN_6809e730(auStack_30,param_4,param_5);
    FUN_67fe84b8(_DAT_805922c8,_DAT_80591b40,0,0,auStack_30,1);
  }
  _DAT_805922b0 = (int *)FUN_6808a7b8(param_4,param_5,8);
  FUN_680a34b8();
  return _DAT_805922b0;
}

