// FUN_681bedd4 @ 0x681bedd4 (16 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681bedd4(void)

{
  undefined2 in_r3;
  undefined2 *unaff_r4;
  undefined8 in_d0;
  undefined8 unaff_d11;
  
  *unaff_r4 = in_r3;
  VectorHalvingAdd(unaff_d11,in_d0,1,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

