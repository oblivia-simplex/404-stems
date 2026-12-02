// FUN_6813fde0 @ 0x6813fde0 (94 bytes)

undefined4 FUN_6813fde0(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (((*param_2 == -0x10) && (param_2[1] == 'A')) && (param_2[2] == 'z')) {
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = iVar2 + 1;
    if (7 < iVar2) {
      iVar1 = 0;
    }
    if (iVar1 == *(int *)(param_1 + 8)) {
      thunk_EXT_FUN_0000408c(1);
    }
    thunk_EXT_FUN_0000f64e(iVar2 * 0x5800 + -0x7f430d54,param_2,param_3);
    *(int *)(param_1 + 4) = iVar1;
    return 1;
  }
  return 0;
}

