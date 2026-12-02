// FUN_67ff7af0 @ 0x67ff7af0 (212 bytes)

void FUN_67ff7af0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  sVar1 = (short)param_2;
  iVar2 = prm_get(&DAT_82e009d0,0x7a,(int)sVar1);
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
    iVar2 = prm_get(&DAT_82e009d0,0x108,(int)sVar1);
    uVar3 = FUN_68069d08(0x82dfd310,(0xf - iVar2) * 0x11);
  }
  else {
    if (iVar2 != 1) {
      return;
    }
    uVar3 = FUN_6809ef98(0x82e01144,0x49,
                         (int)(short)(sVar1 - (sVar1 + ((ushort)((int)param_2 >> 0x1f) >> 0xc) &
                                              0xfff0)));
  }
  *param_3 = uVar3;
  uVar3 = FUN_6806a0c8(0x82dfd310,uVar3,8);
  *param_4 = uVar3;
  return;
}

