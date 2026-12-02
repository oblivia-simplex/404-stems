// FUN_68052ff0 @ 0x68052ff0 (544 bytes)

void FUN_68052ff0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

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
  iVar8 = param_2 + (uint)bVar2 * 0x10;
  iVar6 = (int)(short)iVar8;
  iVar3 = prm_get(&DAT_82e009d0,0x7a,iVar6);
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
    iVar3 = prm_get(&DAT_82e009d0,0x108,iVar6);
    uVar4 = FUN_68069d08(0x82dfd310,(0xf - iVar3) * 0x11);
LAB_680530be:
    uVar5 = FUN_6806a0c8(0x82dfd310,uVar4,8);
  }
  else if (iVar3 == 1) {
    uVar4 = FUN_6809ef98(0x82e01144,0x49,(int)sVar1);
    goto LAB_680530be;
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (iVar3 == 5) {
    uVar4 = 0xff;
    uVar5 = 0x1f;
  }
  iVar3 = prm_get(&DAT_82e009d0,0xf8,iVar6);
  uVar7 = 0xff0000;
  if (iVar3 == 0) {
    uVar7 = 0x77;
  }
  else {
    uVar5 = 0x220000;
    uVar4 = 0xff0000;
  }
  iVar3 = FUN_6809a330(iVar8,param_5,param_6);
  if (iVar3 == 0) {
    uVar7 = 0;
    FUN_6809a3d0((int)sVar1,0,uVar5);
    if (iVar8 == param_3) {
      uVar5 = FUN_6806a0c8(0x82dfd310,uVar4,4);
      uVar7 = 2;
    }
    iVar3 = FUN_6809e5c0(iVar8);
    if (iVar3 == 0) {
      uVar7 = 0;
      uVar5 = 0;
    }
    FUN_6809a3d0((int)sVar1,uVar7,uVar5);
  }
  else {
    iVar3 = FUN_67ff8b30(iVar8);
    iVar6 = (int)sVar1;
    FUN_6809a3d0(iVar6,0,uVar5);
    if (iVar3 == 0) {
      uVar5 = 1;
      if (iVar8 == param_3) {
        uVar5 = 2;
      }
      iVar3 = FUN_68093130(iVar8);
    }
    else {
      iVar3 = FUN_68093130(iVar8);
      uVar5 = 2;
    }
    if (iVar3 == 0) {
      FUN_6809a3d0(iVar6,uVar5,uVar4);
    }
    else {
      FUN_6809a3d0(iVar6,uVar5,uVar7);
    }
  }
  iVar3 = prj_get_param(0x82e2cd08,0x6d,iVar8);
  iVar6 = FUN_67ff8b70();
  if (iVar6 == 0) {
    iVar6 = FUN_67ff8b58();
    if (((iVar3 == param_4) && (0 < param_4)) && (iVar6 != 0)) goto LAB_680531f6;
  }
  else if ((0 < param_4) && (iVar3 == param_4)) {
LAB_680531f6:
    FUN_6809a3d0((int)sVar1,2,*(undefined4 *)(param_4 * 4 + -0x7fe0a540));
    return;
  }
  return;
}

