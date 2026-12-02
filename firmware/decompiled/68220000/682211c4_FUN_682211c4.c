// FUN_682211c4 @ 0x682211c4 (82 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_682211c4(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int unaff_r4;
  uint uVar3;
  undefined2 unaff_r7;
  int in_stack_00000478;
  
  *(short *)(param_2 + 0x30) = (short)(param_2 >> 8);
  uVar1 = *(undefined1 *)(param_2 + unaff_r4);
  *(undefined1 *)(param_2 + 0x1c) = uVar1;
  *(undefined1 *)(param_2 + 8) = uVar1;
  uVar2 = *(undefined2 *)(unaff_r4 + 0x34);
  uVar3 = (uint)*(ushort *)((param_2 >> 0x10) + 0x20);
  *(undefined2 *)(param_2 + 0x3a) = uVar2;
  if (SBORROW4(uVar3,0xd)) {
    *(undefined2 *)(in_stack_00000478 + 0x26) = 0xd;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(in_stack_00000478 + 0x1c) = uVar2;
  *(undefined2 *)(uVar3 + 0x38) = 0;
  uRam00000032 = unaff_r7;
  *(undefined2 *)((param_2 >> 0x10) + 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

