// FUN_681bed94 @ 0x681bed94 (48 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681bed94(void)

{
  undefined2 in_r3;
  undefined2 *unaff_r4;
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(unaff_d9,in_d0,2,1);
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(unaff_d12,uVar1,1,1);
  *unaff_r4 = in_r3;
  VectorHalvingAdd(unaff_d12,uVar1,1,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

