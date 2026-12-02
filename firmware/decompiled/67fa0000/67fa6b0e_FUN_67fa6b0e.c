// FUN_67fa6b0e @ 0x67fa6b0e (42 bytes)

void FUN_67fa6b0e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar1;
  undefined4 unaff_r4;
  int iVar2;
  int *piVar3;
  
  iVar2 = DAT_67fa6cc8 + 8 + *(int *)(param_1 + 0x2c) * 0x3c;
  piVar3 = (int *)(iVar2 + -0x3c);
  if (-1 < param_2) {
    FUN_67fb2232(piVar3,param_1);
    param_4 = extraout_r3_00;
  }
  while ((piVar1 = (int *)*piVar3, piVar1 != piVar3 &&
         (piVar1[0x10] + 4U <= *(uint *)(iVar2 + -0x18)))) {
    FUN_67fa690c(piVar3,piVar1[0xf],piVar1[0x10],param_4,unaff_r4);
    FUN_67fb20f4(piVar1);
    param_4 = extraout_r3;
  }
  return;
}

