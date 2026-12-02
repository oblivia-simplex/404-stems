// FUN_6804ec90 @ 0x6804ec90 (1046 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6804ec90(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  iVar1 = FUN_68089928();
  if (iVar1 == 0) {
    if (DAT_82e109f4 == '\0') {
      if (_DAT_82e10824 == 2) {
        if (param_2 == 0x13) {
          if (DAT_82e109f5 - 7 < 2) {
            return;
          }
          param_2 = (uint)DAT_82e111c4;
          if (param_2 == 0xffffffff) {
            return;
          }
        }
        iVar1 = FUN_6809f9e0(0x2a);
        uVar3 = param_2 + 1;
        if (DAT_82e109f5 == 8) {
          uVar3 = param_2 + 0x11;
        }
        if (iVar1 != 0) {
          uVar3 = param_2 + 0x11;
        }
        if ((DAT_82e109f5 == 6) && (iVar1 = FUN_6809f9e0(0x2a), iVar1 == 0)) {
          DAT_82e111c4 = (char)param_2;
        }
        if (param_2 == 0x13) {
          uRam82e11180 = 0x14;
        }
        else {
          *(uint *)(param_2 * 4 + -0x7d1eee7c) = uVar3;
        }
        FUN_6805f610(0x9e,uVar3 & 0xff,param_3 & 0xff);
        return;
      }
      if (param_2 != 0x13) {
        FUN_680ddc80(0x82e10370,param_2,0x7f);
        return;
      }
      if (DAT_82e109f5 != 5) {
        if ((DAT_82e1082b != '\0') ||
           ((FUN_68099568(0xbf,5,0x7f), _DAT_82e10824 != 2 && (DAT_82e109f5 != 5)))) {
          DAT_82e109f5 = 5;
          thunk_EXT_FUN_0000e668(0x802452cd,5);
          _DAT_802496f0 = 0xffff;
        }
        _DAT_82e106b8 = 0xf;
        _DAT_82e106b4 = 0xb0;
        _DAT_82e106b0 = 0xffffffff;
        return;
      }
      if ((DAT_82e1082b != '\0') ||
         ((FUN_68099568(0xbf,4,0), _DAT_82e10824 != 2 && (DAT_82e109f5 != 0)))) {
        DAT_82e109f5 = 0;
        thunk_EXT_FUN_0000e668(0x802452cd,0);
        _DAT_802496f0 = 0xffff;
      }
      _DAT_82e106b0 = 0xffffffff;
      _DAT_82e106b4 = 0xb0;
      _DAT_82e106b8 = 0xf;
      return;
    }
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      if (param_2 < 0x10) {
        if ((1 << (param_2 & 0xff) & 0x880eU) == 0) {
          if (param_2 == 0) {
            iVar1 = sys_get(&DAT_80591adc,0xac,0);
            uVar2 = 0x4b;
            if (iVar1 == 0) {
              uVar2 = 0x4a;
            }
            FUN_6809e748(0x82dfd314,uVar2,0);
            FUN_68099628(&DAT_80591adc,0xac,iVar1 == 0,0);
            FUN_680a29c8(0x833b8504);
            return;
          }
        }
        else {
          local_1c = 0;
          uStack_18 = 0x80;
          local_20 = 0;
          local_14 = 0x40;
          FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
          FUN_68094040(*(undefined4 *)(param_1 + 0x34),&local_20);
          FUN_6808d878(param_1,1,param_2,param_3);
        }
      }
      return;
    }
  }
  FUN_6808d878(param_1,1,param_2,param_3);
  return;
}

