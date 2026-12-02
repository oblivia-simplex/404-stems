// FUN_681c4890 @ 0x681c4890 (74 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681c4914) */
/* WARNING: Removing unreachable block (ram,0x681c4f78) */
/* WARNING: Removing unreachable block (ram,0x681c4f7a) */
/* WARNING: Removing unreachable block (ram,0x681c4f7e) */
/* WARNING: Removing unreachable block (ram,0x681c4f80) */
/* WARNING: Removing unreachable block (ram,0x681c4f82) */
/* WARNING: Removing unreachable block (ram,0x681c4f84) */
/* WARNING: Removing unreachable block (ram,0x681c4f86) */
/* WARNING: Removing unreachable block (ram,0x681c4f88) */
/* WARNING: Removing unreachable block (ram,0x681c4f8a) */

void FUN_681c4890(int param_1)

{
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = unaff_r4;
  *(undefined4 *)(param_1 + 8) = unaff_r7;
  *(undefined2 *)(unaff_r6 + 0x30) = 0x4950;
  *(char **)(unaff_r6 + 0x68) = s__C__yq_____H___M_____x___________681c493c + 0x14;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

