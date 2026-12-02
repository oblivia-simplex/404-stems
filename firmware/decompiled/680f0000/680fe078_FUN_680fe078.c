// FUN_680fe078 @ 0x680fe078 (46 bytes)

void FUN_680fe078(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x28);
  iVar1 = FUN_6807fce0(0x802499cc);
  if (iVar3 == iVar1) {
    return;
  }
  FUN_68086860(param_1);
  uVar2 = FUN_6807fce0(0x802499cc);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  return;
}

