// FUN_68117ee8 @ 0x68117ee8 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68117ee8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 0x13) {
    if (*(int *)(param_1 + 0x1a90) == 0) {
      (*(code *)&LAB_0001ba80)(0x202b9100,0x40);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x1a6c) == '\0') {
    iVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
    iVar1 = FUN_6809e5c0(param_2 + iVar1 * 0x10);
    if (iVar1 != 0) {
      FUN_6808d878(param_1,0,param_2,param_3);
    }
    _DAT_802496f0 = 0xffff;
    return;
  }
  return;
}

