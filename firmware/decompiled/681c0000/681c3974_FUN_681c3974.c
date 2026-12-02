// FUN_681c3974 @ 0x681c3974 (44 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681c3974(undefined4 param_1,undefined4 param_2,int param_3)

{
  int extraout_r2;
  undefined2 unaff_r7;
  char in_OV;
  undefined4 in_cr9;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if (in_OV == '\0') {
    uVar1 = func_0x68a639c0();
    param_3 = extraout_r2;
  }
  if ((in_OV != '\0') && (param_3 == 0)) {
    if (in_OV == '\0') {
      *(undefined2 *)((int)((ulonglong)uVar1 >> 0x20) + 0x12) = unaff_r7;
      coprocessor_storelong(4,in_cr9,(int)uVar1);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

