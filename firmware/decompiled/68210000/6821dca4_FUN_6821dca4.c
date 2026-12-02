// FUN_6821dca4 @ 0x6821dca4 (248 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6821e434) */
/* WARNING: Removing unreachable block (ram,0x6821e46a) */
/* WARNING: Removing unreachable block (ram,0x6821e46c) */
/* WARNING: Removing unreachable block (ram,0x6821e4fc) */
/* WARNING: Removing unreachable block (ram,0x6821dcbe) */
/* WARNING: Removing unreachable block (ram,0x6821e48c) */
/* WARNING: Removing unreachable block (ram,0x6821e4b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6821dca4(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r6;
  int unaff_r7;
  char in_OV;
  
  if (param_1 == 0) {
    *(int *)param_3 = param_3;
    *(undefined4 *)(param_3 + 4) = param_4;
    *(int *)(param_3 + 8) = unaff_r7;
    iVar1 = *(int *)(param_2 + 4);
    _Reserved4 = (undefined2)*(undefined4 *)(param_2 + 0xc);
    unaff_r6 = *(undefined4 *)(unaff_r7 + 4);
    if (in_OV != '\0') {
      *(int *)(*(int *)(param_2 + 8) + 0x10) = iVar1;
      iVar1 = iVar1 * 0x20000;
      *(undefined1 *)(iVar1 + -0x11) = 0xef;
      *(undefined4 *)(iVar1 + -0x11) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    _Reserved5 = 0;
    _Reserved4 = (undefined2)unaff_r6;
    *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xe) = _Reserved4;
  }
  *(char *)(param_1 + 0x10) = (char)unaff_r6;
  *(int *)(param_1 + 0x30) = (int)param_1 >> 0x10;
  *(int *)(param_1 + 0x10) = (int)param_1 >> 0x10;
  *(uint *)(param_1 + 0x20) = param_1 >> 0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

