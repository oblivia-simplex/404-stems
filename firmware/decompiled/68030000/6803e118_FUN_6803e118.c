// FUN_6803e118 @ 0x6803e118 (46 bytes)

void FUN_6803e118(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  FUN_67ffb888();
  uVar1 = FUN_68145630(0x80047c11,param_1,500,extraout_r3,unaff_r4,unaff_lr);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

