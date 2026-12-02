// FUN_68228bf6 @ 0x68228bf6 (8 bytes)

void FUN_68228bf6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  
  do {
    do {
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(undefined4 *)((int)register0x00000054 + -8) = param_3;
      *(undefined4 *)((int)register0x00000054 + -0xc) = param_2;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
      *(undefined4 *)register0x00000054 = param_1;
    } while (param_4 != 0);
    *unaff_r7 = param_1;
    unaff_r7[1] = param_2;
    unaff_r7[2] = param_3;
    unaff_r7[3] = 0;
    unaff_r7[4] = unaff_r4;
    unaff_r7[5] = unaff_r5;
    unaff_r7[6] = unaff_r6;
    unaff_r7[7] = unaff_r7;
  } while( true );
}

