// FUN_6821b40a @ 0x6821b40a (106 bytes)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_6821b40a(int param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  uint unaff_r4;
  uint unaff_r6;
  uint *unaff_r7;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr13;
  
  if (!in_CY || in_ZR) {
    *param_4 = param_1;
    param_4[1] = param_2;
    param_4[2] = param_3;
    param_4[3] = unaff_r4;
    param_4[4] = unaff_r6;
    param_4 = param_4 + 5;
    *(short *)(param_1 + 8) = (short)unaff_r7;
    if (in_ZR == false) {
      uVar1 = *(uint *)(param_2 + unaff_r6);
      *(short *)((unaff_r4 >> 9) + 0x26) = (short)param_4;
      if (uVar1 >> 10 == 0) {
        *unaff_r7 = uVar1;
        unaff_r7[1] = (uint)param_4;
        unaff_r7[2] = 0x6821b77c;
        unaff_r7[3] = uVar1;
        unaff_r7[4] = param_3;
        unaff_r7[5] = param_3 >> 10;
        unaff_r7[6] = unaff_r6;
        unaff_r7[7] = (uint)(unaff_r7 + 3);
        return param_3 >> 0x14;
      }
      if (param_4 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(short *)(uVar1 + 0x10) = (short)(unaff_r6 << 1);
      uVar1 = param_3 >> 0xc;
      *(uint *)(uVar1 + 0x10) = unaff_r6 << 1;
      *(char *)(uVar1 + 8) = (char)(param_3 >> 0x14);
      *(ushort *)(uVar1 + *(ushort *)(uVar1 + 0x28)) = *(ushort *)(uVar1 + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    software_interrupt(0x69);
    coprocessor_storelong(0xc,in_cr13,unaff_r6 - 0x1c);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

