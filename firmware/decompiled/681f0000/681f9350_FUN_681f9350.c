// FUN_681f9350 @ 0x681f9350 (286 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681f8ed4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681f9350(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  code *unaff_lr;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  *(undefined4 *)(unaff_r6 + 0x5c) = unaff_r4;
  puVar2 = (uint *)(unaff_r5 >> 0xd);
  *(uint *)(unaff_r7 + 0x5c) = unaff_r5;
  *(int *)(unaff_r6 + 0x48) = param_2;
  puVar2[0x18] = unaff_r5;
  *puVar2 = unaff_r5;
  puVar2[1] = unaff_r6;
  puVar2[2] = unaff_r7;
  *(uint *)(param_2 + 0x60) = unaff_r5;
  *(uint *)(param_3 + 0x60) = unaff_r6;
  *(short *)(unaff_r5 + 0xe) = (short)puVar2 + 0xc;
  *(uint *)(unaff_r6 + 0x59) = unaff_r6;
  *(char *)(puVar2 + 6) = (char)param_3;
  uVar1 = _DAT_681f934c;
  *(uint *)(param_3 + 0x74) = unaff_r6 - 7;
  coprocessor_function2(3,0,0,in_cr1,in_cr10,in_cr6);
  uRam0000007d = 0x681f92c4;
  coprocessor_store(0xe,in_cr2,0x10);
  (*unaff_lr)(0xd7,0x10,uRam0000007b,uVar1 >> 6);
  software_bkpt(0x65);
  uRam0000005f = extraout_r1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

