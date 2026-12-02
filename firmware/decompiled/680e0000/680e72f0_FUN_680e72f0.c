// FUN_680e72f0 @ 0x680e72f0 (132 bytes)

void FUN_680e72f0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam82dffc7c;
  if (param_1[200] == iRam82dffc7c) {
    return;
  }
  iVar2 = param_1[199];
  param_1[200] = iRam82dffc7c;
  if (iVar1 < param_1[0xc9] + iVar2) {
    if (iVar1 < iVar2) {
      param_1[199] = iVar1;
      iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,iVar1,param_1[0xca]);
      param_1[0xc9] = iVar1;
    }
  }
  else {
    for (; iVar2 < param_1[0xca]; iVar2 = iVar2 + 1) {
      iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,iVar2);
      if ((iVar2 <= param_1[200]) && (param_1[200] < iVar1 + iVar2)) {
        param_1[199] = iVar2;
        param_1[0xc9] = iVar1;
        break;
      }
    }
  }
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

