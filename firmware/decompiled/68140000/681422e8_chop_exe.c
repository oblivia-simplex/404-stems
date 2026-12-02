// chop_exe @ 0x681422e8 (404 bytes)
// CChop::ExeChop

/* CChop::ExeChop */

undefined4 chop_exe(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  
  puVar6 = (uint *)(param_1 + 0x2000);
                    /* "CChop::ExeChop out" */
  thunk_EXT_FUN_0000e668(s_CChop__ExeChop_out_68142484);
  *(undefined4 *)(param_1 + 0x2000) = 0;
  iVar1 = *(int *)(param_2 + 0x1c);
  uVar5 = (uint)(iVar1 != -1);
  *(uint *)(param_1 + 0x2000) = uVar5;
  if (*(int *)(param_2 + 0x20) != -1) {
    uVar5 = 2;
    if (iVar1 == -1) {
      uVar5 = 1;
    }
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x24) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x28) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x2c) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x30) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x34) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x38) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x3c) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x40) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x44) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x48) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x4c) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x50) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x54) != -1) {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  if (*(int *)(param_2 + 0x58) == -1) {
    if (uVar5 == 0) {
      return 0xffffff8f;
    }
  }
  else {
    uVar5 = uVar5 + 1;
    *puVar6 = uVar5;
  }
  iVar1 = 0;
  uVar4 = 0;
  do {
    iVar2 = FUN_68087888(&DAT_80591800,iVar1);
    uVar3 = uVar4;
    if ((iVar2 == 0) && (uVar3 = uVar4 + 1, uVar4 == uVar5)) goto LAB_68142424;
    iVar1 = iVar1 + 1;
    uVar4 = uVar3;
  } while (iVar1 != 0xa0);
  uVar3 = 0xffffff81;
LAB_68142424:
  iVar1 = 0;
  *(uint *)(param_1 + 0x2004) = uVar3;
  *(undefined4 *)(param_1 + 0x2728) = 0;
  *(undefined4 *)(param_1 + 0x272c) = 0;
  do {
    iVar2 = param_2 + iVar1 * 4;
    bVar7 = *(int *)(iVar2 + 0x1c) == -1;
    if (!bVar7) {
      bVar7 = *(int *)(iVar2 + 0x5c) == -1;
    }
    if (!bVar7) {
      FUN_68093f58();
      iVar2 = FUN_68140748(param_1,param_2,iVar1,*(undefined4 *)(iVar2 + 0x5c));
      if (iVar2 != 0) {
        return 0xffffff81;
      }
      *(int *)(param_1 + 0x272c) = *(int *)(param_1 + 0x272c) + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  return 0;
}

