// FUN_681381e0 @ 0x681381e0 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681381e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_68086940();
  puVar1 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar2 = FUN_680a88b8(4);
  *puVar1 = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[1] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[2] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[3] = uVar2;
  *(undefined4 **)(param_1 + 0x24) = puVar1;
  FUN_68085618(0x80062671);
  FUN_68085628(param_1,200);
  func_0x6815c288(0x802499cc,param_1 + 0x30);
  _DAT_805921c4 = 0x100;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 6;
  return;
}

