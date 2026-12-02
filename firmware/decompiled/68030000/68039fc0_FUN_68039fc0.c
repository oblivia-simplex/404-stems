// FUN_68039fc0 @ 0x68039fc0 (356 bytes)

/* WARNING: Possible PIC construction at 0x6803a014: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6803a03e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6803a066: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x6803a042) */
/* WARNING: Removing unreachable block (ram,0x6803a04c) */
/* WARNING: Removing unreachable block (ram,0x6803a060) */
/* WARNING: Removing unreachable block (ram,0x6803a018) */
/* WARNING: Removing unreachable block (ram,0x6803a024) */
/* WARNING: Removing unreachable block (ram,0x6803a038) */
/* WARNING: Removing unreachable block (ram,0x6803a06a) */
/* WARNING: Removing unreachable block (ram,0x6803a074) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68039fc0(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_68158cb0(*param_1);
                    /* "TEST MENU  [Ent]" */
  FUN_680885c8(*param_1,0,0,s_TEST_MENU__Ent__6803a088);
  FUN_68081ca8(*param_1,1,8,0x7f,8);
  lVar1 = (longlong)(int)*(short *)((int)param_1 + 6) * 0x2aaaaaab;
  iVar2 = (int)(short)((short)((ulonglong)lVar1 >> 0x20) - (short)(lVar1 >> 0x3f));
  if ((int)*(short *)(param_1 + 1) <= iVar2 * 6) {
    return;
  }
  uVar4 = iVar2 * 6;
  iVar2 = (int)(short)uVar4;
  func_0x68158cf0(*param_1,0x3c,0,1);
  func_0x68158cf0(*param_1,0x3e,0,1);
  func_0x68158cf0(*param_1,0x5e,0,1);
  func_0x68158cf0(*param_1,0x76,0,1);
  if (_DAT_80bcc418 - 1U < 5) {
    uVar3 = *(undefined4 *)(*(int *)((_DAT_80bcc418 - 1U) * 0xc + -0x7fdf3e3c) + iVar2 * 8 + 4);
  }
  else {
    uVar3 = 0;
  }
  iVar2 = iVar2 + 1;
  if ((uint)*(ushort *)((int)param_1 + 6) == (uVar4 & 0xffff)) {
                    /* "%c%02d.%s" */
    FUN_680885c8(*param_1,0,1,s__c_02d__s_680524ac,0x3e,iVar2,uVar3);
    return;
  }
                    /* " %02d.%s" */
  FUN_680885c8(*param_1,0,1,s__02d__s_680524a0,iVar2,uVar3);
  return;
}

