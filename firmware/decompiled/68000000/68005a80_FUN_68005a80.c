// FUN_68005a80 @ 0x68005a80 (68 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68005a80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = param_1;
  local_c = param_2;
  iVar1 = FUN_68005e60(*_DAT_802e7644,_DAT_802e764c,&local_10);
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 == 0x514) {
    return 0xfffffffe;
  }
  if (iVar1 == 4) {
    uVar2 = 0xfffffffb;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

