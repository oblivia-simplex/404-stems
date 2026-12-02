// FUN_67fcdb58 @ 0x67fcdb58 (104 bytes)

void FUN_67fcdb58(int param_1)

{
  undefined4 uVar1;
  
  thunk_FUN_680a47c8();
  if (param_1 == 0) {
    FUN_67fcdeb8(0);
    FUN_67fcdee8(0);
    FUN_67fcded8(0x800092a1);
    uVar1 = 0x800092b9;
  }
  else {
    if (param_1 != 1) goto LAB_67fcdbb8;
    FUN_67fcdeb8(0x80009d81);
    FUN_67fcded8(0x80009f19);
    FUN_67fcdee8(0x8000a089);
    uVar1 = 0x8000a0c9;
  }
  FUN_67fcdef8(uVar1);
LAB_67fcdbb8:
  thunk_FUN_680a47b8();
  return;
}

