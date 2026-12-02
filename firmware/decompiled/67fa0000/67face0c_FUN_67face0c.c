// FUN_67face0c @ 0x67face0c (72 bytes)

int FUN_67face0c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  FUN_67fac98a(param_1,0);
  *(undefined4 *)(iVar3 + 0x34) = 0;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  FUN_67facb30(param_1);
  iVar1 = FUN_67fac9ec(param_1,0x1000000);
  if (-1 < iVar1) {
    FUN_67fac98a(param_1,0);
    iVar2 = DAT_67fad104;
    if (*(char *)((int)param_1 + 0x3a) == '\0') {
      iVar2 = DAT_67fad104 + 0x28;
    }
    *(int *)(iVar3 + 0x34) = iVar2;
    *(int *)(iVar3 + 0x38) = iVar2;
  }
  return iVar1;
}

