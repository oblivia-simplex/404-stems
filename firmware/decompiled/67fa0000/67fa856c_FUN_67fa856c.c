// FUN_67fa856c @ 0x67fa856c (182 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa856c(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  puVar2 = _DAT_67fa863c;
  uVar6 = 0;
  uVar4 = *_DAT_67fa863c;
  if (((((0 < *param_3) - 1 & uVar4) == 0) || (param_1 != 0)) && (0x1f < param_1 - 1U)) {
    uVar6 = 0xffffffee;
  }
  else if (param_2 - 1U < 0x10) {
    uVar5 = 1 << (param_2 - 1U & 0xff);
    if (param_1 != 0) {
      uVar4 = (_DAT_67fa8644 + param_1 * 0x90) - 0x90;
    }
    iVar3 = FUN_67fa8ec4();
    bVar1 = *(byte *)(uVar4 + 0x23);
    if ((bVar1 & 7) == 0) {
      if (bVar1 == 0) {
        uVar6 = 0xffffffd6;
      }
      else {
        uVar6 = 0xffffffd7;
      }
    }
    else if (((int)((uint)bVar1 << 0x1e) < 0) && ((**(uint **)(uVar4 + 0x28) & uVar5 << 0x10) != 0))
    {
      FUN_67fb2104(uVar4,*(ushort *)(uVar4 + 0x6c) | uVar5);
    }
    else {
      *(ushort *)(uVar4 + 0x6c) = *(ushort *)(uVar4 + 0x6c) | (ushort)uVar5;
    }
    if (((iVar3 == 0) && (*puVar2 != *_DAT_67fa8634)) && (*_DAT_67fa8638 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar3);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar6 = 0xffffffef;
  }
  return uVar6;
}

