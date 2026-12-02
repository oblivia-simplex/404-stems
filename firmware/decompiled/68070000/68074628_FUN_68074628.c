// FUN_68074628 @ 0x68074628 (94 bytes)

bool FUN_68074628(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = thunk_EXT_FUN_0000f562(param_1 + 0x9c);
  if (param_2 < *(int *)(param_1 + 0x4b4)) {
    iVar1 = *(int *)(param_1 + 0x4a4);
  }
  else {
    uVar2 = iVar1 - 1U & ~((int)(iVar1 - 1U) >> 0x1f);
    iVar3 = uVar2 + 1;
    iVar1 = *(int *)(param_1 + 0x4b4);
    if (((param_2 <= iVar3) && (iVar1 = param_2, (int)uVar2 < param_2)) &&
       (iVar1 = iVar3, *(char *)(param_1 + 0x4bd) == '\0')) {
      *(undefined1 *)(param_1 + 0x4bd) = 1;
      FUN_68095ad8(param_1);
    }
  }
  iVar3 = *(int *)(param_1 + 0x4a0);
  if (iVar3 != iVar1) {
    *(int *)(param_1 + 0x4a0) = iVar1;
    FUN_68095ad8(param_1);
  }
  return iVar3 != iVar1;
}

