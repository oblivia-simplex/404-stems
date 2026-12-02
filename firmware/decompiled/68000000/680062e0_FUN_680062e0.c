// FUN_680062e0 @ 0x680062e0 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680062e0(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  
  if (-1 < param_1) {
    iVar5 = param_1 / (int)_DAT_80591e0c;
    param_1 = param_1 - iVar5 * _DAT_80591e0c;
    sVar4 = (short)(param_1 / (int)(uint)_DAT_80591e10);
    sVar3 = sVar4 * _DAT_80591e10;
    *param_2 = (short)iVar5 + 1;
    param_2[1] = sVar4 + 1;
    param_2[2] = (short)param_1 - sVar3;
    return;
  }
  iVar6 = -param_1 / (int)_DAT_80591e0c;
  iVar5 = -param_1 - iVar6 * _DAT_80591e0c;
  sVar3 = (short)(iVar5 / (int)(uint)_DAT_80591e10);
  uVar1 = _DAT_80591e20 - sVar3;
  uVar2 = _DAT_80591e10 + (sVar3 * _DAT_80591e10 - (short)iVar5);
  *param_2 = ~(ushort)iVar6;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  return;
}

