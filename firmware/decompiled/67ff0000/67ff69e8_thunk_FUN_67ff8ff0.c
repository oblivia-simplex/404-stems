// thunk_FUN_67ff8ff0 @ 0x67ff69e8 (4 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_67ff8ff0(undefined1 *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar3 = prm_get(&DAT_82e009d0,0xd5,0xffffffff);
  if (iVar3 == 0) {
    uVar4 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
    bVar2 = FUN_6809f9e0(0x21);
    uVar5 = prm_get(&DAT_82e009d0,(int)(short)((short)uVar4 + 0xc3),0xffffffff);
    iVar3 = FUN_6809a3b8();
    uVar6 = FUN_67ff9bf8(uVar5);
    if (DAT_80bcf20c != uVar6) {
      _DAT_802496f0 = 0xffff;
    }
    iVar7 = -1;
    DAT_80bcf20c = (byte)uVar6;
    uVar1 = 0;
    if ((0 < iVar3 & (uVar5 | uVar4) < 0x80000000 & bVar2) != 0) {
      iVar7 = iVar3 + -1;
      uVar1 = uVar6;
    }
    *param_1 = (char)uVar1;
    return iVar7;
  }
  return -1;
}

