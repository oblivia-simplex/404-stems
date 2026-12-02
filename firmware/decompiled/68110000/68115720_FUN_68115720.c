// FUN_68115720 @ 0x68115720 (22 bytes)

undefined4 FUN_68115720(int param_1,undefined4 param_2)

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
    func_0x6811db80(iVar3,*(int *)(iVar3 + 0x400) == 0);
    uVar1 = 1;
  default:
    return uVar1;
  case 0x3d:
    iVar3 = *(int *)(param_1 + 0x1a6c);
    if (iVar3 != 0) {
      iVar2 = func_0x6811d048(iVar3);
      func_0x6811d0a0(iVar3,iVar2 + 1);
      return 1;
    }
    break;
  case 0x3e:
    iVar3 = *(int *)(param_1 + 0x1a6c);
    if (iVar3 != 0) {
      iVar2 = func_0x6811d048(iVar3);
      func_0x6811d0a0(iVar3,iVar2 + -1);
      return 1;
    }
    break;
  case 0x3f:
    iVar3 = *(int *)(param_1 + 0x1a6c);
    goto joined_r0x681157dc;
  case 0x40:
  case 0x42:
    iVar3 = *(int *)(param_1 + 0x1a6c);
    if (iVar3 != 0) {
      iVar2 = func_0x6811d038(iVar3);
      FUN_6811d058(iVar3,iVar2 + 1);
    }
    break;
  case 0x41:
    iVar3 = *(int *)(param_1 + 0x1a6c);
joined_r0x681157dc:
    if (iVar3 != 0) {
      iVar2 = func_0x6811d038(iVar3);
      FUN_6811d058(iVar3,iVar2 + -1);
      return 1;
    }
  }
  return 1;
}

