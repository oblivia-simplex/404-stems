// FUN_680e6850 @ 0x680e6850 (44 bytes)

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

void FUN_680e6850(int *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((char)param_1[8] == '\0') {
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      FUN_680e6d90();
    }
                    /* WARNING: Could not recover jumptable at 0x680e687a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x88))(param_1);
    return;
  }
  puVar3 = (undefined4 *)param_1[7];
  FUN_68158cb0(*puVar3);
  FUN_680885c8(*puVar3,0,0,s_TEST_MENU__Ent__6803a088);
  FUN_68081ca8(*puVar3,1,8,0x7f,8);
  lVar1 = (longlong)(int)*(short *)((int)puVar3 + 6) * 0x2aaaaaab;
  iVar2 = (int)(short)((short)((ulonglong)lVar1 >> 0x20) - (short)(lVar1 >> 0x3f));
  if (iVar2 * 6 < (int)*(short *)(puVar3 + 1)) {
    uVar5 = iVar2 * 6;
    iVar2 = (int)(short)uVar5;
    func_0x68158cf0(*puVar3,0x3c,0,1);
    func_0x68158cf0(*puVar3,0x3e,0,1);
    func_0x68158cf0(*puVar3,0x5e,0,1);
    func_0x68158cf0(*puVar3,0x76,0,1);
    if (_DAT_80bcc418 - 1U < 5) {
      uVar4 = *(undefined4 *)(*(int *)((_DAT_80bcc418 - 1U) * 0xc + -0x7fdf3e3c) + iVar2 * 8 + 4);
    }
    else {
      uVar4 = 0;
    }
    iVar2 = iVar2 + 1;
    if ((uint)*(ushort *)((int)puVar3 + 6) == (uVar5 & 0xffff)) {
      FUN_680885c8(*puVar3,0,1,s__c_02d__s_680524ac,0x3e,iVar2,uVar4);
      return;
    }
    FUN_680885c8(*puVar3,0,1,s__02d__s_680524a0,iVar2,uVar4);
    return;
  }
  return;
}

