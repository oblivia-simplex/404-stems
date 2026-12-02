// FUN_67fd5090 @ 0x67fd5090 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd5090(int param_1)

{
  short *psVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),1,0);
  iVar5 = FUN_6809f938();
  iVar4 = _DAT_80591f60;
  if (param_1 == 1) {
    iVar7 = (int)*(short *)(_DAT_80591f60 + 10);
    iVar6 = *(int *)(_DAT_80591f60 + 0x3c);
    if (iVar6 < iVar7) {
      iVar7 = (int)(short)iVar6;
      *(short *)(_DAT_80591f60 + 10) = (short)iVar6;
    }
    iVar5 = iVar5 * 0x1e0;
    iVar8 = iVar5 * *(int *)(iVar4 + 0x38);
    *(int *)(iVar4 + 0x18) = iVar5 * iVar7;
    *(int *)(iVar4 + 0x2c) = iVar8;
    *(int *)(iVar4 + 0x30) = iVar5 * iVar7;
    *(int *)(iVar4 + 0x44) = iVar8;
    *(int *)(iVar4 + 0x48) = iVar5 * iVar6;
    return;
  }
  if (param_1 == 2) {
    iVar5 = iVar5 * 0x1e0;
    piVar2 = (int *)(_DAT_80591f60 + 0x38);
    iVar7 = *(int *)(_DAT_80591f60 + 0x3c);
    sVar3 = (short)iVar7;
    *(short *)(_DAT_80591f60 + 10) = sVar3;
    iVar8 = iVar5 * *piVar2;
    iVar6 = iVar5 * sVar3;
    *(int *)(iVar4 + 0x2c) = iVar8;
    *(int *)(iVar4 + 0x30) = iVar6;
    *(int *)(iVar4 + 0x18) = iVar6;
    *(int *)(iVar4 + 0x44) = iVar8;
    *(int *)(iVar4 + 0x48) = iVar5 * iVar7;
    return;
  }
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
  iVar4 = _DAT_80591f60;
  psVar1 = (short *)(_DAT_80591f60 + 10);
  *(undefined4 *)(_DAT_80591f60 + 0x2c) = 0;
  iVar5 = iVar5 * *psVar1 * 0x1e0;
  *(int *)(iVar4 + 0x30) = iVar5;
  *(int *)(iVar4 + 0x18) = iVar5;
  *(undefined4 *)(iVar4 + 0x44) = 0;
  *(int *)(iVar4 + 0x48) = iVar5;
  return;
}

