// FUN_67ff5ab2 @ 0x67ff5ab2 (60 bytes)

undefined4 FUN_67ff5ab2(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_68069500(*(undefined4 *)(*(int *)(param_1 + 8) + 0x4dc));
  piVar1 = DAT_67ff5af0;
  iVar2 = *(int *)(param_1 + 8);
  if ((*(short *)(iVar2 + 0x4d2) == 0) && (*(int *)(iVar2 + 0x4d4) == 0)) {
                    /* "tW$" */
    if (*DAT_67ff5af0 != 0) {
      thunk_EXT_FUN_00002e1e(*(undefined4 *)(iVar2 + 0x4dc));
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x4dc) = 0;
      *piVar1 = *piVar1 + -1;
    }
  }
  return 0;
}

