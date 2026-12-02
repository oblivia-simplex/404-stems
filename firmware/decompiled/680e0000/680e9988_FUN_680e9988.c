// FUN_680e9988 @ 0x680e9988 (56 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e9988(int param_1)

{
  undefined4 *puVar1;
  
  FUN_68085638();
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x23) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_680a88f8(*puVar1);
  FUN_680a88f8(puVar1[1]);
  FUN_680a88f8(puVar1[2]);
  FUN_680a88f8(puVar1[3]);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,puVar1 + -1);
  return;
}

