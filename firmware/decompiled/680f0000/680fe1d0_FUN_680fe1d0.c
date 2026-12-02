// FUN_680fe1d0 @ 0x680fe1d0 (54 bytes)

void FUN_680fe1d0(int param_1)

{
  undefined4 *puVar1;
  
  FUN_68086940();
  FUN_68085638();
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_680a88f8(*puVar1);
  FUN_680a88f8(puVar1[1]);
  FUN_680a88f8(puVar1[2]);
  FUN_680a88f8(puVar1[3]);
  thunk_FUN_680a8768(puVar1);
  return;
}

