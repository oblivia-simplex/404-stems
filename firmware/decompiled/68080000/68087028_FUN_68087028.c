// FUN_68087028 @ 0x68087028 (78 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68087028(uint param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  
  puVar2 = (undefined1 *)((param_1 & 0xf) + 0xe000ed14);
  if (-1 < (int)param_1) {
    puVar2 = (undefined1 *)(param_1 + 0xe000e400);
  }
  *puVar2 = (char)(param_2 << 4);
  if (param_2 < 6) {
    *(undefined4 *)(_DAT_e000ed08 + param_1 * 4 + 0x40) = param_3;
    return 0;
  }
  local_10 = 1;
  uStack_c = param_3;
  uVar1 = thunk_EXT_FUN_00004844(param_1,&local_10);
  return uVar1;
}

