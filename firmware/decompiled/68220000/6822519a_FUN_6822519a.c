// FUN_6822519a @ 0x6822519a (204 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6822519a(uint param_1)

{
  undefined2 unaff_r4;
  undefined2 unaff_r5;
  int unaff_r7;
  int in_stack_00000028;
  int in_stack_000001a0;
  
  if (param_1 >> 0x14 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r7 + 0x22) = unaff_r5;
  *(undefined2 *)(in_stack_00000028 + 0x1e) = unaff_r4;
  *(undefined2 *)(*(ushort *)(6 - ((in_stack_000001a0 << 0x18) >> 0x1f)) + 0x1c) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

