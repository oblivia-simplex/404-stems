// FUN_68024948 @ 0x68024948 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68024948(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 2) {
    *(undefined2 *)param_1[5] = 0x2e;
    *(undefined2 *)(param_1[5] + 2) = 0xce;
    return 1;
  }
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      return (int)*(short *)(_DAT_80591f60 + 0x5a);
    }
    return -1;
  }
  sVar1 = *(short *)(param_1 + 3);
  if (sVar1 < 0x2e) {
    sVar1 = 0x2e;
  }
  else {
    if (sVar1 < 0xcf) goto LAB_68024994;
    sVar1 = 0xce;
  }
  *(short *)(param_1 + 3) = sVar1;
LAB_68024994:
  *(short *)(_DAT_80591f60 + 0x5a) = sVar1;
  FUN_680897f8();
  FUN_68067570(*param_1);
  return 1;
}

