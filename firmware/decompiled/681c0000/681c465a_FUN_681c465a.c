// FUN_681c465a @ 0x681c465a (344 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681c40ea) */
/* WARNING: Removing unreachable block (ram,0x681c40ec) */
/* WARNING: Removing unreachable block (ram,0x681c40e4) */
/* WARNING: Removing unreachable block (ram,0x681c46f6) */
/* WARNING: Removing unreachable block (ram,0x681c40ee) */
/* WARNING: Removing unreachable block (ram,0x681c40f0) */
/* WARNING: Removing unreachable block (ram,0x681c40f2) */
/* WARNING: Removing unreachable block (ram,0x681c40f4) */
/* WARNING: Removing unreachable block (ram,0x681c40f8) */
/* WARNING: Removing unreachable block (ram,0x681c4102) */
/* WARNING: Removing unreachable block (ram,0x681c4106) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681c465a(int param_1,int param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  uint uVar5;
  uint *puVar6;
  uint unaff_r5;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint unaff_r7;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 in_stack_00000050;
  int in_stack_000000ec;
  int in_stack_000001e4;
  int in_stack_00000250;
  undefined4 in_stack_0000028c;
  
  if (unaff_r7 < 0x53) {
    *(char *)(unaff_r4 + 10) = (char)(param_3 >> 9);
                    /* WARNING: Read-only address (ram,0x681c4810) is written */
                    /* WARNING: Read-only address (ram,0x681c4810) is written */
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xb6,0x681c40e8);
    (*pcVar1)();
  }
  *(uint *)(param_3 + 0x78) = unaff_r7 - 0x53;
  iVar8 = *(int *)(in_stack_000000ec + 0x30);
  puVar9 = (undefined4 *)(iVar8 + -0x19);
  *(uint *)(param_2 + 0x68) = param_1 - 3U;
  uVar5 = unaff_r4 ^ in_stack_000000ec << 0xf;
  uVar2 = unaff_r7 - 0x10a;
  if ((int)uVar5 < 0 != SBORROW4(unaff_r7 - 0xae,0x5c)) {
    uRam0000001e = 0;
    *(undefined4 **)(iVar8 + 0x4f) = puVar9;
    puVar6 = (uint *)(*(uint *)(param_2 + (int)puVar9) >> 2);
    if (param_2 << 0x11 != 0) {
      *(short *)((int)puVar6 + param_2) = (short)(in_stack_000001e4 + 0xa6);
      *(int *)(in_stack_00000250 + in_stack_000001e4 + 0xa6) = param_2 << 0x11;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined4 *)(in_stack_000001e4 + 0xd2) = 0;
    puVar7 = (uint *)coprocessor_movefromRt(8,5,3,in_cr14,in_cr12);
    uVar2 = param_1 - 3U >> 1;
    *(undefined2 *)(puVar6 + 0xe) = 0;
    *puVar6 = uVar2;
    puVar6[1] = 0x681c4804;
    puVar6[2] = (uint)puVar6;
    puVar6[3] = 0;
    if (param_2 == 0) {
      *puVar7 = uVar2;
      puVar7[1] = 0;
      puVar7[2] = 0x681c4804;
      puVar7[3] = (uint)puVar6;
      puVar7[4] = (uint)puVar7;
      puVar7[5] = (uint)&stack0x00000368;
      uRam681c4826 = 0;
                    /* WARNING: Read-only address (ram,0x681c4810) is written */
      uRam681c4810 = 0x4804;
      coprocessor_moveto(0xb,4,3,unaff_r9,in_cr4,in_cr9);
      uRam681c4a81 = 0x4910;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xaf,0x681c4764);
    (*pcVar1)();
  }
  do {
    uVar10 = uVar2;
    uVar2 = uVar10 - 0x31;
    uVar3 = unaff_r5 >> 0x1c;
  } while ((unaff_r5 >> 0x1b & 1) != 0);
  if (0x34 < (int)uVar2) {
    if (uVar2 < 0x35) {
      uVar3 = (uint)*(byte *)(unaff_r5 + (int)puVar9);
    }
    if (uVar2 >= 0x35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(char *)(uVar3 * 2) = (char)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(_DAT_681c4634 + (int)puVar9) = uVar10 - 0x66;
  if ((int)(uVar10 - 0x9f) < 0) {
    *(uint *)((int)puVar9 + unaff_r5) = uVar5;
    iRam000000e9 = uVar10 - 0x1ae;
    *(undefined4 *)(uVar5 + 0x4c) = 0x91;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = uVar3 - 0xaf;
  *(undefined4 *)(uVar10 - 0xdb) = in_stack_00000050;
  *(uint *)(uVar10 - 0xd7) = uVar3;
  *(uint *)(uVar10 - 0xd3) = uVar5;
  iVar4 = (int)puVar9 * 0x40;
  if (iVar4 != 0) {
    *(int *)(uVar3 * 2) = iVar4;
    *(short *)(uVar10 - 0x12a) = (short)unaff_r5;
    *puVar9 = *(undefined4 *)(uVar10 - 0x183);
    *(undefined4 *)(iVar8 + -0x15) = in_stack_0000028c;
    *(uint *)(iVar8 + -0x11) = uVar3;
    *(uint *)(iVar8 + -0xd) = uVar3 & 0xffff;
    *(int *)(iVar8 + -9) = iVar4;
    *(uint *)(iVar8 + -5) = unaff_r5 + (0x48 < uVar10 - 0x156);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0xf,in_cr3,in_r12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

