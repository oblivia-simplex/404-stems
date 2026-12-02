// FUN_68083b58 @ 0x68083b58 (90 bytes)

void FUN_68083b58(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0xfa;
  if (iVar1 != 0) {
    return;
  }
  prm_set(&DAT_82e009d0,0xda,1,0xffffffff);
  if (-1 < *(short *)((int)param_1 + 0xe)) {
    FUN_680848b0(*(short *)((int)param_1 + 0xe),0,0);
    FUN_68087520((int)*(short *)((int)param_1 + 0xe),0);
    *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
  }
  FUN_68093bf0(0x80249734,0);
  return;
}

