// FUN_681065f0 @ 0x681065f0 (100 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681065f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  func_0x6815c3b8(0x802499cc);
  if (*(char *)(param_1 + 0x30) != '\0') {
    FUN_680b1c08(0x802499cc);
  }
  iVar1 = FUN_68083a50(param_1);
  if (iVar1 != 0) {
    func_0x6815c560(0x802499cc);
  }
  FUN_68085638();
  puVar2 = *(undefined4 **)(param_1 + 0x24);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  FUN_680a88f8(*puVar2);
  FUN_680a88f8(puVar2[1]);
  FUN_680a88f8(puVar2[2]);
  FUN_680a88f8(puVar2[3]);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,puVar2 + -1);
  return;
}

