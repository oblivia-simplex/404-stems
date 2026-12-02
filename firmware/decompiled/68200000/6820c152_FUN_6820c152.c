// FUN_6820c152 @ 0x6820c152 (236 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6820c1e2) */
/* WARNING: Removing unreachable block (ram,0x6820c166) */
/* WARNING: Removing unreachable block (ram,0x6820c292) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6820c152(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int unaff_r7;
  uint in_stack_00000058;
  
  *param_1 = param_2;
  param_1[1] = param_4;
  param_1[2] = 0;
  puVar1 = *(undefined2 **)(unaff_r7 * 0x40000 + 4);
  *puVar1 = (short)puVar1;
  *(char *)(puVar1 + 0xc) = (char)*(undefined4 *)(puVar1 + 0x10);
  puVar1[8] = (short)*(undefined4 *)(puVar1 + 0x10);
  if ((in_stack_00000058 != 0) &&
     ((in_stack_00000058 & 0x2000) != 0 && (in_stack_00000058 & 0x1fff) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x6820be2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)0x0)(0,0x8f00000,0,puVar1,param_2,param_4);
    return;
  }
  _Reserved5 = (ushort)MasterStackPointer;
  software_bkpt(0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

