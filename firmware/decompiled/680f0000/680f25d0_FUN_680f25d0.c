// FUN_680f25d0 @ 0x680f25d0 (128 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f25d0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 3) {
    if (-1 < (int)_DAT_82e10360) {
      if (_DAT_82e10360 < 0xa0) {
        iVar3 = (int)((longlong)(param_3 * 100) * -0x7efdfbf7 +
                      ((ulonglong)(uint)(param_3 * 100) << 0x20) >> 0x20);
        uVar2 = (iVar3 >> 6) - (iVar3 >> 0x1f);
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
        uVar1 = 100;
        if ((int)uVar2 < 100) {
          uVar1 = uVar2;
        }
        *(uint *)(_DAT_82e10360 * 4 + -0x7d1eff20) = uVar1;
      }
      FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a6c));
    }
  }
  else if (param_2 == 1) {
    if (param_3 < 0x40) {
      _DAT_82e100dc = 0;
      return 1;
    }
    _DAT_82e100dc = 1;
    return 1;
  }
  return 1;
}

