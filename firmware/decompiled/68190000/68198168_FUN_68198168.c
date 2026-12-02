// FUN_68198168 @ 0x68198168 (38 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68198168(int param_1,int param_2)

{
  undefined4 unaff_r7;
  undefined4 unaff_r9;
  int unaff_r11;
  undefined4 *unaff_pc;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  
  *(undefined4 *)(&stack0x000002a0 + param_2) = unaff_r7;
  coprocessor_moveto(8,0,7,unaff_pc,in_cr4,in_cr13);
  func_0x6848ff68(param_1 + -0x3f,param_2,0x28,param_2 << 0x14);
  *unaff_pc = unaff_s29;
  unaff_pc[1] = unaff_s30;
  unaff_pc[2] = unaff_s31;
  unaff_pc[3] = extraout_s0;
  unaff_pc[4] = extraout_s1;
  unaff_pc[5] = extraout_s2;
  unaff_pc[6] = extraout_s3;
  unaff_pc[7] = extraout_s4;
  unaff_pc[8] = extraout_s5;
  unaff_pc[9] = extraout_s6;
  unaff_pc[10] = extraout_s7;
  unaff_pc[0xb] = extraout_s8;
  *(undefined4 *)(unaff_r11 + 0x3a8) = 0x68198187;
  *(undefined4 *)(unaff_r11 + 0x3ac) = unaff_r9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

