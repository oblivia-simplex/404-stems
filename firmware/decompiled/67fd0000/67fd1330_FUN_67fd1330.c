// FUN_67fd1330 @ 0x67fd1330 (290 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd1330(uint param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (param_3 == (undefined4 *)0x0) {
    return 3;
  }
  FUN_68084168(&local_24);
  if ((_DAT_20009468 == 0) || (DAT_200094d5 != param_1)) {
    if (_DAT_20009468 == 0) {
      uVar1 = (undefined1)param_1;
      DAT_200094d5 = uVar1;
      thunk_EXT_FUN_000047e2(local_24);
      DAT_200094d4 = 0;
      DAT_200094d7 = 0;
      _DAT_20009474 = 0;
      _DAT_20009478 = 0;
      DAT_2000947c = 0;
      _DAT_20009480 = 0;
      _DAT_20009484 = 0;
      DAT_20009488 = 0;
      _DAT_2000948c = 0;
      _DAT_20009490 = 0;
      DAT_20009494 = 0;
      _DAT_20009498 = 0;
      _DAT_2000949c = 0;
      DAT_200094a0 = 0;
      _DAT_200094a4 = 0;
      _DAT_200094a8 = 0;
      DAT_200094ac = 0;
      _DAT_200094b0 = 0;
      _DAT_200094b4 = 0;
      DAT_200094b8 = 0;
      _DAT_200094bc = 0;
      _DAT_200094c0 = 0;
      DAT_200094c4 = 0;
      _DAT_200094c8 = 0;
      _DAT_200094cc = 0;
      DAT_200094d0 = 0;
      _DAT_20009470 = param_2;
      if ((param_1 & 0xfe) != 2) {
        DAT_200094d5 = uVar1;
        FUN_68084168(&local_20);
        _DAT_20009468 = 0;
        DAT_200094d5 = 0;
        thunk_EXT_FUN_000047e2(local_20);
        return 6;
      }
      _DAT_2000946c = (undefined4 *)&DAT_8023b6f0;
      DAT_200094d5 = uVar1;
      *param_3 = 0x20009460;
      iVar2 = (*(code *)*_DAT_2000946c)(param_1,0x20009460,&DAT_20009468);
      if (iVar2 != 0) {
        if (_DAT_2000946c != (undefined4 *)0x0) {
          (*(code *)_DAT_2000946c[1])(_DAT_20009468);
          _DAT_2000946c = (undefined4 *)0x0;
        }
        FUN_68084168(&local_1c);
        _DAT_20009468 = 0;
        DAT_200094d5 = 0;
        thunk_EXT_FUN_000047e2(local_1c);
        *param_3 = 0;
        return iVar2;
      }
      DAT_200094d6 = 2;
      return 0;
    }
    iVar2 = 2;
  }
  else {
    iVar2 = 1;
  }
  thunk_EXT_FUN_000047e2(local_24);
  return iVar2;
}

