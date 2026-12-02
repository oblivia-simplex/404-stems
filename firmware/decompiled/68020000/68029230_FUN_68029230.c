// FUN_68029230 @ 0x68029230 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68029230(undefined4 *param_1)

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
      return (int)*(short *)(_DAT_80591f60 + 0x4e);
    }
    return -1;
  }
  sVar1 = *(short *)(param_1 + 3);
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  else {
    if (sVar1 < 7) goto LAB_6802927c;
    sVar1 = 6;
  }
  *(short *)(param_1 + 3) = sVar1;
LAB_6802927c:
  *(short *)(_DAT_80591f60 + 0x4e) = sVar1;
  FUN_67fd83e0(sVar1);
  FUN_68067570(*param_1);
  return 1;
}

