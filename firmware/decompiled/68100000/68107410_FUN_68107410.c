// FUN_68107410 @ 0x68107410 (66 bytes)

undefined4 FUN_68107410(int param_1)

{
  undefined4 *puVar1;
  
  FUN_68085638();
  puVar1 = *(undefined4 **)(param_1 + 0x28);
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

