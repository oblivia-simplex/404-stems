// FUN_6818e1d6 @ 0x6818e1d6 (118 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6818e1d6(void)

{
  char in_OV;
  undefined4 in_cr15;
  
  software_hlt(0x36);
  if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    coprocessor_store(2,in_cr15,0xfffffc24);
  } while( true );
}

