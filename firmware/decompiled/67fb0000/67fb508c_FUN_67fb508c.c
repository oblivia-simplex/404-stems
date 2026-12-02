// FUN_67fb508c @ 0x67fb508c (18 bytes)

byte FUN_67fb508c(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_67fb2b14();
  return *(byte *)(*piVar1 + param_1) & 1;
}

