// FUN_6800ad30 @ 0x6800ad30 (148 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800ad30(void)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
                    /* "FILEIF TASK" */
  FUN_6805cf50(0x80596768,s_FILEIF_TASK_8023d0e6,0x14,0x2800,0,0);
  uRam80596768 = 0x8021d158;
  thunk_EXT_FUN_0000f38c(0x80072cd1,0x80596768,0x60080000);
  uStack_30 = uRam801a9d00;
  uStack_2c = uRam801a9d04;
  uStack_28 = uRam801a9d08;
  uStack_14 = uRam801a9d1c;
  _DAT_8059187d = 0;
  uStack_18 = 0x6f707075;
  uStack_1c = 0x53434453;
  uStack_24 = uRam801a9d0c;
  uStack_20 = uRam801a9d10;
  uRam80591890 = thunk_EXT_FUN_0000310c(&uStack_30);
  return;
}

