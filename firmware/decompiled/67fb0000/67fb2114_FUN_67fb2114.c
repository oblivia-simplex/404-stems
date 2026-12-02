// FUN_67fb2114 @ 0x67fb2114 (26 bytes)

void FUN_67fb2114(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  FUN_67fb22ba();
  pcVar1 = *(code **)(*(int *)(param_1 + 0x28) + 8);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  **(undefined4 **)(param_1 + 0x38) = param_2;
  return;
}

