// FUN_6821be80 @ 0x6821be80 (16 bytes)

undefined4 FUN_6821be80(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 *puVar1;
  undefined4 unaff_r7;
  undefined8 unaff_d13;
  undefined8 in_d16;
  
  software_hlt(0x22);
  VectorHalvingAdd(unaff_d13,in_d16,1,0);
  puVar1 = *(undefined4 **)(param_2 + 0x60);
  *puVar1 = param_1;
  puVar1[1] = param_4;
  puVar1[2] = unaff_r4;
  puVar1[3] = unaff_r7;
  return param_1;
}

