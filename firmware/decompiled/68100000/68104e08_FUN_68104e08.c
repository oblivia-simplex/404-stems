// FUN_68104e08 @ 0x68104e08 (22 bytes)

undefined4 FUN_68104e08(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_2) {
  case 0x22:
    break;
  default:
    return 1;
  case 0x31:
    FUN_68096e48();
    return 1;
  case 0x3f:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      iVar1 = param_1[0x6a0];
      if (*(char *)(iVar1 + 0x4bd) != '\0') {
        FUN_68074628(iVar1,*(int *)(iVar1 + 0x4a0) + -1);
        return 0;
      }
      FUN_68132e48(iVar1,0xffffffff);
    }
    else {
      iVar1 = FUN_6815b7d8(param_1 + 0xe,0x81);
      if (iVar1 != 0) {
        return 1;
      }
    }
    return 0;
  case 0x40:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      iVar1 = param_1[0x6a0];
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
  iVar1 = param_1[0x6a0];
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x4bd) == '\0')) {
    *(undefined1 *)(iVar1 + 0x4bd) = 1;
    FUN_68095ad8();
    return 1;
  }
  (**(code **)(*param_1 + 0x128))(param_1,0);
  return 1;
}

