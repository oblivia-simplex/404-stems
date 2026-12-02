// FUN_680250e8 @ 0x680250e8 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680250e8(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 2) {
    *(undefined2 *)param_1[5] = 0;
    *(undefined2 *)(param_1[5] + 2) = 3;
    return 1;
  }
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      return (int)*(short *)(_DAT_80591f60 + 0xc);
    }
    return -1;
  }
  sVar1 = *(short *)(param_1 + 3);
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  else {
    if (sVar1 < 4) goto LAB_68025134;
    sVar1 = 3;
  }
  *(short *)(param_1 + 3) = sVar1;
LAB_68025134:
  *(short *)(_DAT_80591f60 + 0xc) = sVar1;
  FUN_68067570(*param_1);
  return 1;
}

