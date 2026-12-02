// FUN_68115448 @ 0x68115448 (22 bytes)

undefined4 FUN_68115448(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  switch(param_2) {
  case 0x31:
    iVar3 = *(int *)(param_1 + 0x1a6c);
    if (iVar3 == 0) {
      return 1;
    }
    func_0x68112fd8(iVar3,*(int *)(iVar3 + 0x47c) == 0);
    uVar1 = 1;
  default:
    return uVar1;
  case 0x3d:
    iVar3 = *(int *)(param_1 + 0x1a6c);
    if (iVar3 != 0) {
      iVar2 = FUN_68083e80(iVar3);
      FUN_68083e50(iVar3,iVar2 + 1);
      return 1;
    }
    break;
  case 0x3e:
    iVar3 = *(int *)(param_1 + 0x1a6c);
    if (iVar3 != 0) {
      iVar2 = FUN_68083e80(iVar3);
      FUN_68083e50(iVar3,iVar2 + -1);
      return 1;
    }
    break;
  case 0x3f:
    iVar3 = *(int *)(param_1 + 0x1a6c);
    goto joined_r0x68115504;
  case 0x40:
  case 0x42:
    iVar3 = *(int *)(param_1 + 0x1a6c);
    if (iVar3 != 0) {
      iVar2 = FUN_68110d08(iVar3);
      FUN_68110d78(iVar3,iVar2 + 1);
    }
    break;
  case 0x41:
    iVar3 = *(int *)(param_1 + 0x1a6c);
joined_r0x68115504:
    if (iVar3 != 0) {
      iVar2 = FUN_68110d08(iVar3);
      FUN_68110d78(iVar3,iVar2 + -1);
      return 1;
    }
  }
  return 1;
}

