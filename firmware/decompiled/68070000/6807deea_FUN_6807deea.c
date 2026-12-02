// FUN_6807deea @ 0x6807deea (152 bytes)

int FUN_6807deea(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_18;
  
  uVar4 = 0xffffffff;
  local_18 = -1;
  if ((((param_1 == 0) || (param_3 == (uint *)0x0)) ||
      (iVar3 = *(int *)(param_1 + 0x34), iVar3 == 0)) ||
     ((uVar2 = **(uint **)(param_1 + 4), uVar2 != 1 &&
      ((uVar2 < 2 || (*(int *)(iVar3 + 0x48) + 2U <= uVar2)))))) {
    return 10;
  }
  if (((*(char *)(iVar3 + 0x2d) == '\0') || (*(char *)(iVar3 + 0x2d) == '\x01')) &&
     (param_2 < *(uint *)(iVar3 + 0x44))) {
    uVar4 = param_2 - 1;
    if (uVar4 < *(uint *)(iVar3 + 0x40)) {
      iVar1 = 0x22;
LAB_6807df5a:
      *param_3 = 0xffffffff;
      return iVar1;
    }
  }
  else {
    uVar2 = param_2 - *(int *)(iVar3 + 0x44);
    if ((uVar2 & *(int *)(iVar3 + 0xc) - 1U) == 0) {
      iVar1 = FUN_6807de44(param_1,(uVar2 >> *(sbyte *)(iVar3 + 0x2f)) + 2,&local_18);
      if (iVar1 != 0) goto LAB_6807df5a;
      if (local_18 != -1) {
        uVar4 = (local_18 + -2 << *(sbyte *)(iVar3 + 0x2f)) + *(int *)(iVar3 + 0x44) + -1 +
                *(int *)(iVar3 + 0xc);
      }
    }
    else {
      uVar4 = param_2 - 1;
    }
  }
  *param_3 = uVar4;
  return 0;
}

