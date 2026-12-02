// FUN_681438b8 @ 0x681438b8 (42 bytes)

void FUN_681438b8(int param_1,byte *param_2)

{
  if ((*param_2 >> 1 < 10) && ((1 << (uint)(*param_2 >> 1) & 0x3aeU) != 0)) {
    thunk_EXT_FUN_0001cc5c(param_1,param_2,0);
                    /* WARNING: Could not recover jumptable at 0x681438de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x34))();
    return;
  }
  return;
}

