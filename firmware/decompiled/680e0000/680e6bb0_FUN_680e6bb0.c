// FUN_680e6bb0 @ 0x680e6bb0 (212 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e6bb0(undefined4 param_1,short param_2,short param_3,int param_4,int param_5,int param_6
                 ,int param_7)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  
  if (param_4 < 4) {
    param_4 = 3;
  }
  if (param_7 <= param_6) {
    param_6 = param_7 + -1;
  }
  sVar7 = (short)(param_5 / param_7);
  iVar5 = (int)param_3;
  sVar2 = sVar7 * (short)param_6 + param_3;
  sVar1 = (short)param_5 + param_3 + -1;
  sVar7 = sVar7 + sVar2 + -1;
  iVar3 = (int)sVar1;
  if (iVar3 < sVar7) {
    sVar7 = sVar1;
  }
  iVar6 = (int)(short)((short)param_4 + param_2 + -1);
  iVar4 = (int)param_2;
  if (param_6 == param_7 + -1) {
    sVar7 = sVar1;
  }
  FUN_68081ca8(_DAT_80249724,iVar4,iVar5,iVar6,iVar5);
  FUN_68081ca8(_DAT_80249724,iVar4,iVar3,iVar6,iVar3);
  FUN_68081ca8(_DAT_80249724,iVar4,iVar5,iVar4,iVar3);
  FUN_68081ca8(_DAT_80249724,iVar6,iVar5,iVar6,iVar3);
  iVar3 = (int)(short)((short)param_4 + -2);
  if (0 < iVar3) {
    do {
      param_2 = param_2 + 1;
      FUN_68081ca8(_DAT_80249724,(int)param_2,(int)sVar2,(int)param_2,(int)sVar7);
      sVar1 = (short)iVar3;
      iVar3 = iVar3 + -1;
    } while (1 < sVar1);
  }
  return;
}

