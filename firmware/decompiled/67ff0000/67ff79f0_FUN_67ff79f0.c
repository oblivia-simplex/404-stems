// FUN_67ff79f0 @ 0x67ff79f0 (246 bytes)

void FUN_67ff79f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  sVar1 = (short)param_2;
  iVar5 = (int)sVar1;
  iVar2 = prm_get(&DAT_82e009d0,0x7a,iVar5);
  if (iVar2 == 2) {
    uVar4 = 0x46;
    uVar3 = 0x45;
  }
  else if (iVar2 == 1) {
    uVar4 = 0x44;
    uVar3 = 0x43;
  }
  else {
    uVar4 = 0x48;
    uVar3 = 0x47;
  }
  uVar3 = FUN_6809ef98(0x82e01144,uVar3,0);
  *param_3 = uVar3;
  uVar3 = FUN_6809ef98(0x82e01144,uVar4,0);
  *param_4 = uVar3;
  iVar2 = sys_get(&DAT_80591adc,0x137,0);
  if (iVar2 == 2) {
    iVar2 = prm_get(&DAT_82e009d0,0x108,iVar5);
    uVar3 = FUN_68069d08(0x82dfd310,(0xf - iVar2) * 0x11);
  }
  else {
    if (iVar2 != 1) goto LAB_67ff7ac2;
    uVar3 = FUN_6809ef98(0x82e01144,0x49,
                         (int)(short)(sVar1 - (sVar1 + ((ushort)((int)param_2 >> 0x1f) >> 0xc) &
                                              0xfff0)));
  }
  *param_3 = uVar3;
  uVar3 = FUN_6806a0c8(0x82dfd310,uVar3,8);
  *param_4 = uVar3;
LAB_67ff7ac2:
  iVar2 = prm_get(&DAT_82e009d0,0xf8,iVar5);
  if (iVar2 != 0) {
    *param_3 = 0xff0000;
    *param_4 = 0x220000;
  }
  return;
}

