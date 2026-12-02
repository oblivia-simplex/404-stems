// FUN_68216d3e @ 0x68216d3e (36 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68216d7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68216d3e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 unaff_lr;
  char in_OV;
  
  uVar1 = _DAT_68216d7c;
  software_hlt(7);
  if (in_OV != '\0') {
    *param_4 = param_3;
    param_4[1] = param_4;
    param_4[2] = param_5;
    param_4[3] = param_7;
    param_4[4] = param_8;
    *param_5 = param_7;
    param_5 = param_5 + 1;
    param_6 = uVar1;
  }
  *(char *)((int)param_4 + (int)param_5) = (char)param_5;
  *param_7 = unaff_lr;
  param_7[1] = param_4;
  param_7[2] = param_6;
  param_7[3] = param_8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

