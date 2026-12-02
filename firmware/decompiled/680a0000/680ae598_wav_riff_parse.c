// wav_riff_parse @ 0x680ae598 (202 bytes)
// RIFF/WAVE fmt/data chunk parsing (sample import)

/* RIFF/WAVE fmt/data chunk parsing (sample import) */

undefined4 wav_riff_parse(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uStack_22;
  int iStack_20;
  
                    /* "RIFF" */
  FUN_680a3478(param_2,&WAVE_680ae664,4);
  iStack_20 = param_4 + 0x24;
  FUN_680a3478(param_2,&iStack_20,4);
                    /* "WAVEfmt " */
  FUN_680a3478(param_2,s_WAVEfmt_680ae66c,8);
  iStack_20 = 0x10;
  FUN_680a3478(param_2,&iStack_20,4);
  uStack_22 = 1;
  FUN_680a3478(param_2,&uStack_22,2);
  uStack_22 = (undefined2)param_3;
  FUN_680a3478(param_2,&uStack_22,2);
  iStack_20 = 48000;
  FUN_680a3478(param_2,&iStack_20,4);
  iStack_20 = param_3 * 96000;
  FUN_680a3478(param_2,&iStack_20,4);
  uStack_22 = (undefined2)(param_3 << 1);
  FUN_680a3478(param_2,&uStack_22,2);
  uStack_22 = 0x10;
  FUN_680a3478(param_2,&uStack_22,2);
                    /* "data" */
  FUN_680a3478(param_2,s_data_680ae678,4);
  iStack_20 = param_4;
  FUN_680a3478(param_2,&iStack_20,4);
  return 0;
}

