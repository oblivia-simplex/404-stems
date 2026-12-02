// FUN_681beb34 @ 0x681beb34 (112 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681beb34(void)

{
  undefined2 in_r3;
  undefined2 *unaff_r4;
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(in_d6,in_d0,2,1);
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(unaff_d10,uVar1,1,1);
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(unaff_d11,uVar1,1,1);
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(unaff_d11,uVar1,1,1);
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(unaff_d10,uVar1,1,1);
  *unaff_r4 = in_r3;
  uVar1 = VectorHalvingAdd(unaff_d10,uVar1,1,1);
  *unaff_r4 = in_r3;
  VectorHalvingAdd(in_d7,uVar1,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

