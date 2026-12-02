// FUN_68026cf0 @ 0x68026cf0 (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68026cf0(undefined4 *param_1)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[1];
  if (iVar3 == 2) {
    *(undefined2 *)param_1[5] = 1;
    *(undefined2 *)(param_1[5] + 2) = 1;
    return 1;
  }
  if (iVar3 != 1) {
    if (iVar3 == 0) {
      return (int)*(short *)(_DAT_80591f60 + 0x40);
    }
    return -1;
  }
  if (*(short *)(param_1 + 3) != 1) {
    *(undefined2 *)(param_1 + 3) = 1;
  }
  psVar1 = (short *)(_DAT_80591f60 + 2);
  *(undefined2 *)(_DAT_80591f60 + 0x40) = 1;
  FUN_68087820((int)*psVar1,1,0);
  iVar4 = FUN_6809f938();
  iVar3 = _DAT_80591f60;
  piVar2 = (int *)(_DAT_80591f60 + 0x3c);
  *(int *)(_DAT_80591f60 + 0x44) = iVar4 * 0x1e0 * *(int *)(_DAT_80591f60 + 0x38);
  *(int *)(iVar3 + 0x48) = *piVar2 * iVar4 * 0x1e0;
  FUN_68087ae8(0);
  FUN_68067570(*param_1);
  return 1;
}

