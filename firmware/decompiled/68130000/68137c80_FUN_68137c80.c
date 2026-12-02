// FUN_68137c80 @ 0x68137c80 (156 bytes)

undefined4 FUN_68137c80(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x10dfe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x10afe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x10cfe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  FUN_68085638();
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_680a88f8(*puVar1);
    FUN_680a88f8(puVar1[1]);
    FUN_680a88f8(puVar1[2]);
    FUN_680a88f8(puVar1[3]);
    thunk_FUN_680a8768(puVar1);
  }
  func_0x68084770(0x802499cc);
  return 0x802499cc;
}

