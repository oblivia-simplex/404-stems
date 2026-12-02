// FUN_68224244 @ 0x68224244 (62 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68224244(uint param_1,uint param_2,int param_3,uint *param_4)

{
  int unaff_r5;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  if (param_1 >> 0x10 != 0) {
    *param_4 = param_1;
    param_4[1] = param_3 + (int)param_4 + -3 + 0xb;
    param_4[2] = (uint)param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam6822429d = (undefined1)((int)param_4 + -3);
  if (SBORROW4(unaff_r5,0x8a)) {
                    /* WARNING: Could not recover jumptable at 0x682246a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_4[6])
              (*param_4,param_4[1],param_1 >> 0x10,param_4 + 7,(param_2 >> 0x1c) + 4,param_3,param_4
               ,param_2,param_3,param_4);
    return;
  }
  coprocessor_function2(0xe,1,0,in_cr15,in_cr7,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

