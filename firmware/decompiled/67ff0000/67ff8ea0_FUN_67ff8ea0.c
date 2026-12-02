// FUN_67ff8ea0 @ 0x67ff8ea0 (30 bytes)

undefined4 FUN_67ff8ea0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x94) == param_2) &&
     (iVar2 = *(int *)(param_1 + 0x98), iVar1 = FUN_680a6c50(), iVar2 == iVar1)) {
    return 1;
  }
  return 0;
}

