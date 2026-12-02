// FUN_680e2880 @ 0x680e2880 (26 bytes)

undefined4 FUN_680e2880(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (0x1e < param_2 - 0x22U) {
    return 1;
  }
  piVar2 = param_1 + 0x6a0;
  switch(param_2) {
  case 0x22:
    iVar1 = *piVar2;
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0x4bd) == '\0')) {
      *(undefined1 *)(iVar1 + 0x4bd) = 1;
      FUN_68095ad8();
      return 1;
    }
    (**(code **)(*param_1 + 0x128))(param_1,0);
    return 1;
  default:
    return 1;
  case 0x31:
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x4a0) != param_1[0x6a3]) {
        *(byte *)(iVar1 + 0x4bd) = *(byte *)(iVar1 + 0x4bd) ^ 1;
        FUN_68095ad8();
        return 1;
      }
      (**(code **)(*param_1 + 0x128))(param_1,1);
      return 1;
    }
    break;
  case 0x3f:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      iVar1 = *piVar2;
      if (*(char *)(iVar1 + 0x4bd) == '\0') {
        FUN_68132e48(iVar1,0xffffffff);
        return 0;
      }
      FUN_68074628(iVar1,*(int *)(iVar1 + 0x4a0) + -1);
      return 0;
    }
    iVar1 = FUN_6815b7d8(param_1 + 0xe,0x81);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x40:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      iVar1 = *piVar2;
      if (*(char *)(iVar1 + 0x4bd) == '\0') {
        FUN_68132e48(iVar1,1);
      }
      else {
        FUN_68074628(iVar1,*(int *)(iVar1 + 0x4a0) + 1);
      }
    }
    else {
      iVar1 = FUN_6815b7d8(param_1 + 0xe,0x80);
      if (iVar1 != 0) {
        return 1;
      }
    }
    return 0;
  }
  return 1;
}

