// FUN_68004348 @ 0x68004348 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68004348(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0x500000;
  if ((*(uint *)(*_DAT_802e7624 + 0x24) & 1) == 0) {
    local_c = 0x400000;
  }
  iVar1 = *_DAT_802e7624;
  local_18 = param_1;
  uStack_14 = param_2;
  local_10 = param_3;
  if ((*(uint *)(iVar1 + 0x24) & 1) == 0) {
    iVar1 = FUN_68005280(iVar1,_DAT_802e762c,&local_18);
  }
  else {
    iVar1 = FUN_68004bf8(iVar1,_DAT_802e762c,&local_18);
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

