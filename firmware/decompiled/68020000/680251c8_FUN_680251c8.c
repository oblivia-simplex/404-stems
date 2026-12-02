// FUN_680251c8 @ 0x680251c8 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680251c8(undefined4 *param_1)

{
  short *psVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 2) {
    *(undefined2 *)param_1[5] = 0;
    *(undefined2 *)(param_1[5] + 2) = 3;
    return 1;
  }
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      return (int)*(short *)(_DAT_80591f60 + 0x5c);
    }
    return -1;
  }
  iVar2 = (int)*(short *)(param_1 + 3);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else {
    if (iVar2 < 4) goto LAB_68025214;
    iVar2 = 3;
  }
  *(short *)(param_1 + 3) = (short)iVar2;
LAB_68025214:
  psVar1 = (short *)(_DAT_80591f60 + 0x5e);
  *(short *)(_DAT_80591f60 + 0x5c) = (short)iVar2;
  func_0x68006d50(iVar2,(int)*psVar1);
  FUN_68086a48((int)*(short *)(_DAT_80591f60 + 0x4e));
  FUN_68067570(*param_1);
  return 1;
}

