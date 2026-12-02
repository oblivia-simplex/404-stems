// FUN_68026de0 @ 0x68026de0 (134 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68026de0(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 2) {
    *(undefined2 *)param_1[5] = 0;
    *(undefined2 *)(param_1[5] + 2) = 6;
    return 1;
  }
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      return (int)*(short *)(_DAT_80591f60 + 0x4c);
    }
    return -1;
  }
  sVar1 = *(short *)(param_1 + 3);
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  else {
    if (sVar1 < 7) goto LAB_68026e2c;
    sVar1 = 6;
  }
  *(short *)(param_1 + 3) = sVar1;
LAB_68026e2c:
  iVar2 = _DAT_80591f60;
  *(short *)(_DAT_80591f60 + 0x4c) = sVar1;
  *(short *)(iVar2 + 0x4e) = sVar1;
  FUN_68086e90(1,sVar1,0);
  if (-1 < *(short *)((int)param_1 + 0xe)) {
    FUN_67fd83e0((int)*(short *)(_DAT_80591f60 + 0x4c));
    FUN_67fd4508();
  }
  FUN_68067570(*param_1);
  return 1;
}

