// FUN_6821c82e @ 0x6821c82e (464 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6821c844) */
/* WARNING: Removing unreachable block (ram,0x6821c750) */
/* WARNING: Removing unreachable block (ram,0x6821c788) */
/* WARNING: Removing unreachable block (ram,0x6821c7a8) */
/* WARNING: Removing unreachable block (ram,0x6821c790) */
/* WARNING: Removing unreachable block (ram,0x6821c770) */
/* WARNING: Removing unreachable block (ram,0x6821c77c) */
/* WARNING: Removing unreachable block (ram,0x6821c794) */
/* WARNING: Removing unreachable block (ram,0x6821c6a6) */
/* WARNING: Removing unreachable block (ram,0x6821c6ca) */
/* WARNING: Removing unreachable block (ram,0x6821c6cc) */
/* WARNING: Removing unreachable block (ram,0x6821c742) */
/* WARNING: Removing unreachable block (ram,0x6821c6d0) */
/* WARNING: Removing unreachable block (ram,0x6821c6e8) */
/* WARNING: Removing unreachable block (ram,0x6821c796) */
/* WARNING: Removing unreachable block (ram,0x6821c79a) */
/* WARNING: Removing unreachable block (ram,0x6821c706) */
/* WARNING: Removing unreachable block (ram,0x6821c65e) */
/* WARNING: Removing unreachable block (ram,0x6821c5d8) */
/* WARNING: Removing unreachable block (ram,0x6821c2ec) */
/* WARNING: Removing unreachable block (ram,0x6821c2f2) */
/* WARNING: Removing unreachable block (ram,0x6821c342) */
/* WARNING: Removing unreachable block (ram,0x6821c346) */
/* WARNING: Removing unreachable block (ram,0x6821c34a) */
/* WARNING: Removing unreachable block (ram,0x6821c34e) */
/* WARNING: Removing unreachable block (ram,0x6821c364) */
/* WARNING: Removing unreachable block (ram,0x6821c36c) */
/* WARNING: Removing unreachable block (ram,0x6821c374) */
/* WARNING: Removing unreachable block (ram,0x6821c3b6) */
/* WARNING: Removing unreachable block (ram,0x6821c3da) */
/* WARNING: Removing unreachable block (ram,0x6821c3e4) */
/* WARNING: Removing unreachable block (ram,0x6821c3e8) */
/* WARNING: Removing unreachable block (ram,0x6821c2ca) */
/* WARNING: Removing unreachable block (ram,0x6821c284) */
/* WARNING: Removing unreachable block (ram,0x6821c624) */
/* WARNING: Removing unreachable block (ram,0x6821c632) */
/* WARNING: Removing unreachable block (ram,0x6821c664) */
/* WARNING: Removing unreachable block (ram,0x6821c668) */
/* WARNING: Removing unreachable block (ram,0x6821c66e) */
/* WARNING: Removing unreachable block (ram,0x6821c658) */
/* WARNING: Removing unreachable block (ram,0x6821c848) */
/* WARNING: Removing unreachable block (ram,0x6821c84c) */
/* WARNING: Removing unreachable block (ram,0x6821c85c) */
/* WARNING: Removing unreachable block (ram,0x6821c85e) */
/* WARNING: Removing unreachable block (ram,0x6821c862) */
/* WARNING: Removing unreachable block (ram,0x6821be26) */
/* WARNING: Removing unreachable block (ram,0x6821be2a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_6821c82e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int extraout_r1;
  code *pcVar1;
  int extraout_r2;
  undefined4 uVar2;
  undefined2 *unaff_r4;
  int *piVar3;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  int unaff_r11;
  undefined4 in_cr4;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined8 unaff_d13;
  undefined8 in_d16;
  int in_stack_0000002c;
  int in_stack_0000009c;
  int in_stack_0000037c;
  
  pcVar1 = (code *)*unaff_r6;
  uVar2 = unaff_r6[1];
  _BusFault = unaff_r6 + 2;
  _HardFault = unaff_r4;
  _MemManage = unaff_r5;
  *unaff_r5 = 0x18;
  unaff_r5[1] = param_2;
  unaff_r5[2] = uVar2;
  unaff_r5[3] = unaff_r4;
  unaff_r5[4] = unaff_r5;
  unaff_r5[5] = unaff_r6 + -1;
  unaff_r5[6] = unaff_r7;
  uVar2 = unaff_r6[4];
  *unaff_r4 = (short)pcVar1;
  (*pcVar1)(0x18,(uint)unaff_r4 >> 0x1e,pcVar1,uVar2);
  *(ushort *)(extraout_r2 + 0x1a) = (ushort)(byte)((uint)(extraout_r1 << 0x17) >> 0x18);
  if (&stack0x00000000 != (undefined1 *)0xfffffff0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(unaff_r11 + -0x2300000) = 0xb0;
  coprocessor_function2(0xb,4,0,in_cr4,in_cr11,in_cr12);
  Reset = (undefined1)in_stack_0000037c;
  if (in_stack_0000037c == 0) {
    *(undefined2 *)(param_4 + 0x12) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-param_1 == 0) {
    *(undefined1 *)(param_3 + 0x1b) = 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(param_3 + 0x54) = (int)*(short *)((unaff_r11 + -0x22ffff4 >> 3) + -param_1);
  software_hlt(0x22);
  VectorHalvingAdd(unaff_d13,in_d16,1,0);
  piVar3 = *(int **)(in_stack_0000009c + 0x60);
  *piVar3 = param_1;
  piVar3[1] = in_stack_0000002c;
  piVar3[2] = 0x6821c020;
  piVar3[3] = 0x230;
  return CONCAT44(in_stack_0000009c,param_1);
}

