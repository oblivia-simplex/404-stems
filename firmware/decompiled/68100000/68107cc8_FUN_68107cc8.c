// FUN_68107cc8 @ 0x68107cc8 (244 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68107cc8(undefined4 param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  thunk_EXT_FUN_000047f0();
  if (param_3 == 1) {
    uStack_12 = *param_2;
    uVar2 = FUN_68086e80(&uStack_12);
    iVar1 = _DAT_80592214;
    if (*(char *)(_DAT_80592214 + 0x1c) == '\0') {
      iVar3 = *(int *)(_DAT_80592214 + 4);
      iVar4 = *(int *)(*(int *)(_DAT_80592214 + 0x10) + 4);
      iVar5 = *(int *)(_DAT_80592214 + 0x18);
      *(int *)(_DAT_80592214 + 0x18) = iVar5 + 1;
      *(undefined2 *)(iVar4 + iVar5 * 2) = uVar2;
      if (iVar3 <= *(int *)(iVar1 + 0x18)) {
        iVar3 = **(int **)(iVar1 + 0x10);
        if (iVar3 == *(int *)(iVar1 + 0xc)) goto LAB_68107db4;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(int *)(iVar1 + 0x10) = iVar3;
      }
    }
  }
  else {
    uStack_14 = *param_2;
    uVar2 = FUN_68086e80(&uStack_14);
    iVar1 = _DAT_80592214;
    if (*(char *)(_DAT_80592214 + 0x1c) == '\0') {
      iVar5 = *(int *)(_DAT_80592214 + 4);
      iVar3 = *(int *)(*(int *)(_DAT_80592214 + 0x10) + 4);
      iVar4 = *(int *)(_DAT_80592214 + 0x18);
      *(int *)(_DAT_80592214 + 0x18) = iVar4 + 1;
      *(undefined2 *)(iVar3 + iVar4 * 2) = uVar2;
      if (iVar5 <= *(int *)(iVar1 + 0x18)) {
        iVar3 = **(int **)(iVar1 + 0x10);
        if (iVar3 == *(int *)(iVar1 + 0xc)) goto LAB_68107db4;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(int *)(iVar1 + 0x10) = iVar3;
      }
    }
    uStack_14 = param_2[1];
    uVar2 = FUN_68086e80(&uStack_14);
  }
  iVar1 = _DAT_80592218;
  if (*(char *)(_DAT_80592218 + 0x1c) == '\0') {
    iVar3 = *(int *)(_DAT_80592218 + 4);
    iVar4 = *(int *)(*(int *)(_DAT_80592218 + 0x10) + 4);
    iVar5 = *(int *)(_DAT_80592218 + 0x18);
    *(int *)(_DAT_80592218 + 0x18) = iVar5 + 1;
    *(undefined2 *)(iVar4 + iVar5 * 2) = uVar2;
    if (iVar3 <= *(int *)(iVar1 + 0x18)) {
      iVar3 = **(int **)(iVar1 + 0x10);
      if (iVar3 != *(int *)(iVar1 + 0xc)) {
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(int *)(iVar1 + 0x10) = iVar3;
        thunk_EXT_FUN_00004814();
        return 1;
      }
LAB_68107db4:
      thunk_EXT_FUN_00004814();
      return 0;
    }
  }
  thunk_EXT_FUN_00004814();
  return 1;
}

