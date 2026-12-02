// FUN_680042d8 @ 0x680042d8 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680042d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = 0;
  uStack_c = 0x500000;
  if ((*(uint *)(*_DAT_802e7624 + 0x24) & 1) == 0) {
    uStack_c = 0x400000;
  }
  iVar1 = *_DAT_802e7624;
  uStack_18 = param_1;
  uStack_10 = param_2;
  if ((*(uint *)(iVar1 + 0x24) & 1) == 0) {
    iVar1 = FUN_68005280(iVar1,_DAT_802e762c,&uStack_18);
  }
  else {
    iVar1 = FUN_68004bf8(iVar1,_DAT_802e762c,&uStack_18);
  }
  if (iVar1 != 0) {
    if (iVar1 != 400) {
      if (iVar1 == 4) {
        uVar2 = 0xfffffffb;
      }
      else {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
    return 0xfffffffe;
  }
  return 0;
}

