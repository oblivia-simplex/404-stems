// FUN_680b36d0 @ 0x680b36d0 (92 bytes)

bool FUN_680b36d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_2[1];
  iVar3 = param_2[3];
  if (iVar3 < iVar6) {
    param_2[1] = iVar3;
    param_2[3] = iVar6;
    iVar4 = *param_2;
    iVar1 = param_2[2];
    iVar2 = iVar1;
    iVar5 = iVar3;
    iVar3 = iVar6;
    if (iVar4 <= iVar1) {
LAB_680b36ec:
      iVar1 = iVar4;
      if (iVar2 < *(int *)(param_1 + 8)) {
        return false;
      }
      goto LAB_680b3710;
    }
  }
  else {
    iVar4 = *param_2;
    iVar1 = param_2[2];
    iVar2 = iVar1;
    iVar5 = iVar6;
    if (iVar4 <= iVar1) goto LAB_680b36ec;
  }
  *param_2 = iVar1;
  param_2[2] = iVar4;
  if (iVar4 < *(int *)(param_1 + 8)) {
    return false;
  }
LAB_680b3710:
  if ((iVar1 <= *(int *)(param_1 + 0x10)) && (*(int *)(param_1 + 0xc) <= iVar3)) {
    return iVar5 <= *(int *)(param_1 + 0x14);
  }
  return false;
}

