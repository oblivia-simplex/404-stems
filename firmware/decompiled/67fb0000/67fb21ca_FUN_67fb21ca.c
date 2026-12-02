// FUN_67fb21ca @ 0x67fb21ca (28 bytes)

void FUN_67fb21ca(int *param_1)

{
  int *piVar1;
  
  while (piVar1 = (int *)*param_1, piVar1 != param_1) {
    FUN_67fb22ba(piVar1);
    *(undefined4 *)piVar1[0xe] = 0xffffffcd;
  }
  return;
}

