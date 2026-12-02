// FUN_681364e0 @ 0x681364e0 (36 bytes)

void FUN_681364e0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = FUN_6808aae8();
  if (*(byte *)(param_1 + 0x2f8) == uVar2) {
    return;
  }
  FUN_68095ad8(param_1);
  uVar1 = FUN_6808aae8(param_1);
  *(undefined1 *)(param_1 + 0x2f8) = uVar1;
  return;
}

