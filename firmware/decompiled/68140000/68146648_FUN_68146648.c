// FUN_68146648 @ 0x68146648 (196 bytes)

undefined4 FUN_68146648(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_28;
  
  iVar3 = *param_2;
  iVar5 = param_2[1];
  iVar6 = iVar3 + iVar5;
  uVar7 = param_3[2];
  iVar1 = thunk_EXT_FUN_0000f42c(iVar6,uVar7);
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 3) = 8;
    return 0;
  }
  iVar1 = iVar1 - iVar6;
  iVar2 = thunk_EXT_FUN_0000f562(uVar7);
  param_2[1] = iVar2 + iVar1 + iVar5;
  if (iVar3 != 0) {
    if (iVar1 == 0) {
      iVar1 = thunk_EXT_FUN_0000f562(iVar6);
      iVar3 = FUN_680a8728(iVar1 + 1);
    }
    else {
      iVar3 = FUN_680a8728(iVar1 + 1);
    }
    if (iVar3 != 0) {
      thunk_EXT_FUN_0000f64e(iVar3,iVar6,iVar1);
      *(undefined1 *)(iVar3 + iVar1) = 0;
      uVar4 = *param_3;
      local_28 = -1;
      iVar1 = FUN_6809a588(param_1,&local_28,*(undefined4 *)(*param_1 + 0xc),
                           *(undefined4 *)(*param_1 + 0x24),0xc,3);
      iVar5 = *param_1;
      *(int *)(iVar5 + 0x24) = iVar1;
      iVar6 = iVar1 + local_28 * 0xc;
      *(int *)(iVar1 + local_28 * 0xc) = iVar3;
      iVar1 = *(int *)(iVar5 + 0xc);
      *(undefined4 *)(iVar6 + 4) = uVar4;
      *(undefined4 *)(iVar6 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = iVar1 + 1;
      return 1;
    }
  }
  return 1;
}

