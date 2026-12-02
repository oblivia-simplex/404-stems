// FUN_6809b200 @ 0x6809b200 (126 bytes)

int FUN_6809b200(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((char)param_1[1] == '\0') {
    if (param_1[2] < 0) {
      return 0;
    }
  }
  else if (*param_1 == 0) {
    return 0;
  }
  if (param_1[3] != 0) {
    iVar1 = FUN_67fe4a0a(param_2,1,param_3,*param_1);
    return iVar1;
  }
  if (param_1[4] != 0x47) {
    return 0;
  }
  uVar2 = param_1[2];
  if ((uVar2 < 0x101) && (*(int *)(&DAT_80b62f14 + uVar2 * 0x10) != 0)) {
    iVar1 = uVar2 * 0x10;
    iVar3 = *(int *)(iVar1 + -0x7f49d0e4) +
            (*(int *)(&DAT_80b62f14 + uVar2 * 0x10) - *(int *)(iVar1 + -0x7f49d0e8));
    if (param_3 < iVar3) {
      iVar3 = param_3;
    }
    thunk_EXT_FUN_0000f64e(param_2,*(int *)(iVar1 + -0x7f49d0e8),iVar3);
    *(int *)(iVar1 + -0x7f49d0e8) = *(int *)(iVar1 + -0x7f49d0e8) + iVar3;
    return iVar3;
  }
  return 0;
}

