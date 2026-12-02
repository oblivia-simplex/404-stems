// FUN_67fc17c0 @ 0x67fc17c0 (518 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc17c0(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
  do {
    iVar6 = *(int *)(iVar8 * 4 + -0x7cff73d4);
    if (iVar6 != -1) {
      pbVar3 = (byte *)func_0x67fb4710(4);
      *pbVar3 = 0x9a;
      bVar2 = (byte)((uint)iVar6 >> 0x10);
      pbVar3[1] = bVar2 | 0xa0;
      pbVar3[3] = 0;
      bVar1 = (byte)((uint)iVar6 >> 8);
      pbVar3[2] = bVar1;
      FUN_67fa7676(_DAT_805925f4,1,0xffffffff);
      do {
        iVar6 = func_0x67fb4706(0x4018c000);
      } while (-1 < iVar6 << 8);
      _DAT_4018c01c = (uint)*pbVar3;
      do {
        iVar6 = func_0x67fb4706(0x4018c000);
      } while (-1 < iVar6 << 8);
      _DAT_4018c01c = (uint)pbVar3[1];
      do {
        iVar6 = func_0x67fb4706(0x4018c000);
      } while (-1 < iVar6 << 8);
      _DAT_4018c01c = (uint)pbVar3[2];
      do {
        iVar6 = func_0x67fb4706(0x4018c000);
      } while (-1 < iVar6 << 8);
      _DAT_4018c01c = (uint)pbVar3[3];
      func_0x67fa7578(_DAT_805925f4,1);
      func_0x67fb46fc(pbVar3);
      pbVar3 = (byte *)func_0x67fb4710(4);
      *pbVar3 = 0x98;
      pbVar3[1] = bVar2 | 0x80;
      pbVar3[2] = bVar1;
      pbVar3[3] = 0x40;
      FUN_67fa7676(_DAT_805925f4,1,0xffffffff);
      do {
        iVar6 = func_0x67fb4706(0x4018c000);
      } while (-1 < iVar6 << 8);
      _DAT_4018c01c = (uint)*pbVar3;
      do {
        iVar6 = func_0x67fb4706(0x4018c000);
      } while (-1 < iVar6 << 8);
      _DAT_4018c01c = (uint)pbVar3[1];
      do {
        iVar6 = func_0x67fb4706(0x4018c000);
      } while (-1 < iVar6 << 8);
      _DAT_4018c01c = (uint)pbVar3[2];
      do {
        iVar6 = func_0x67fb4706(0x4018c000);
      } while (-1 < iVar6 << 8);
      _DAT_4018c01c = (uint)pbVar3[3];
      func_0x67fa7578(_DAT_805925f4,1);
      func_0x67fb46fc(pbVar3);
    }
    *(undefined4 *)(iVar8 * 4 + -0x7cff73d4) = 0xffffffff;
    iVar8 = iVar8 + 1;
  } while (iVar8 != 100);
  iVar8 = 0;
  do {
    iVar6 = 0;
    do {
      iVar7 = iVar8 * 0x80 + -0x7cff6a00;
      if (*(char *)(iVar7 + iVar6) != '\0') {
        pbVar3 = (byte *)func_0x67fb4710(4);
        *pbVar3 = 0x98;
        pbVar3[3] = 0x40;
        pbVar3[1] = (byte)iVar8 | 0x80;
        pbVar3[2] = (byte)iVar6;
        FUN_67fa7676(_DAT_805925f4,1,0xffffffff);
        do {
          iVar5 = func_0x67fb4706(0x4018c000);
        } while (-1 < iVar5 << 8);
        _DAT_4018c01c = (uint)*pbVar3;
        do {
          iVar5 = func_0x67fb4706(0x4018c000);
        } while (-1 < iVar5 << 8);
        _DAT_4018c01c = (uint)pbVar3[1];
        do {
          iVar5 = func_0x67fb4706(0x4018c000);
        } while (-1 < iVar5 << 8);
        _DAT_4018c01c = (uint)pbVar3[2];
        do {
          iVar5 = func_0x67fb4706(0x4018c000);
        } while (-1 < iVar5 << 8);
        _DAT_4018c01c = (uint)pbVar3[3];
        func_0x67fa7578(_DAT_805925f4,1);
        func_0x67fb46fc(pbVar3);
      }
      puVar4 = (undefined1 *)(iVar7 + iVar6);
      iVar6 = iVar6 + 1;
      *puVar4 = 0;
    } while (iVar6 != 0x80);
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x10);
  return;
}

