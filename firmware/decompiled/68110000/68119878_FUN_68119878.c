// FUN_68119878 @ 0x68119878 (36 bytes)

/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a80a8) */
/* WARNING: Removing unreachable block (ram,0x680a80b0) */

void FUN_68119878(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  func_0x6809adc8(0x80249734,0x1e);
  uStack_18 = unaff_r4;
  puVar1 = (undefined4 *)FUN_6809e5d4(200);
  *puVar1 = param_2;
  thunk_EXT_FUN_0000f75c(puVar1 + 1,param_3,0xac);
  thunk_EXT_FUN_0000f64e(puVar1 + 0x2c,param_4,0x18);
  uStack_18 = CONCAT31(uStack_18._1_3_,0xa4);
  uStack_18 = CONCAT22(500,(undefined2)uStack_18);
  puStack_14 = puVar1;
  FUN_6809ffe8(&uStack_18);
  return;
}

