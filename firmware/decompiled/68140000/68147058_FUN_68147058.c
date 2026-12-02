// FUN_68147058 @ 0x68147058 (628 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68147058(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 auStack_6e8 [32];
  undefined1 auStack_6c8 [1151];
  undefined1 auStack_249 [513];
  undefined1 auStack_48 [8];
  int iStack_40;
  uint uStack_28;
  
  iVar7 = -0x7fa6e785;
  puVar8 = &DAT_80c24020;
  while( true ) {
    while (iVar1 = thunk_EXT_FUN_0000121c(_DAT_80c24014,3,0x11,&uStack_28,500), iVar1 == -0x32) {
      if ((DAT_8059187a == '\0') || (cRam8059187b == '\0')) {
        _DAT_80c24020 = 0;
      }
      else {
        _DAT_80c24020 = 3;
      }
    }
    if ((uStack_28 & 1) != 0) break;
    if ((int)(uStack_28 << 0x1e) < 0) {
      DAT_833b7008 = 1;
      DAT_833b7001 = 0;
      _DAT_80c24020 = 9;
      FUN_680963e0();
      iVar1 = FUN_68094ba0(0x42);
      _DAT_80c24020 = 0xb;
      if (iVar1 == 0) {
        _DAT_80c24020 = 10;
      }
      DAT_833b7008 = 0;
      func_0x68095b00();
      FUN_681472e0();
    }
  }
  DAT_833b7008 = 1;
  DAT_833b7001 = 0;
  _DAT_80c24020 = 4;
  FUN_680963e0();
  iVar1 = FUN_68094ba0(0x42);
  if (iVar1 == 0) {
    _DAT_80c24020 = 5;
    iVar1 = FUN_68147300();
    if (iVar1 == 0) {
      _DAT_80c24020 = 0xd;
    }
  }
  else {
    _DAT_80c24020 = 0xb;
  }
  do {
    func_0x68098af6(200);
    _DAT_80c24020 = 7;
    iVar1 = FUN_680a8728(0x19040);
    iVar2 = FUN_680a8728(0x19040);
                    /* "A:/FACTORY*.SVD" */
    iVar3 = FUN_6808c740(s_A__FACTORY__SVD_681472d0,0x7f,auStack_6c8);
    if (iVar3 == 0) {
                    /* "A:/" */
      thunk_EXT_FUN_0000e680(auStack_6e8,s__s_s_s_80241652 + 2,s_A___8023c3db,auStack_249);
      puVar8 = (undefined1 *)FUN_680a4720(auStack_6e8,0);
                    /* "b:/FCTRY/FACTORY.svd" */
      if (((int)puVar8 < 0) || (iVar7 = FUN_680a4720(s_b__FCTRY_FACTORY_svd_80245202,0), iVar7 < 0))
      goto LAB_68147184;
      FUN_68094728(s_b__FCTRY_FACTORY_svd_80245202,auStack_48);
      _DAT_80c24018 = iStack_40;
      if (iStack_40 != 0) {
        uVar6 = iVar1 + 0x20U & 0xffffffe0;
        uVar5 = iVar2 + 0x20U & 0xffffffe0;
        do {
          iVar3 = FUN_680a4708(iVar7,uVar5,0x19000);
          iVar4 = FUN_680a4708(puVar8,uVar6,0x19000);
          if ((iVar4 != iVar3) || (iVar4 = thunk_EXT_FUN_0000f450(uVar6,uVar5,iVar3), iVar4 != 0))
          goto LAB_68147184;
          _DAT_80c24018 = _DAT_80c24018 - iVar3;
        } while (_DAT_80c24018 != 0);
      }
      FUN_680a4698(puVar8);
      FUN_680a4698(iVar7);
      FUN_680a8768(iVar1);
      FUN_680a8768(iVar2);
      _DAT_80c24020 = 6;
      DAT_833b7008 = 0;
      DAT_833b7001 = 1;
    }
    else {
LAB_68147184:
      _DAT_80c24020 = 0xe;
      FUN_680a4698(puVar8);
      FUN_680a4698(iVar7);
      FUN_680a8768(iVar1);
      FUN_680a8768(iVar2);
                    /* "B:/FCTRY" */
      thunk_FUN_67ffa5cc(s_B__FCTRY_8023c35c);
    }
    func_0x68095b00();
    FUN_681472e0();
  } while( true );
}

