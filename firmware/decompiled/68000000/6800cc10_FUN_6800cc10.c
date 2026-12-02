// FUN_6800cc10 @ 0x6800cc10 (656 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800cc10(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  if (((_DAT_82e011a8 != 0) || (iVar2 = FUN_6809ef98(0x82e01144,0x5d,0), iVar2 == 2)) ||
     ((uint)(int)DAT_82e109f5 < 0x80000000)) {
    return;
  }
  iVar2 = sys_get(&DAT_80591adc,0x1c5,0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = sys_get(&DAT_80591adc,0x146,0);
  if (iVar2 == 1) {
    bVar1 = *(byte *)(param_1 % 0x10 + -0x7fdd24a0);
    iVar2 = sys_get(&DAT_80591adc,0x147,0);
    uVar5 = (param_1 % 0x50 + (((int)(char)(param_1 % 0x50) & 0x7fffU) >> 0xb) & 0xfffffff0 | 1) +
            (uint)bVar1 + iVar2;
  }
  else {
                    /* "0123,-./()*+$%&'x" */
    uVar5 = (uint)(byte)s_0123____________x_8022db70[param_1 % 0x10];
  }
  iVar2 = sys_get(&DAT_80591adc,0x146,0);
  if (iVar2 == 1) {
    uVar3 = sys_get(&DAT_80591adc,0x148,0);
    if (param_1 < 0x50) goto LAB_6800cd48;
    uVar3 = uVar3 + 1;
  }
  else {
    uVar3 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1c)) >> 4;
  }
  if (param_1 == 0xa0) {
    uVar3 = 0;
    iVar2 = sys_get(&DAT_80591adc,0x146,0);
    uVar5 = 0;
    if (iVar2 != 1) {
      uVar5 = 0x23;
    }
  }
LAB_6800cd48:
  pbVar4 = (byte *)FUN_680a88b8(4);
  if (param_2 != 0) {
    *pbVar4 = 0x99;
    pbVar4[1] = (byte)uVar3 | 0x90;
    pbVar4[2] = (byte)uVar5;
    pbVar4[3] = (byte)param_2;
    thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
    do {
      iVar2 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar2 << 8);
    _DAT_4018c01c = (uint)*pbVar4;
    do {
      iVar2 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar2 << 8);
    _DAT_4018c01c = (uint)pbVar4[1];
    do {
      iVar2 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar2 << 8);
    _DAT_4018c01c = (uint)pbVar4[2];
    do {
      iVar2 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar2 << 8);
    _DAT_4018c01c = (uint)pbVar4[3];
    thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
    FUN_680a88f8(pbVar4);
    *(char *)(param_1 + -0x7cff5ccc) = *(char *)(param_1 + -0x7cff5ccc) + '\x01';
    *(byte *)((uVar3 & 0xff) * 0x80 + -0x7cff7244 + (uVar5 & 0xff)) = (byte)param_2;
    return;
  }
  *pbVar4 = 0x98;
  pbVar4[1] = (byte)uVar3 | 0x80;
  pbVar4[2] = (byte)uVar5;
  pbVar4[3] = 0x40;
  thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
  do {
    iVar2 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar2 << 8);
  _DAT_4018c01c = (uint)*pbVar4;
  do {
    iVar2 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar2 << 8);
  _DAT_4018c01c = (uint)pbVar4[1];
  do {
    iVar2 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar2 << 8);
  _DAT_4018c01c = (uint)pbVar4[2];
  do {
    iVar2 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar2 << 8);
  _DAT_4018c01c = (uint)pbVar4[3];
  thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
  FUN_680a88f8(pbVar4);
  *(char *)(param_1 + -0x7cff5ccc) = *(char *)(param_1 + -0x7cff5ccc) + -1;
  *(undefined1 *)((uVar3 & 0xff) * 0x80 + -0x7cff7244 + (uVar5 & 0xff)) = 0;
  return;
}

