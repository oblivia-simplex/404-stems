// FUN_6818ebe2 @ 0x6818ebe2 (144 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6818ebe2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar2;
  char in_NG;
  bool in_ZR;
  char in_CY;
  char in_OV;
  uint in_stack_00000260;
  
  iVar1 = iRam6818ee98;
  UNRECOVERED_JUMPTABLE = pcRam6818ee8c;
  if (in_stack_00000260 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam6818ee7c = 0x6818ee7c;
  uRam6818ee74 = param_1;
  uRam6818ee78 = param_3;
  puRam6818ee80 = &stack0x00000290;
  uRam6818ee84 = in_stack_00000260;
  uRam6818ee88 = in_stack_00000260 & 0xffff;
  if (in_CY == '\0') {
    *(char *)(iRam6818ee94 + 9) = (char)pcRam6818ee8c;
                    /* WARNING: Could not recover jumptable at 0x6818ebac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,0x6818ee9c,*(undefined1 *)(iVar1 + 0x11));
    return;
  }
  uVar2 = uRam6818ee90;
  if (in_ZR || in_NG != in_OV) {
    uVar2 = uRam6818ee90 + 1;
  }
  func_0x6808b3b8();
                    /* WARNING: Could not recover jumptable at 0x6818efbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)
            (*(undefined1 *)((uVar2 >> 0x10) * 0x10 + 0xd),UNRECOVERED_JUMPTABLE_00,_DAT_6818efe0,
             _DAT_6818efd0);
  return;
}

