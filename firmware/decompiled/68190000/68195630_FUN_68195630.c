// FUN_68195630 @ 0x68195630 (162 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68195630(int param_1,undefined4 *param_2,int *param_3)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_r11;
  char in_NG;
  char in_CY;
  char in_OV;
  undefined4 in_cr15;
  
  *param_3 = param_1;
  param_3[1] = (int)param_2;
  param_3[2] = unaff_r4;
  param_3[3] = unaff_r5;
  param_3[4] = unaff_r7;
  iVar1 = param_2[2];
  if (in_CY == '\0') {
    if (in_NG == in_OV) {
      coprocessor_loadlong(7,in_cr15,0);
      func_0x6857edcc(param_2[4] << 0xb,0x16,*param_2,0x3b8);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    param_2 = (undefined4 *)((int)param_2 + 0x26);
    iVar1 = 0x42;
  }
  coprocessor_loadlong(8,in_cr15,unaff_r11 + 0x3d4);
  func_0x685863e8((param_1 + 0x28) * 0x100,param_2,(uint)param_2 >> 0x14,0);
  uRam00000380 = 0x68195617;
  iRam00000384 = iVar1 + 0x2c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

