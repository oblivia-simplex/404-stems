// FUN_67ff7f38 @ 0x67ff7f38 (284 bytes)

void FUN_67ff7f38(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_6809e5c0(param_3);
  if (param_3 == -1 || iVar2 == 0) {
    return;
  }
  if (param_2 == 0) {
    if (param_4 == 0) {
      uVar5 = 0xcf;
    }
    else {
      uVar5 = 0xd0;
    }
    iVar2 = prm_get(&DAT_82e009d0,uVar5,0xffffffff);
    if (iVar2 == 0) {
      uVar5 = FUN_6806a0c8(0x82dfd310,0xffffff,8);
      FUN_6809a3d0(0,0,uVar5);
      FUN_6809a3d0(0,2,0xffffff);
      return;
    }
    FUN_6809a3d0(0,1,0xffffff);
    return;
  }
  iVar2 = prm_get(&DAT_82e009d0,0x75,(int)(short)param_3);
  sVar1 = (short)param_2;
  if ((iVar2 != 0) || (iVar2 = FUN_68088970(0x82e2cd08,param_3,param_2), iVar2 == 0)) {
    FUN_6809a3d0((int)sVar1,0,0);
    return;
  }
  iVar2 = FUN_68095780(0x82e2cd08,param_3);
  uVar5 = 0xff00;
  uVar4 = 0xd0;
  if (param_4 == 0) {
    uVar5 = 0xff00ff;
    uVar4 = 0xcf;
  }
  iVar3 = prm_get(&DAT_82e009d0,uVar4,0xffffffff);
  if (iVar3 != iVar2 + param_2 + -1) {
    FUN_6809a3d0((int)sVar1,1,uVar5);
    return;
  }
  uVar4 = 0x2200;
  if (param_4 == 0) {
    uVar4 = 0x220022;
  }
  FUN_6809a3d0((int)sVar1,0,uVar4);
  FUN_6809a3d0((int)sVar1,2,uVar5);
  return;
}

