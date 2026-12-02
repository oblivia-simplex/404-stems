// FUN_67ff9c10 @ 0x67ff9c10 (42 bytes)

undefined4 FUN_67ff9c10(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    param_1 = (int *)param_1[10];
  }
  if (((iVar2 != 0 && param_1 != (int *)0xffffffff) && (iVar1 = FUN_67feb2f8(iVar2), iVar1 != 0)) &&
     (*(int *)(iVar2 + 0x20) == param_2)) {
    return 1;
  }
  return 0;
}

