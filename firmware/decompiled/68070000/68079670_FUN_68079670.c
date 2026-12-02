// FUN_68079670 @ 0x68079670 (64 bytes)

undefined4 FUN_68079670(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
    if (((*(byte *)(param_1 + 0xaa088) & 1) != 0) &&
       (((iVar1 = FUN_67ff86da(param_1), iVar1 != 0 &&
         ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0)) &&
        (iVar1 = FUN_67ff86f2(param_1), iVar1 == 0)))) {
      *param_2 = 1;
    }
    return 0;
  }
  return 10;
}

