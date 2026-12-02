// FUN_680c5f30 @ 0x680c5f30 (94 bytes)

undefined4 FUN_680c5f30(int param_1,undefined4 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_680a4738(param_2,param_2,0,0,0);
  if (lVar1 != 0) {
    return 1;
  }
                    /* "RIFF" */
  thunk_EXT_FUN_0000f8ec(param_1,s_RIFF_80217682,4);
  FUN_680532d0(param_1 + 4,*(int *)(param_1 + 0x30) + 0x24);
                    /* "WAVE" */
  thunk_EXT_FUN_0000f8ec(param_1 + 8,s_WAVE_80217687,4);
  FUN_680a3478(param_2,param_1,0xc);
  return 1;
}

