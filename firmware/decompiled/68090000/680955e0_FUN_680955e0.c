// FUN_680955e0 @ 0x680955e0 (378 bytes)

undefined4 FUN_680955e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined1 auStack_40 [8];
  uint local_38;
  uint local_34;
  char local_1d;
  
  iVar1 = param_1 * 0x24;
  puVar7 = (uint *)(iVar1 + -0x7d1b6a1c);
  piVar2 = (int *)(&DAT_82e495f4 + iVar1);
  if (*piVar2 != 0) {
    return 1;
  }
  iVar3 = FUN_6809b248(0x82e111c8,param_1,&local_1d);
  if (-1 < iVar3) {
    FUN_68096bf0(iVar3,auStack_40);
    if (local_1d == '\x02') {
      iVar4 = FUN_6802dbb8(0x80d4e6d0,iVar3,puVar7);
    }
    else if (local_1d == '\x01') {
      iVar4 = FUN_6802dbf0(0x80d4ef0c,iVar3,puVar7);
    }
    else {
      iVar4 = thunk_FUN_680c5bc0(0x80d4e708,iVar3,puVar7);
    }
    if (iVar4 != 0) {
      FUN_6809b378(0x82e111c8,param_1,iVar3);
      iVar3 = *(int *)(&DAT_82e495ec + iVar1);
      if ((((iVar3 - 1U < 2) && (iVar4 = *(int *)(&DAT_82e495f0 + iVar1), 0 < iVar4)) &&
          (iVar6 = *piVar2, 0 < iVar6)) && (iVar4 < iVar6)) {
        *(int *)(&DAT_82e495fc + iVar1) = iVar4;
        *(int *)(&DAT_82e49600 + iVar1) = iVar6;
        *(int *)(&DAT_82e49604 + iVar1) = iVar4;
      }
      iVar4 = 4000;
      if (iVar3 == 1) {
        iVar4 = 2000;
      }
      if (iVar4 <= *(int *)(&DAT_82e49600 + iVar1) - *(int *)(&DAT_82e495fc + iVar1)) {
        uVar5 = 0x7fffffff;
        if (local_34 == 0 && (0x7ffffffe < local_38) <= local_34) {
          uVar5 = local_38;
        }
        *puVar7 = uVar5;
        *(int *)(iVar1 + -0x7d1b6a18) = (int)local_1d;
        return 1;
      }
      *(int *)(&DAT_82e495ec + iVar1) = 0;
      *(undefined4 *)(iVar1 + -0x7d1b6a18) = 1;
      *(int *)(&DAT_82e495fc + iVar1) = 0;
      *(undefined4 *)(&DAT_82e495f0 + iVar1) = 0;
      *(int *)(&DAT_82e49600 + iVar1) = 0;
      *piVar2 = 0;
      *puVar7 = 0;
      *(undefined4 *)(&DAT_82e49604 + iVar1) = 0;
      FUN_6809e420(0x82e111c8,param_1);
      return 0;
    }
    FUN_6809b378(0x82e111c8,param_1,iVar3);
    *piVar2 = 0;
    *(undefined4 *)(&DAT_82e49604 + iVar1) = 0;
    *(undefined4 *)(&DAT_82e495ec + iVar1) = 0;
    *(undefined4 *)(&DAT_82e495f0 + iVar1) = 0;
    *puVar7 = 0;
    *(undefined4 *)(iVar1 + -0x7d1b6a18) = 1;
    *(undefined4 *)(&DAT_82e495fc + iVar1) = 0;
    *(undefined4 *)(&DAT_82e49600 + iVar1) = 0;
    return 0;
  }
  *piVar2 = 0;
  *(undefined4 *)(&DAT_82e495f0 + iVar1) = 0;
  *(undefined4 *)(iVar1 + -0x7d1b6a18) = 1;
  *(undefined4 *)(&DAT_82e495ec + iVar1) = 0;
  *(undefined4 *)(param_1 * 0x24 + -0x7d1b6a1c) = 0;
  *(undefined4 *)(&DAT_82e495fc + iVar1) = 0;
  *(undefined4 *)(&DAT_82e49600 + iVar1) = 0;
  *(undefined4 *)(&DAT_82e49604 + iVar1) = 0;
  return 0;
}

