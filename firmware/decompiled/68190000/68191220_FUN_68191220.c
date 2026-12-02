// FUN_68191220 @ 0x68191220 (118 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68191220(int param_1,int param_2,int param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r2;
  undefined1 extraout_r3;
  uint uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  uint unaff_r9;
  undefined4 unaff_pc;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  if (param_1 != 0) {
    return;
  }
  *unaff_r4 = 0;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  unaff_r4[3] = param_4;
  unaff_r4[4] = unaff_r4;
  unaff_r4[5] = unaff_r5;
  unaff_r4[6] = unaff_r7;
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(param_3 + param_2) = 0;
  *(short *)(param_3 + param_2) = (short)param_2;
  *(short *)(param_3 + unaff_r5) = (short)param_3;
  *(char *)(param_3 + param_2) = (char)param_4;
  *(char *)(param_3 + param_2) = (char)unaff_r4;
  *(short *)(param_3 + unaff_r5) = (short)unaff_r4;
  *(int *)(param_3 + unaff_r5) = param_3;
  uVar3 = (int)(param_4 ^ unaff_r9) >> 0x18;
  uVar4 = uVar3 >> 4;
  coprocessor_moveto(8,0,7,unaff_pc,in_cr0,in_cr11);
  func_0x684869d0(0x2b,uVar3,_DAT_6819130c + 0x36U,_DAT_6819130c + 0x36U >> 0x1c);
  *(short *)(extraout_r2 + unaff_r5) = (short)extraout_r2;
  *(undefined1 *)(extraout_r2 + extraout_r1) = extraout_r3;
  *(char *)(extraout_r2 + extraout_r1) = (char)uVar4;
  *(short *)(extraout_r2 + unaff_r5) = (short)uVar4;
  *(short *)(extraout_r2 + extraout_r1) = (short)extraout_r2;
  iVar2 = (extraout_r1 + 0x35) * 0x100000;
  coprocessor_store(5,in_cr15,iVar2 + -0x3e4);
  coprocessor_loadlong(6,in_cr14,iVar2 + 0x3a4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe2,0x68190df4);
  (*pcVar1)();
}

