// FUN_68177d80 @ 0x68177d80 (128 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68177d80(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar3;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  int unaff_r11;
  int *unaff_lr;
  int *unaff_pc;
  undefined4 uStack_14;
  int iStack_10;
  
  uStack_14 = param_2;
  iStack_10 = param_3;
  if (param_3 == 0) {
    *unaff_r6 = param_1;
    unaff_r6[1] = param_2;
    unaff_r6[2] = 0;
    unaff_r6[3] = param_4;
    unaff_r6[4] = unaff_r4;
    unaff_r6[5] = unaff_r5;
    unaff_r6[6] = unaff_r7;
    uVar1 = _Reserved4;
    puVar2 = (undefined4 *)(_Reserved4 >> 0x18);
    uVar3 = _Reserved4 >> 0x10;
    *puVar2 = 0x1f;
    puVar2[1] = 0xfffffffc;
    puVar2[2] = uVar3;
    *unaff_pc = (int)(unaff_pc + 0xf3);
    unaff_pc[1] = (int)&uStack_14;
    func_0x69070eee(uVar1,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *unaff_r5 = param_2;
    unaff_r5[1] = param_4;
    unaff_r5[2] = unaff_r6;
    *unaff_lr = (int)unaff_pc;
    unaff_lr[1] = (int)&uStack_14;
    unaff_lr = (int *)0x68177dff;
    func_0x68c71b6c(param_1,param_2,0x20);
    *(int *)(unaff_r11 + 0x4a5) = unaff_r11;
    software_hlt(0x30);
    unaff_r5[3] = extraout_r1;
    unaff_r5[4] = extraout_r2;
    unaff_r5[5] = extraout_r3;
    unaff_r5[6] = unaff_r4;
    unaff_r5[7] = unaff_r5 + 3;
    unaff_r5[8] = unaff_r7;
    param_2 = 0x28;
    unaff_r4 = (undefined4 *)((uint)(extraout_r1 >> 4) >> 0x18);
    param_1 = 0;
    param_4 = 0x1f;
    unaff_r7 = 0xfffffffc;
    unaff_r6 = (undefined4 *)0x0;
    unaff_r5 = unaff_r4;
  } while( true );
}

