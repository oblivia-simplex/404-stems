// FUN_681bece4 @ 0x681bece4 (64 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681bece4(void)

{
  undefined2 in_r3;
  undefined2 *unaff_r4;
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 in_d6;
  undefined8 unaff_d11;
  
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(in_d6,in_d0,2,1);
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(in_d6,uVar1,2,1);
  setEndianState(1);
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(unaff_d11,uVar1,1,1);
  *unaff_r4 = in_r3;
  VectorHalvingAdd(unaff_d11,uVar1,1,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

