// FUN_6807990c @ 0x6807990c (50 bytes)

int * FUN_6807990c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_68079940 + 0x30;
  FUN_680786c8();
  for (piVar2 = *(int **)(DAT_68079968 + 600); (piVar2 != (int *)0x0 && (*piVar2 != param_1));
      piVar2 = (int *)piVar2[0x483]) {
  }
  FUN_68078700(iVar1);
  return piVar2;
}

