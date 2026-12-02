// FUN_681212e8 @ 0x681212e8 (46 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681212e8(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_6809aa58(_DAT_80591b48);
  thunk_EXT_FUN_0000f64e(param_1[0x69c],*(undefined4 *)(iVar1 + 4),0x2000);
  FUN_68039368();
  (**(code **)(*param_1 + 0x114))(param_1);
  (**(code **)(*param_1 + 0x108))(param_1);
  _DAT_802496f0 = 0xffff;
  return;
}

