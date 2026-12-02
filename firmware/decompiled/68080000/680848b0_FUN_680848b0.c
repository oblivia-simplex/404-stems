// FUN_680848b0 @ 0x680848b0 (102 bytes)

void FUN_680848b0(undefined1 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1d;
  undefined1 local_1c;
  
  if (((param_3 == 1) && (iVar1 = prm_get(&DAT_82e009d0,0xdb,0xffffffff), param_2 != 0)) &&
     (iVar1 == 1)) {
    param_2 = prm_get(&DAT_82e009d0,0xdc,0xffffffff);
  }
  local_1f = 5;
  local_1c = 0xff;
  if (param_2 == 0) {
    param_2 = -1;
    local_1c = 0x40;
  }
  local_1d = (undefined1)param_2;
  local_20 = param_1;
  FUN_680849d0(&local_20);
  return;
}

