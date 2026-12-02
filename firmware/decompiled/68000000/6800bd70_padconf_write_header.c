// padconf_write_header @ 0x6800bd70 (18 bytes)
// Writes the RFPD header

/* Writes the RFPD header */

void padconf_write_header(void)

{
  undefined4 uStack_14;
  
  uRam82e2cd24 = 0;
  uRam82e2cd0c = 0x44504652;
  uStack_14 = 0xa0;
  uRam82e2cd10 = thunk_EXT_FUN_0001ba94(&uStack_14);
  uStack_14 = 0x3000000;
  uRam82e2cd14 = thunk_EXT_FUN_0001ba94(&uStack_14);
  uStack_14 = 0x7a80;
  uRam82e2cd18 = thunk_EXT_FUN_0001ba94(&uStack_14);
  return;
}

