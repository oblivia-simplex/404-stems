// FUN_681beb14 @ 0x681beb14 (16 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681beb14(void)

{
  undefined2 in_r3;
  undefined2 *unaff_r4;
  undefined8 in_d0;
  undefined8 unaff_d10;
  
  *unaff_r4 = in_r3;
  VectorHalvingAdd(unaff_d10,in_d0,1,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

