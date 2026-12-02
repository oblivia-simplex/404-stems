// FUN_6807b38c @ 0x6807b38c (114 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6807b38c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_68079a72(0);
  iVar2 = 10;
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[1] != 0)) &&
     (((param_1[2] != 0 && (param_1[3] != 0)) && ((param_1[4] != 0 && (param_1[5] != 0)))))) {
    iVar2 = _DAT_6807b4e0 + 0x30;
    FUN_680786c8();
    if (*(int *)(_DAT_6807b4e0 + 8) < 1) {
      iVar3 = FUN_68078ed2(param_1);
      if (iVar3 != 0) {
        FUN_68078700(iVar2);
        *(int *)(iVar1 + 0x11e8) = iVar3;
        return iVar3;
      }
      FUN_68078700(iVar2);
      return 0;
    }
    FUN_68078700(iVar2);
    iVar2 = 0x24;
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

