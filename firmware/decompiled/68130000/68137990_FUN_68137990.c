// FUN_68137990 @ 0x68137990 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68137990(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0x8022bb74;
  puVar1 = param_1 + 0x27;
  *puVar1 = 0x8022bc18;
  FUN_6808a9b8(0x80591ae0,puVar1);
  FUN_6808a9b8(0x82e01148,puVar1);
  FUN_6808a9b8(0x82e009d4,puVar1);
  FUN_6808a9b8(0x82dfeed4,puVar1);
  FUN_6808a9b8(0x82dffc8c,puVar1);
  iVar2 = FUN_68087ef8(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

