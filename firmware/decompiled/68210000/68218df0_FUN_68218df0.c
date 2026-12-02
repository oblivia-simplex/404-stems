// FUN_68218df0 @ 0x68218df0 (82 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68218df0(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  int unaff_pc;
  char in_NG;
  char in_OV;
  undefined4 in_cr6;
  undefined1 in_stack_00000094;
  
  coprocessor_store(0xf,in_cr6,unaff_pc + -0x348);
  uVar2 = *(ushort *)(param_2 + unaff_r4);
  if (in_NG == in_OV) {
    *(char *)(param_2 + 7) = (char)unaff_r6;
    bVar1 = *(byte *)(param_2 + 0x1c);
    *(undefined1 *)(param_2 + 0xb) = in_stack_00000094;
    *(byte *)(param_1 + 0xf) = bVar1;
    *(char *)(param_1 + 0x13) = (char)&stack0x00000028;
    *(char *)(bVar1 + 0x16) = (char)unaff_r4;
    *(uint *)(param_2 + 0x61) = (uint)bVar1;
    *(undefined1 *)(unaff_r6 + 0x1a) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(param_2 + 0x1c) = (char)uVar2;
  *(uint *)(((uint)&stack0x00000028 >> 0x10 & 0xff) + unaff_r4) = (uint)uVar2;
  bVar1 = *(byte *)(*(byte *)(uVar2 + 0x11) + 0x1d);
  *(ushort *)(param_1 + 2) = (ushort)bVar1;
  *(ushort *)(*(byte *)(param_1 + 0xe) + 8) = bVar1 - 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

