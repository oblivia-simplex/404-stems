// FUN_6821dc96 @ 0x6821dc96 (192 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6821e056) */

void FUN_6821dc96(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int unaff_r4;
  byte in_stack_0000020a;
  
  uRam6821e038 = 0x6821dff4;
  *(char *)(param_1 + 0x1c) = (char)param_3;
  puVar1 = *(uint **)(param_3 + 0x38);
  *(undefined1 *)(unaff_r4 + 5) = 0x2c;
  *(ushort *)((int)puVar1 + 6) = (ushort)in_stack_0000020a;
  *puVar1 = (uint)in_stack_0000020a;
  *(short *)(puVar1[0x10] + 0x3e) = (short)puVar1 + 4;
  if (unaff_r4 == 7) {
    uRam9305e3eb = 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < unaff_r4 + -7) {
    uRam9305e3da = 0xe0;
    uRam00248177 = 0x905cfe0;
    uRam0024817b = 0x6305d689;
    uRam0024817f = uRam6305d6a9;
    uRam00248183 = 0x9305e3d6;
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

