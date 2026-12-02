// FUN_681ffe68 @ 0x681ffe68 (24 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681ffe68(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int in_stack_00000090;
  
  *(undefined2 *)(in_stack_00000090 + 0x10) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

