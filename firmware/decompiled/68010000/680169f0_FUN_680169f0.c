// FUN_680169f0 @ 0x680169f0 (60 bytes)

/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a80a8) */
/* WARNING: Removing unreachable block (ram,0x680a80b0) */

void FUN_680169f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_6809e5d4(200);
  *puVar1 = param_1;
  thunk_EXT_FUN_0000f75c(puVar1 + 1,param_2,0xac);
  thunk_EXT_FUN_0000f64e(puVar1 + 0x2c,param_3,0x18);
  FUN_6809ffe8(&stack0xffffffe8);
  return;
}

