// FUN_680226f8 @ 0x680226f8 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680226f8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar2 = FUN_680a88b8(4);
  *puVar1 = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[1] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[2] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[3] = uVar2;
  uVar2 = func_0x6800e380();
  FUN_680ff030(puVar1,0x206,uVar2);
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

