// FUN_680085a0 @ 0x680085a0 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680085a0(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_1c;
  
  FUN_68084168(&uStack_1c);
  iVar1 = _DAT_20009420;
  uVar3 = (uint)DAT_2000942e;
  thunk_EXT_FUN_000047e2(uStack_1c);
  uVar2 = 4;
  if ((iVar1 != 0) && (uVar3 == param_1)) {
    uVar2 = FUN_680839b8(_DAT_20009420,2,param_2);
  }
  return uVar2;
}

