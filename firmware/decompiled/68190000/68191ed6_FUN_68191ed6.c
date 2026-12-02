// FUN_68191ed6 @ 0x68191ed6 (58 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68191b8a) */

undefined8 FUN_68191ed6(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int unaff_r6;
  undefined4 uVar1;
  undefined4 uVar2;
  char in_CY;
  undefined4 uStack_e8;
  
  if (unaff_r6 == 0) {
    if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    software_interrupt(0xd8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_3 == (undefined4 *)0x0) {
    software_hlt(0x3a);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = param_3[3];
  uVar2 = param_3[4];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return CONCAT44(uStack_e8,param_1 + 3);
}

