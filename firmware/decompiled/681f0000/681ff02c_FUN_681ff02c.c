// FUN_681ff02c @ 0x681ff02c (56 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681ff02c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r7;
  char in_OV;
  undefined4 in_stack_00000318;
  
  uVar1 = (uint)*(byte *)(param_1 + 4);
  if (param_4 >> 0x1c < 0 != (bool)in_OV) {
    *(undefined4 *)(unaff_r7 * 4 + 0x28) = in_stack_00000318;
    *(int *)(uVar1 - 0xde) = param_1;
    *(int *)(uVar1 - 0xda) = unaff_r7 * 4;
    *(int *)(uVar1 - 0xd6) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

