// FUN_680c3170 @ 0x680c3170 (316 bytes)

int FUN_680c3170(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_218 [512];
  
  iVar1 = 0;
  iVar6 = 0xf;
  do {
    iVar3 = param_1 + iVar1;
    if (*(int *)(iVar3 + 0x204) == 0) {
      iVar6 = iVar6 + -0xf;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x214) == 0) {
      iVar6 = iVar6 + -0xe;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x224) == 0) {
      iVar6 = iVar6 + -0xd;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x234) == 0) {
      iVar6 = iVar6 + -0xc;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x244) == 0) {
      iVar6 = iVar6 + -0xb;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x254) == 0) {
      iVar6 = iVar6 + -10;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x264) == 0) {
      iVar6 = iVar6 + -9;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x274) == 0) {
      iVar6 = iVar6 + -8;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x284) == 0) {
      iVar6 = iVar6 + -7;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x294) == 0) {
      iVar6 = iVar6 + -6;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x2a4) == 0) {
      iVar6 = iVar6 + -5;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x2b4) == 0) {
      iVar6 = iVar6 + -4;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x2c4) == 0) {
      iVar6 = iVar6 + -3;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x2d4) == 0) {
      iVar6 = iVar6 + -2;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x2e4) == 0) {
      iVar6 = iVar6 + -1;
      goto LAB_680c323a;
    }
    if (*(int *)(iVar3 + 0x2f4) == 0) goto LAB_680c323a;
    iVar6 = iVar6 + 0x10;
    iVar1 = iVar1 + 0x100;
  } while (iVar6 != 0x10f);
  iVar6 = -1;
LAB_680c323a:
  thunk_EXT_FUN_0000f4a8(auStack_218,param_2);
  if ((param_3 != 0) || (iVar6 < 0)) {
    return -1;
  }
  iVar1 = FUN_680c2f90(param_1,param_2);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x1210) <= iVar1) {
      return -1;
    }
    if (*(int *)(param_1 + 0x1210) < 1) {
      return -1;
    }
    iVar3 = *(int *)(param_1 + 0x1214);
    if (iVar3 != 0) {
      iVar5 = param_1 + iVar6 * 0x10;
      iVar2 = *(int *)(iVar3 + iVar1 * 0x10);
      uVar4 = *(undefined4 *)(iVar3 + iVar1 * 0x10 + 4);
      *(int *)(iVar5 + 0x204) = iVar2;
      *(int *)(iVar5 + 0x208) = iVar2;
      *(undefined4 *)(iVar5 + 0x20c) = uVar4;
      *(int *)(iVar5 + 0x210) = iVar1;
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x1204) = *(int *)(param_1 + 0x1204) + 1;
        return iVar6;
      }
    }
  }
  return -1;
}

