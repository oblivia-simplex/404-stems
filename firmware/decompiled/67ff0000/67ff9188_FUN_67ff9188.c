// FUN_67ff9188 @ 0x67ff9188 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67ff9188(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 < 0x101) && (*(int *)(&DAT_80b62f14 + param_2 * 0x10) != 0)) {
    iVar1 = param_2 * 0x10;
    *(int *)(*(int *)(iVar1 + -0x7f49d0e0) * 8 + -0x7d0235e0) =
         *(int *)(*(int *)(iVar1 + -0x7f49d0e0) * 8 + -0x7d0235e0) + -1;
    *(undefined4 *)(&DAT_80b62f14 + iVar1) = 0;
    *(undefined4 *)(iVar1 + -0x7f49d0e8) = 0;
    *(undefined4 *)(iVar1 + -0x7f49d0e4) = 0;
    *(undefined4 *)(iVar1 + -0x7f49d0e0) = 0xffffffff;
    _DAT_80b63f14 = _DAT_80b63f14 + -1;
  }
  return 0;
}

