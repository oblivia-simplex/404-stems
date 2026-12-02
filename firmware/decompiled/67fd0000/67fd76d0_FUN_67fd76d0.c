// FUN_67fd76d0 @ 0x67fd76d0 (202 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd76d0(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  undefined4 uStack_10;
  short sStack_c;
  undefined2 uStack_a;
  
  uVar1 = uRam80591d7c;
  iVar2 = (int)sRam80591d64;
  uStack_a = (undefined2)((uint)uRam8022e0e4 >> 0x10);
  if (iVar2 == 1) {
    sVar4 = (short)(6000000 / uRam80591d84);
    uVar3 = 6000000 / uRam80591d84 & 0xffff;
    if (32000 < uVar3) {
      sVar4 = 32000;
    }
    uStack_10 = uRam8022e0e0;
    if (uVar3 < 4) {
      sVar4 = 4;
    }
    *(short *)(_DAT_80591f60 + 6) = sVar4;
    _sStack_c = CONCAT22(uStack_a,sVar4);
    FUN_68080528(uVar1,&uStack_10);
    FUN_67fd7608((int)sVar4);
    return;
  }
  if (1 < iVar2) {
    uVar3 = (uint)(iVar2 * 6000000) / (iVar2 * ((uint)(iRam80591d68 - iRam80591d88) / (iVar2 - 1U)))
    ;
    sVar4 = (short)uVar3;
    uVar3 = uVar3 & 0xffff;
    if (32000 < uVar3) {
      sVar4 = 32000;
    }
    uStack_10 = uRam8022e0e0;
    if (uVar3 < 4) {
      sVar4 = 4;
    }
    *(short *)(_DAT_80591f60 + 6) = sVar4;
    _sStack_c = CONCAT22(uStack_a,sVar4);
    FUN_68080528(uVar1,&uStack_10);
    FUN_67fd7608((int)sVar4);
  }
  return;
}

