// FUN_67fe7588 @ 0x67fe7588 (714 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe7588(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  
  if (((_DAT_82e011a8 != 0) || (iVar4 = FUN_6809ef98(0x82e01144,0x5d,0), iVar4 == 2)) ||
     (iVar4 = sys_get(&DAT_80591adc,0x13e,0), iVar4 == 0)) {
    return;
  }
  iVar4 = sys_get(&DAT_80591adc,0x146,0);
  if (iVar4 == 1) {
    bVar2 = *(byte *)(param_1 % 0x10 + -0x7fdd24a0);
    iVar4 = sys_get(&DAT_80591adc,0x147,0);
    uVar7 = (param_1 % 0x50 + (((int)(char)(param_1 % 0x50) & 0x7fffU) >> 0xb) & 0xfffffff0 | 1) +
            (uint)bVar2 + iVar4;
  }
  else {
                    /* "0123,-./()*+$%&'x" */
    uVar7 = (uint)(byte)s_0123____________x_8022db70[param_1 % 0x10];
  }
  iVar4 = sys_get(&DAT_80591adc,0x146,0);
  if (iVar4 == 1) {
    uVar5 = sys_get(&DAT_80591adc,0x148,0);
    if (param_1 < 0x50) goto LAB_67fe76a0;
    uVar5 = uVar5 + 1;
  }
  else {
    uVar5 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1c)) >> 4;
  }
  if (param_1 == 0xa0) {
    uVar5 = 0;
    iVar4 = sys_get(&DAT_80591adc,0x146,0);
    uVar7 = 0;
    if (iVar4 != 1) {
      uVar7 = 0x23;
    }
  }
LAB_67fe76a0:
  bVar2 = (byte)uVar7;
  iVar4 = (uVar5 & 0xff) * 0x80 + -0x7cff6a00;
  pbVar8 = (byte *)(iVar4 + (uVar7 & 0xff));
  cVar1 = *(char *)(iVar4 + (uVar7 & 0xff));
  bVar3 = (byte)uVar5;
  if (param_2 != 0) {
    if (cVar1 != '\0') {
      pbVar6 = (byte *)FUN_680a88b8(4);
      *pbVar6 = 0x98;
      pbVar6[1] = bVar3 | 0x80;
      pbVar6[2] = bVar2;
      pbVar6[3] = 0x40;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar4 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar4 << 8);
      _DAT_4018c01c = (uint)*pbVar6;
      do {
        iVar4 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar4 << 8);
      _DAT_4018c01c = (uint)pbVar6[1];
      do {
        iVar4 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar4 << 8);
      _DAT_4018c01c = (uint)pbVar6[2];
      do {
        iVar4 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar4 << 8);
      _DAT_4018c01c = (uint)pbVar6[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar6);
    }
    pbVar6 = (byte *)FUN_680a88b8(4);
    *pbVar6 = 0x99;
    pbVar6[1] = bVar3 | 0x90;
    pbVar6[2] = bVar2;
    pbVar6[3] = (byte)param_2;
    thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
    do {
      iVar4 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar4 << 8);
    _DAT_4018c01c = (uint)*pbVar6;
    do {
      iVar4 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar4 << 8);
    _DAT_4018c01c = (uint)pbVar6[1];
    do {
      iVar4 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar4 << 8);
    _DAT_4018c01c = (uint)pbVar6[2];
    do {
      iVar4 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar4 << 8);
    _DAT_4018c01c = (uint)pbVar6[3];
    thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
    FUN_680a88f8(pbVar6);
    *pbVar8 = (byte)param_2;
    return;
  }
  if (cVar1 == '\0') {
    return;
  }
  pbVar6 = (byte *)FUN_680a88b8(4);
  pbVar6[2] = bVar2;
  *pbVar6 = 0x98;
  pbVar6[1] = bVar3 | 0x80;
  pbVar6[3] = 0x40;
  thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
  do {
    iVar4 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar4 << 8);
  _DAT_4018c01c = (uint)*pbVar6;
  do {
    iVar4 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar4 << 8);
  _DAT_4018c01c = (uint)pbVar6[1];
  do {
    iVar4 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar4 << 8);
  _DAT_4018c01c = (uint)pbVar6[2];
  do {
    iVar4 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar4 << 8);
  _DAT_4018c01c = (uint)pbVar6[3];
  thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
  FUN_680a88f8(pbVar6);
  *pbVar8 = 0;
  return;
}

