// FUN_68016fa0 @ 0x68016fa0 (160 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68016fa0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (_DAT_82e0b93c != (undefined4 *)0x0) {
    return;
  }
  puVar2 = (undefined4 *)FUN_6809e5d4(0x38);
  *puVar2 = 5;
  puVar2[1] = 5;
  puVar2[2] = 0;
  puVar2[3] = 0;
  iVar1 = _DAT_802e41d0;
  iVar5 = _DAT_802e41d0 >> 0x1f;
  iVar4 = -1;
  if (-1 < _DAT_802e41d0 && -2 < iVar5) {
    iVar4 = _DAT_802e41d0;
  }
  uVar3 = thunk_FUN_6809e5d4(iVar4);
  puVar2[0xd] = uVar3;
  puVar2[6] = iVar1;
  puVar2[7] = iVar5;
  puVar2[10] = 0xffffffff;
  puVar2[0xb] = 0xffffffff;
  thunk_EXT_FUN_0000f64e(uVar3,0x802e2870,iVar1);
  iVar1 = _DAT_802e5b34;
  iVar5 = _DAT_802e5b34 >> 0x1f;
  iVar4 = -1;
  if (-1 < _DAT_802e5b34 && -2 < iVar5) {
    iVar4 = _DAT_802e5b34;
  }
  uVar3 = thunk_FUN_6809e5d4(iVar4);
  puVar2[0xc] = uVar3;
  puVar2[4] = iVar1;
  puVar2[5] = iVar5;
  puVar2[8] = 0xffffffff;
  puVar2[9] = 0xffffffff;
  thunk_EXT_FUN_0000f64e(uVar3,0x802e41d4,iVar1);
  _DAT_82e0b93c = puVar2;
  return;
}

