// FUN_67fd5bd8 @ 0x67fd5bd8 (320 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd5bd8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  undefined4 uStack_20;
  short sStack_1c;
  undefined2 uStack_1a;
  
  uVar2 = iRam80591d7c;
  uVar1 = uRam8022e0e0;
  iVar4 = *(int *)(param_1 + 4);
  uRam80591d84 = iVar4 - iRam80591d68;
  uVar5 = (uint)uRam80591d64;
  uStack_1a = (undefined2)((uint)uRam8022e0e4 >> 0x10);
  uVar3 = uStack_1a;
  if (uRam80591d84 < 12000) {
    if (uVar5 == 0) goto LAB_67fd5cec;
    if (uVar5 != 6) {
      uRam80591d64 = uRam80591d64 + 1;
      iRam80591d68 = iVar4;
      iRam80591d80 = _DAT_833b875c;
      return;
    }
    uVar5 = 36000000 / (uint)(iVar4 - iRam80591d88);
    sVar6 = (short)uVar5;
    uVar5 = uVar5 & 0xffff;
    if (32000 < uVar5) {
      sVar6 = 32000;
    }
    uStack_20 = uRam8022e0e0;
    if (uVar5 < 4) {
      sVar6 = 4;
    }
    *(short *)(_DAT_80591f60 + 6) = sVar6;
    _sStack_1c = CONCAT22(uStack_1a,sVar6);
    FUN_68080528(uVar2,&uStack_20);
    iVar4 = (int)sVar6;
  }
  else {
    if (1 < (short)uRam80591d64) {
      uVar5 = (uVar5 * 6000000 - 6000000) / (uint)(iVar4 - iRam80591d88);
      sVar6 = (short)uVar5;
      uVar5 = uVar5 & 0xffff;
      if (32000 < uVar5) {
        sVar6 = 32000;
      }
      uStack_20 = uRam8022e0e0;
      if (uVar5 < 4) {
        sVar6 = 4;
      }
      *(short *)(_DAT_80591f60 + 6) = sVar6;
      _sStack_1c = CONCAT22(uStack_1a,sVar6);
      FUN_68080528(uVar2,&uStack_20);
      FUN_67fd7608((int)sVar6);
    }
    uVar2 = iRam80591d80;
    uStack_20 = uVar1;
    _sStack_1c = CONCAT22(uVar3,500);
    *(undefined2 *)(_DAT_80591f60 + 6) = 500;
    FUN_68080528(uVar2,&uStack_20);
    iVar4 = 500;
  }
  FUN_67fd7608(iVar4);
LAB_67fd5cec:
  iRam80591d88 = *(undefined4 *)(param_1 + 4);
  iRam80591d7c = _DAT_833b875c + -1;
  iRam80591d80 = _DAT_833b875c;
  iRam80591d68 = *(undefined4 *)(param_1 + 4);
  uRam80591d64 = 1;
  return;
}

