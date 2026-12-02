// FUN_67fdb690 @ 0x67fdb690 (154 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fdb690(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;
  
  if (_DAT_80591dcc != _DAT_80591dd0) {
    while( true ) {
      while( true ) {
        while( true ) {
          do {
          } while (_DAT_80591dcc == _DAT_80591dd0);
          iVar3 = _DAT_80591dcc + 1;
          local_24 = *(undefined4 *)(_DAT_80591dcc * 8 + -0x7cff52b0);
          uVar2 = *(uint *)(_DAT_80591dcc * 8 + -0x7cff52b4);
          if (0x1fe < _DAT_80591dcc) {
            iVar3 = 0;
          }
          uVar1 = (uVar2 & 0xffff) >> 8;
          _DAT_83538e28 = 1;
          _DAT_80591dcc = iVar3;
          if (uVar1 != 0xf1) break;
          local_28._2_2_ = (undefined2)(uVar2 >> 0x10);
          local_28._0_2_ = CONCAT11(0xf0,(char)uVar2);
          FUN_68067748(&local_28);
          FUN_680a8768(local_24);
        }
        local_28 = uVar2;
        if (uVar1 == 0xd0) break;
        FUN_68067748(&local_28);
      }
      if ((uVar2 & 0xff0000) == 0x100000) break;
      FUN_67fdba28(&local_28);
    }
    return 1;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

