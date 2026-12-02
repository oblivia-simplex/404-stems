// FUN_6804e4f0 @ 0x6804e4f0 (154 bytes)

void FUN_6804e4f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (((*(int *)(param_1 + 0x1a80) != 0) || (*(int *)(param_1 + 0x1a84) != 0)) ||
     (*(int *)(param_1 + 0x1a88) != 0)) {
    FUN_6808a910(param_1 + 0x38,2,1);
  }
  iVar3 = *(int *)(param_1 + 0x1a8c);
  if (iVar3 == 0) {
    uVar1 = FUN_6808a4d8(param_1 + 0x38,8,0x80055151,&LAB_6804e58c,0);
    *(undefined4 *)(param_1 + 0x1a8c) = uVar1;
    return;
  }
  iVar2 = *(int *)(iVar3 + 0x1b3c);
  if (iVar2 == 0) {
    *(byte *)(iVar3 + 0x1b37) = *(byte *)(iVar3 + 0x1b37) ^ 1;
    FUN_68095ad8(iVar3);
    return;
  }
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      FUN_680800b0(iVar3,0xffffffff);
    }
    FUN_68095ad8(iVar3);
    return;
  }
  FUN_680800b0(iVar3,1);
  FUN_68095ad8(iVar3);
  return;
}

