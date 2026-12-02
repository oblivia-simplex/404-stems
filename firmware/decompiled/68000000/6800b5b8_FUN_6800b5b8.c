// FUN_6800b5b8 @ 0x6800b5b8 (260 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800b5b8(void)

{
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uRam80592760 = 0x80592768;
  uRam80592764 = 0x80592768;
                    /* "MIDI RX TASK" */
  uRam8059275c = 0;
  FUN_6805cf50(0x83009e00,s_MIDI_RX_TASK_802417b0,8,0x1000,0,0);
  uRam83009e00 = 0x8021e0f8;
  thunk_EXT_FUN_0000f38c(0x80072cd1,0x83009e00,0x60080000);
  uRam80d3d970 = 0x80d3d978;
  _DAT_80d3d974 = 0x80d3d978;
  DAT_80d3d96c = 0;
  _DAT_80bcf22c = 0;
  uStack_30 = uRam801aa32c;
  uStack_2c = uRam801aa330;
  uStack_28 = uRam801aa334;
  uStack_24 = uRam801aa338;
  uStack_20 = uRam801aa33c;
  uStack_14 = uRam801aa348;
  uStack_18 = 0x49444d64;
  uStack_1c = 0x4d747354;
  uRam80bcf234 = thunk_EXT_FUN_0000310c(&uStack_30);
  uStack_4c = uRam801aa310;
  uStack_48 = uRam801aa314;
  uStack_44 = uRam801aa318;
  uStack_40 = uRam801aa31c;
  uStack_3c = uRam801aa320;
  uStack_38 = uRam801aa324;
  uStack_34 = uRam801aa328;
  uRam80bcf230 = func_0x68098b78(&uStack_4c);
  thunk_EXT_FUN_000032b8(uRam80bcf234,0);
  uRam82e4e978 = 0;
  return;
}

