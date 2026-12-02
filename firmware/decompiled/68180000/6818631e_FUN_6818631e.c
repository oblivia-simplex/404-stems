// FUN_6818631e @ 0x6818631e (52 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6818631e(uint param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_r4;
  uint unaff_r5;
  undefined1 unaff_r6;
  uint unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_pc;
  char in_NG;
  bool in_ZR;
  char in_CY;
  char in_OV;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_3;
  unaff_r4[2] = (uint)param_4;
  unaff_r4[3] = (uint)unaff_r4;
  unaff_r4[4] = unaff_r5;
  unaff_r4[5] = unaff_r7;
  if (in_CY == '\0') {
    uVar2 = param_1;
    if (!in_ZR && in_NG == in_OV) {
      *param_4 = unaff_pc;
      param_4[1] = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar3 = unaff_r4[1];
    *(undefined1 *)(unaff_r5 + 0x11) = unaff_r6;
    uVar2 = (uint)*(byte *)(unaff_r7 + 0xd);
    bVar1 = *(byte *)(unaff_r7 + 0x19);
    unaff_r5 = (uint)*(byte *)(unaff_r7 + 0x11);
    *(char *)(unaff_r7 + 0x19) = (char)uVar3;
    param_2 = *(uint *)(bVar1 + 0x54);
    *(uint *)(unaff_r5 + 0x54) = param_2;
    unaff_r4[5] = param_3;
    unaff_r4[5] = param_2;
  }
  unaff_r4[0xd] = param_3;
  unaff_r4[0xd] = (uint)unaff_r4;
                    /* WARNING: Could not recover jumptable at 0x681862e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (uVar2,param_2,(int)*(short *)((int)unaff_r4 + unaff_r5),
             (int)*(char *)((int)param_4 + unaff_r5),param_1,param_3,param_4);
  return;
}

