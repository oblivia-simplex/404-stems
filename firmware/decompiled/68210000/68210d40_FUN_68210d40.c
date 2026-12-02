// FUN_68210d40 @ 0x68210d40 (74 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68210d40(int param_1,int param_2,undefined4 param_3,char param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  
  *(int *)(param_1 + 0x9d) = param_1 << 0x1c;
  iVar1 = _DAT_68210dc4;
  param_1 = param_1 * 0x1000000;
  *(undefined4 *)(param_1 + 0xa703) = unaff_lr;
  *(undefined4 *)(param_1 + 0xa6ff) = param_3;
  *(int *)(param_1 + 0xa6fb) = iVar1;
  *(short *)(unaff_r6 + iVar1) = (short)unaff_r7;
  if (param_2 == 0 || param_2 < 0 != SBORROW4(param_1,0xf9)) {
    *(int *)(param_7 + 0x14) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(param_1 + -0x95) = param_7;
  *(char *)(iVar1 + 0x10) = (char)(param_1 + -0xf9);
  iVar1 = *(int *)(unaff_r7 + 0x34);
  *(int *)(param_1 + 0xa70f) = param_1 + -0xf9;
  *(char *)(iVar1 + 2) = param_4 + -0x2a;
  *(char *)(param_2 + 0x16) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

