// FUN_680bae78 @ 0x680bae78 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bae78(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = prj_get_param(0x82e2cd08,0,0);
  iVar2 = param_2 + iVar1 * 0x10;
  iVar1 = FUN_6809e6c8(iVar2);
  if (iVar1 == 0) {
    FUN_6808d878(param_1,1,param_2,param_3);
    iVar1 = *(int *)(param_1 + 0x1a70);
    *(int *)(param_1 + 0x1a6c) = iVar2;
    *(int *)(iVar1 + 0x9c) = iVar2;
    _DAT_802496f0 = _DAT_802496f0 | 2;
    if (*(char *)(iVar1 + 0x94) != '\0') {
      *(undefined1 *)(iVar1 + 0x55) = 1;
    }
    *(undefined1 *)(iVar1 + 0x78) = 1;
    return;
  }
  return;
}

