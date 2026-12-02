// FUN_67fd2e48 @ 0x67fd2e48 (46 bytes)

bool FUN_67fd2e48(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar1 = thunk_FUN_680a3478(*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_1 + 0x14),
                               *(int *)(param_1 + 0xc) << 3);
    iVar2 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = 0;
    return iVar1 + iVar2 * -8 == 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return true;
}

