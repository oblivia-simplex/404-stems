// FUN_67ff78a8 @ 0x67ff78a8 (322 bytes)

void FUN_67ff78a8(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar5 = 0xc3;
  uVar7 = param_2 % 4 & 0xfffffffe;
  if (uVar7 == 2) {
    uVar5 = 0xc4;
  }
  iVar2 = prm_get(&DAT_82e009d0,uVar5,0xffffffff);
  iVar3 = FUN_6809e5c0();
  sVar1 = (short)param_2;
  if ((iVar3 != 0 && iVar2 != -1) &&
     (iVar3 = prm_get(&DAT_82e009d0,0x75,(int)(short)iVar2), iVar3 == 0)) {
    iVar3 = param_2 % 2 + ((int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1e)) >> 2) * 2;
    if (iVar3 == 0) {
      if (uVar7 == 2) {
        uVar5 = 0xd0;
      }
      else {
        uVar5 = 0xcf;
      }
      iVar2 = prm_get(&DAT_82e009d0,uVar5,0xffffffff);
      if (iVar2 == 0) {
        uVar5 = FUN_6806a0c8(0x82dfd310,0xffffff,8);
        FUN_6809a3d0((int)sVar1,0,uVar5);
        FUN_6809a3d0((int)sVar1,2,0xffffff);
        return;
      }
      FUN_6809a3d0((int)sVar1,1,0xffffff);
      return;
    }
    iVar4 = FUN_68088970(0x82e2cd08,iVar2,iVar3);
    if (iVar4 != 0) {
      iVar2 = FUN_68095780(0x82e2cd08,iVar2);
      uVar5 = 0xff00ff;
      uVar6 = 0xcf;
      if (uVar7 == 2) {
        uVar5 = 0xff00;
        uVar6 = 0xd0;
      }
      iVar4 = prm_get(&DAT_82e009d0,uVar6,0xffffffff);
      if (iVar4 == iVar2 + iVar3 + -1) {
        uVar6 = 0x220022;
        if (uVar7 == 2) {
          uVar6 = 0x2200;
        }
        FUN_6809a3d0((int)sVar1,0,uVar6);
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
      FUN_6809a3d0((int)sVar1,uVar6,uVar5);
      return;
    }
  }
  FUN_6809a3d0((int)sVar1,0,0);
  return;
}

