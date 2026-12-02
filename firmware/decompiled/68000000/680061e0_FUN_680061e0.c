// FUN_680061e0 @ 0x680061e0 (250 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_680061e0(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  
  if (param_1 == 0) {
    _DAT_80591e16 = 0;
    _DAT_80591e12 = 0;
    DAT_80591e09 = 1;
    return '\a';
  }
  if ((int)param_1 < 0) {
    iVar3 = -param_1;
    uVar2 = (uint)_DAT_80591e0e;
    uVar8 = iVar3 - (iVar3 / (int)_DAT_80591e0a) * (int)_DAT_80591e0a;
    sVar7 = (short)iVar3 +
            (((short)(iVar3 / 0x14) + (short)(iVar3 >> 0x1f)) -
            (short)((longlong)iVar3 * 0x66666667 >> 0x3f)) * -0x14;
    uVar4 = iVar3 - (iVar3 / (int)uVar2) * uVar2;
    _DAT_80591e12 = CONCAT22((short)uVar4,sVar7);
    _DAT_80591e16 = (undefined2)uVar8;
    if (uVar8 == 0) {
      uVar8 = 0;
      DAT_80591e09 = '\x01';
    }
    else {
      DAT_80591e09 = (char)((uVar8 & 0xffff) / uVar2);
    }
  }
  else {
    uVar8 = (uint)_DAT_80591e0e;
    iVar9 = (int)_DAT_80591e0a;
    iVar5 = (int)param_1 / (int)uVar8;
    iVar3 = param_1 - iVar5 * uVar8;
    sVar7 = 0;
    if (param_1 % 0x14 != 0) {
      sVar7 = 0x14 - (short)(param_1 % 0x14);
    }
    iVar6 = param_1 - ((int)param_1 / iVar9) * iVar9;
    DAT_80591e09 = ((char)iVar5 - (char)(iVar5 / (int)(uint)_DAT_80591e1c) * (char)_DAT_80591e1c) +
                   '\x01';
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = uVar8 - iVar3;
    }
    _DAT_80591e12 = CONCAT22((short)uVar4,sVar7);
    uVar8 = 0;
    if (iVar6 != 0) {
      uVar8 = iVar9 - iVar6;
    }
    _DAT_80591e16 = (undefined2)uVar8;
  }
  cVar1 = sVar7 == 0;
  if ((uVar4 & 0xffff) == 0) {
    cVar1 = cVar1 + '\x02';
  }
  if ((uVar8 & 0xffff) == 0) {
    cVar1 = cVar1 + '\x04';
  }
  return cVar1;
}

