// FUN_68087520 @ 0x68087520 (98 bytes)

void FUN_68087520(undefined1 param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1d;
  undefined1 local_1c;
  
  uVar2 = 0xff;
  iVar1 = prm_get(&DAT_82e009d0,0xdb,0xffffffff);
  if ((param_2 != 0) && (iVar1 == 1)) {
    param_2 = prm_get(&DAT_82e009d0,0xdc,0xffffffff);
  }
  if (param_2 == 0) {
    uVar2 = 0x40;
  }
  local_1f = 7;
  if (param_2 == 0) {
    param_2 = -1;
  }
  local_1d = (undefined1)param_2;
  local_20 = param_1;
  local_1c = uVar2;
  FUN_680849d0(&local_20);
  return;
}

