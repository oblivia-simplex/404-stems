// FUN_68060298 @ 0x68060298 (430 bytes)

void FUN_68060298(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  bVar2 = prj_get_param(0x82e2cd08,0,0);
  iVar6 = param_2 + (uint)bVar2 * 0x10;
  iVar8 = (int)(short)iVar6;
  iVar3 = prm_get(&DAT_82e009d0,0x7a,iVar8);
  if (iVar3 == 2) {
    uVar5 = 0x46;
    uVar4 = 0x45;
  }
  else if (iVar3 == 1) {
    uVar5 = 0x44;
    uVar4 = 0x43;
  }
  else {
    uVar5 = 0x48;
    uVar4 = 0x47;
  }
  uVar4 = FUN_6809ef98(0x82e01144,uVar4,0);
  uVar5 = FUN_6809ef98(0x82e01144,uVar5,0);
  iVar3 = sys_get(&DAT_80591adc,0x137,0);
  sVar1 = (short)param_2;
  if (iVar3 == 2) {
    iVar3 = prm_get(&DAT_82e009d0,0x108,iVar8);
    uVar4 = FUN_68069d08(0x82dfd310,(0xf - iVar3) * 0x11);
  }
  else {
    if (iVar3 != 1) goto LAB_6806036e;
    uVar4 = FUN_6809ef98(0x82e01144,0x49,(int)sVar1);
  }
  uVar5 = FUN_6806a0c8(0x82dfd310,uVar4,8);
LAB_6806036e:
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (iVar3 == 5) {
    uVar4 = 0xff;
    uVar5 = 0x1f;
  }
  iVar3 = prm_get(&DAT_82e009d0,0xf8,iVar8);
  uVar7 = 0xff0000;
  if (iVar3 == 0) {
    uVar7 = 0x77;
  }
  else {
    uVar5 = 0x220000;
    uVar4 = 0xff0000;
  }
  iVar3 = FUN_6809a330(iVar6,param_3,param_4);
  if (iVar3 != 0) {
    iVar3 = FUN_67ff8b30(iVar6);
    if (iVar3 == 0) {
      iVar3 = FUN_68093130(iVar6);
      if (iVar3 == 0) {
        FUN_6809a3d0((int)sVar1,1,uVar4);
        return;
      }
      uVar5 = 1;
    }
    else {
      FUN_6809a3d0((int)sVar1,0,uVar5);
      iVar3 = FUN_68093130(iVar6);
      uVar5 = 2;
      if (iVar3 == 0) {
        FUN_6809a3d0((int)sVar1,2,uVar4);
        return;
      }
    }
    FUN_6809a3d0((int)sVar1,uVar5,uVar7);
    return;
  }
  iVar3 = FUN_6809e5c0(iVar6);
  if (iVar3 != 0) {
    FUN_6809a3d0((int)sVar1,0,uVar5);
    return;
  }
  FUN_6809a3d0((int)sVar1,0,0);
  return;
}

