// FUN_682213cc @ 0x682213cc (12 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_682213cc(void)

{
  software_interrupt(0x84);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

