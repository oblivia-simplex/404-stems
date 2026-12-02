// FUN_67fa696e @ 0x67fa696e (38 bytes)

void FUN_67fa696e(int *param_1)

{
  int *piVar1;
  
  while ((piVar1 = (int *)*param_1, piVar1 != param_1 && (piVar1[0x10] + 4U <= (uint)param_1[9]))) {
    FUN_67fa690c(param_1,piVar1[0xf]);
    FUN_67fb20f4(piVar1);
  }
  return;
}

