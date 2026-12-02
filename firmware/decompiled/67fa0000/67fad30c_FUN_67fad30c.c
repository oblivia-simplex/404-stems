// FUN_67fad30c @ 0x67fad30c (18 bytes)

void FUN_67fad30c(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xffffe000;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | param_2;
  return;
}

