// FUN_67fda5b0 @ 0x67fda5b0 (256 bytes)

void FUN_67fda5b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char local_20;
  undefined1 local_1f;
  byte local_1e;
  char local_1d;
  undefined1 local_1c;
  char local_1b;
  
  iVar1 = FUN_67fdc538();
  if (iVar1 != 0) {
    if (*(byte *)(param_1 + 1) < 0x2f) {
      return;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      return;
    }
    iVar3 = (uint)*(byte *)(param_1 + 1) + (*(byte *)(param_1 + 2) & 0xf) * 0x50 + -0x2f;
    iVar1 = prm_get(&DAT_82e009d0,0x6d,iVar3);
    if (iVar1 < 1) {
      return;
    }
    thunk_EXT_FUN_0000e668(s_Stopping_for_grp___d_smpl__d_67fda6b4,iVar1,iVar3);
    FUN_67fdccb0(&DAT_80591800,iVar1,iVar3);
    return;
  }
  local_1d = *(char *)(param_1 + 4);
  if (local_1d < '\0') {
    local_1c = *(undefined1 *)(param_1 + 5);
    local_1b = *(char *)(param_1 + 3);
    local_20 = *(char *)(param_1 + 1);
    local_1f = 0;
    local_1e = *(byte *)(param_1 + 2) & 0xf;
    local_1d = -1;
    if (local_1b != '\0') {
      local_1f = 0x14;
    }
  }
  else {
    local_20 = *(char *)(param_1 + 1);
    local_1b = *(char *)(param_1 + 3);
    local_1f = 0;
    local_1e = *(byte *)(param_1 + 2) & 0xf;
    local_1c = 0xff;
    if (local_1b != '\0') {
      local_1f = 0x14;
    }
    if (local_20 == '2') {
      uVar2 = 0x80591fd0;
    }
    else {
      if (local_20 != '1') goto LAB_67fda69e;
      uVar2 = 0x80591fc8;
    }
    thunk_EXT_FUN_00003ffa(uVar2);
  }
LAB_67fda69e:
  FUN_68083488(&local_20);
  if (*(char *)(param_1 + 1) == '.') {
    FUN_67fdbe08(&local_20);
  }
  return;
}

