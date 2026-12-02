// FUN_68178002 @ 0x68178002 (156 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68178002(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r11;
  undefined4 *unaff_lr;
  undefined4 unaff_pc;
  char in_NG;
  char in_OV;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  *param_4 = param_2;
  param_4[1] = param_4;
  param_4[2] = unaff_r4;
  param_4[3] = unaff_r5;
  param_4[4] = unaff_r7;
  software_interrupt(0xd8);
  if (in_NG != in_OV) {
    *(int *)param_1 = param_1;
    *(undefined4 **)(param_1 + 4) = param_4;
    *(int *)(param_1 + 8) = param_3 >> 0x1c;
    *(undefined4 *)(param_1 + 0xc) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = 0x1b;
  uVar1 = uRam00000027;
  uStack_14 = param_2;
  puStack_10 = param_4;
  do {
    puVar3 = (undefined4 *)(uVar1 >> 0x18);
    *puVar3 = uVar2;
    puVar3[1] = 0x1f;
    puVar3[2] = 0;
    *unaff_lr = unaff_pc;
    unaff_lr[1] = &uStack_14;
    unaff_lr = (undefined4 *)0x68177dff;
    func_0x68c71b6c(0,uVar2,0x20);
    *(int *)(unaff_r11 + 0x4a5) = unaff_r11;
    software_hlt(0x30);
    puVar3[3] = extraout_r1;
    puVar3[4] = extraout_r2;
    puVar3[5] = extraout_r3;
    puVar3[6] = puVar3;
    puVar3[7] = puVar3 + 3;
    puVar3[8] = 0xfffffffc;
    uVar1 = extraout_r1 >> 4;
    uVar2 = 0x28;
  } while( true );
}

