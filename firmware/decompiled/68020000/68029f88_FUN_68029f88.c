// FUN_68029f88 @ 0x68029f88 (154 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68029f88(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
  if (0 < iVar2) {
    iVar5 = *(int *)(_DAT_80591f60 + 0x38) + 1;
  }
  iVar3 = param_1[1];
  if (iVar3 == 2) {
    *(short *)param_1[5] = (short)iVar5;
    *(short *)(param_1[5] + 2) = (short)iVar2;
    return 1;
  }
  if (iVar3 == 1) {
    sVar4 = *(short *)(param_1 + 3);
    if ((sVar4 < iVar5) || (iVar5 = iVar2, iVar2 < sVar4)) {
      sVar4 = (short)iVar5;
      *(short *)(param_1 + 3) = sVar4;
    }
    iVar5 = _DAT_80591f60;
    *(int *)(_DAT_80591f60 + 0x3c) = (int)sVar4;
    if (*(short *)((int)param_1 + 0xe) != 200) {
      FUN_68087820((int)*(short *)(iVar5 + 2),1,0);
      iVar2 = FUN_6809f938();
      iVar5 = _DAT_80591f60;
      piVar1 = (int *)(_DAT_80591f60 + 0x3c);
      *(int *)(_DAT_80591f60 + 0x44) = iVar2 * 0x1e0 * *(int *)(_DAT_80591f60 + 0x38);
      *(int *)(iVar5 + 0x48) = *piVar1 * iVar2 * 0x1e0;
    }
    FUN_68067570(*param_1);
    return 1;
  }
  if (iVar3 == 0) {
    return *(undefined4 *)(_DAT_80591f60 + 0x3c);
  }
  return 0xffffffff;
}

