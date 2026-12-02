// FUN_680527d8 @ 0x680527d8 (556 bytes)

void FUN_680527d8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  bVar2 = prj_get_param(0x82e2cd08,0,0);
  iVar8 = param_2 + (uint)bVar2 * 0x10;
  iVar5 = (int)(short)iVar8;
  iVar3 = prm_get(&DAT_82e009d0,0x7a,iVar5);
  if (iVar3 == 2) {
    uVar7 = 0x46;
    uVar4 = 0x45;
  }
  else if (iVar3 == 1) {
    uVar7 = 0x44;
    uVar4 = 0x43;
  }
  else {
    uVar7 = 0x48;
    uVar4 = 0x47;
  }
  uVar4 = FUN_6809ef98(0x82e01144,uVar4,0);
  uVar7 = FUN_6809ef98(0x82e01144,uVar7,0);
  iVar3 = sys_get(&DAT_80591adc,0x137,0);
  sVar1 = (short)param_2;
  if (iVar3 == 2) {
    iVar3 = prm_get(&DAT_82e009d0,0x108,iVar5);
    uVar4 = FUN_68069d08(0x82dfd310,(0xf - iVar3) * 0x11);
  }
  else {
    if (iVar3 != 1) goto LAB_680528b2;
    uVar4 = FUN_6809ef98(0x82e01144,0x49,(int)sVar1);
  }
  uVar7 = FUN_6806a0c8(0x82dfd310,uVar4,8);
LAB_680528b2:
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (iVar3 == 5) {
    uVar4 = 0xff;
    uVar7 = 0x1f;
  }
  iVar3 = prm_get(&DAT_82e009d0,0xf8,iVar5);
  uVar6 = 0xff0000;
  if (iVar3 == 0) {
    uVar6 = 0x77;
  }
  else {
    uVar7 = 0x220000;
    uVar4 = 0xff0000;
  }
  iVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
  iVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
  if (iVar8 == iVar3 || iVar8 == iVar5) {
    iVar3 = FUN_6809e5c0(iVar8);
    if (iVar3 != 0) {
      FUN_6809a3d0((int)sVar1,0,uVar7);
      FUN_6809a3d0((int)sVar1,2,uVar4);
      return;
    }
  }
  else {
    iVar3 = FUN_6809a330(iVar8,param_3,param_4);
    if (iVar3 != 0) {
      iVar3 = FUN_67ff8b30(iVar8);
      if (iVar3 == 0) {
        iVar3 = FUN_68093130(iVar8);
        if (iVar3 == 0) {
          FUN_6809a3d0((int)sVar1,1,uVar4);
          return;
        }
        FUN_6809a3d0((int)sVar1,1,uVar6);
        return;
      }
      iVar5 = (int)sVar1;
      FUN_6809a3d0(iVar5,0,uVar7);
      iVar3 = FUN_68093130(iVar8);
      if (iVar3 == 0) {
        FUN_6809a3d0(iVar5,0,uVar7);
        FUN_6809a3d0(iVar5,2,uVar4);
        return;
      }
      uVar4 = FUN_6806a0c8(0x82dfd310,uVar6,8);
      FUN_6809a3d0(iVar5,0,uVar4);
      FUN_6809a3d0(iVar5,2,uVar6);
      return;
    }
    iVar3 = FUN_6809e5c0(iVar8);
    if (iVar3 != 0) {
      FUN_6809a3d0((int)sVar1,0,uVar7);
      return;
    }
  }
  FUN_6809a3d0((int)sVar1,0,0);
  return;
}

