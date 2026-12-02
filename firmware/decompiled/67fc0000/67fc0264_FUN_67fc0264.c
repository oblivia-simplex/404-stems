// FUN_67fc0264 @ 0x67fc0264 (100 bytes)

int FUN_67fc0264(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (0 < param_4) {
    piVar3 = (int *)(param_1 + 0x1518);
    iVar1 = *(int *)(param_1 + 0x1518);
    iVar4 = 0;
    do {
      *(undefined1 *)(iVar1 + -0x7f437e00) = *(undefined1 *)(param_3 + iVar4);
      iVar2 = *piVar3;
      iVar1 = iVar2 + 1;
      *piVar3 = iVar1;
      if (0x3ffe < iVar2) {
        iVar1 = func_0x67fb47ce(param_2,0x80bc8200,0x4000);
        if (iVar1 != 0x4000) {
          return -1;
        }
        iVar1 = 0;
        *piVar3 = 0;
      }
      iVar4 = iVar4 + 1;
    } while (param_4 != iVar4);
  }
  return param_4;
}

