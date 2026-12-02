// FUN_67fe4bb8 @ 0x67fe4bb8 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe4bb8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)&DAT_80591804;
  if ((((_DAT_80591804 != param_1) &&
       (puVar1 = (undefined4 *)&DAT_80591808, _DAT_80591808 != param_1)) &&
      (puVar1 = (undefined4 *)&DAT_8059180c, _DAT_8059180c != param_1)) &&
     (puVar1 = (undefined4 *)&DAT_80591810, _DAT_80591810 != param_1)) {
    return;
  }
  *puVar1 = 0xffffffff;
  return;
}

