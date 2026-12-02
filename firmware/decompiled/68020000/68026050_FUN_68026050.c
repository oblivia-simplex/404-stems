// FUN_68026050 @ 0x68026050 (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68026050(undefined4 *param_1)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = param_1[1];
  if (iVar2 == 2) {
    *(undefined2 *)param_1[5] = 0;
    *(undefined2 *)(param_1[5] + 2) = 100;
    return 1;
  }
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      return (int)*(short *)(_DAT_80591f60 + 0x5e);
    }
    return -1;
  }
  sVar3 = *(short *)(param_1 + 3);
  if (sVar3 < 0) {
    sVar3 = 0;
  }
  else {
    if (sVar3 < 0x65) goto LAB_6802609c;
    sVar3 = 100;
  }
  *(short *)(param_1 + 3) = sVar3;
LAB_6802609c:
  psVar1 = (short *)(_DAT_80591f60 + 0x5c);
  *(short *)(_DAT_80591f60 + 0x5e) = sVar3;
  func_0x68006d50((int)*psVar1);
  FUN_68067570(*param_1);
  return 1;
}

