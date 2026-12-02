// FUN_68025150 @ 0x68025150 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68025150(undefined4 *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  iVar1 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
  iVar3 = param_1[1];
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  if (iVar3 == 2) {
    *(short *)param_1[5] = (short)iVar1;
    *(undefined2 *)(param_1[5] + 2) = 0x40;
    return 1;
  }
  if (iVar3 != 1) {
    if (iVar3 != 0) {
      return -1;
    }
    return (int)*(short *)(_DAT_80591f60 + 10);
  }
  sVar2 = *(short *)(param_1 + 3);
  if (iVar1 <= sVar2) {
    if (sVar2 < 0x41) goto LAB_680251b4;
    iVar1 = 0x40;
  }
  sVar2 = (short)iVar1;
  *(short *)(param_1 + 3) = sVar2;
LAB_680251b4:
  *(short *)(_DAT_80591f60 + 10) = sVar2;
  FUN_68067570(*param_1);
  return 1;
}

