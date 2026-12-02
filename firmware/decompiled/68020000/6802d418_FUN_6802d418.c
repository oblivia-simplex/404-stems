// FUN_6802d418 @ 0x6802d418 (218 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802d418(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 2) {
    if (puRam833b7004 != (undefined4 *)0x0) {
      func_0x681400d0();
      thunk_FUN_680a8768();
      puRam833b7004 = (undefined4 *)0x0;
      FUN_67fc8fb8();
    }
    puVar3 = (undefined4 *)FUN_6809e5d4(0x40);
    FUN_68143020(puVar3,*(undefined4 *)(param_2 + 4));
    pcVar1 = pcRam8022cdcc;
    *puVar3 = 0x8022cdcc;
    (*pcVar1)(puVar3);
    iVar5 = puVar3[4];
    puRam833b7004 = puVar3;
    func_0x68142fe0(puVar3,iVar5);
    if (iVar5 != 0) {
      if (puRam833b7004 != (undefined4 *)0x0) {
        func_0x681400d0();
        thunk_FUN_680a8768();
      }
      puRam833b7004 = (undefined4 *)0x0;
      return;
    }
    uStack_30 = uRam801a9ee0;
    uStack_2c = uRam801a9ee4;
    uStack_28 = uRam801a9ee8;
    uStack_14 = uRam801a9efc;
    uStack_18 = 0x656c6f;
    uStack_1c = 0x736e6f43;
    uStack_24 = uRam801a9eec;
    uStack_20 = uRam801a9ef0;
    uVar4 = thunk_EXT_FUN_0000310c(&uStack_30);
    thunk_EXT_FUN_000032b8(uVar4,0);
    FUN_68142fe8(puRam833b7004);
    func_0x68142fd8(puRam833b7004);
    return;
  }
  if (puRam833b7004 == (undefined4 *)0x0) {
    if (_DAT_82e0b93c != (undefined4 *)0x0) {
      return;
    }
    puVar3 = (undefined4 *)FUN_6809e5d4(0x38);
    *puVar3 = 5;
    puVar3[1] = 5;
    puVar3[2] = 0;
    puVar3[3] = 0;
    iVar5 = _DAT_802e41d0;
    iVar6 = _DAT_802e41d0 >> 0x1f;
    iVar2 = -1;
    if (-1 < _DAT_802e41d0 && -2 < iVar6) {
      iVar2 = _DAT_802e41d0;
    }
    uVar4 = thunk_FUN_6809e5d4(iVar2);
    puVar3[0xd] = uVar4;
    puVar3[6] = iVar5;
    puVar3[7] = iVar6;
    puVar3[10] = 0xffffffff;
    puVar3[0xb] = 0xffffffff;
    thunk_EXT_FUN_0000f64e(uVar4,0x802e2870,iVar5);
    iVar5 = _DAT_802e5b34;
    iVar6 = _DAT_802e5b34 >> 0x1f;
    iVar2 = -1;
    if (-1 < _DAT_802e5b34 && -2 < iVar6) {
      iVar2 = _DAT_802e5b34;
    }
    uVar4 = thunk_FUN_6809e5d4(iVar2);
    puVar3[0xc] = uVar4;
    puVar3[4] = iVar5;
    puVar3[5] = iVar6;
    puVar3[8] = 0xffffffff;
    puVar3[9] = 0xffffffff;
    thunk_EXT_FUN_0000f64e(uVar4,0x802e41d4,iVar5);
    _DAT_82e0b93c = puVar3;
    return;
  }
  func_0x681400d0();
  thunk_FUN_680a8768();
  puRam833b7004 = (undefined4 *)0x0;
  if (iRam805915f0 == 0) {
    return;
  }
  thunk_EXT_FUN_0000322c();
  (*(code *)0x2e1f)(uRam805915ec);
  return;
}

