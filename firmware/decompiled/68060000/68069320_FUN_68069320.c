// FUN_68069320 @ 0x68069320 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68069320(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_18 [2];
  undefined2 local_16;
  undefined4 local_14;
  undefined4 uStack_10;
  
  if (1 < param_1 - 6U) {
    if (param_1 != 5) {
      local_16 = (undefined2)param_1;
      local_18[0] = 0xa5;
      local_14 = param_3;
      uStack_10 = param_2;
      FUN_67fdbbe8(local_18);
      return 0;
    }
    iVar1 = FUN_67fdb4e8((int)*(short *)(_DAT_80591f60 + 2),param_2);
    if (iVar1 != -1) {
      FUN_67fd8f88(5,param_2);
      return 1;
    }
  }
  return 0xffffffff;
}

