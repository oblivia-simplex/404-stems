// FUN_67fb10f2 @ 0x67fb10f2 (186 bytes)

int FUN_67fb10f2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(iVar2 + 0xc) << 0x1b < 0) {
    iVar3 = -0x42;
  }
  else {
    iVar3 = 0;
    if ((*(int *)(iVar2 + 0xc) << 0x1c) >> 0x1c == 1) {
      if (*(int *)(iVar2 + 0x10) < 0) {
        iVar1 = *(int *)(param_2 + 0x70) + 1;
        *(int *)(param_2 + 0x70) = iVar1;
        if (iVar1 == 1) {
          iVar3 = 0x30;
        }
      }
      else {
        iVar1 = *(int *)(param_2 + 0x68) + 1;
        *(int *)(param_2 + 0x68) = iVar1;
        if (iVar1 == 1) {
          iVar3 = 0x12;
        }
      }
    }
    else if (*(int *)(iVar2 + 0x10) < 0) {
      iVar1 = *(int *)(param_2 + 0x74) + 1;
      *(int *)(param_2 + 0x74) = iVar1;
      if (iVar1 == 1) {
        iVar3 = 0x50;
      }
    }
    else {
      iVar1 = *(int *)(param_2 + 0x6c) + 1;
      *(int *)(param_2 + 0x6c) = iVar1;
      if (iVar1 == 1) {
        iVar3 = 0x14;
      }
    }
    FUN_67fb10bc(param_1,param_2 + 0x4c);
    if ((iVar3 == 0) || (iVar3 = FUN_67fa57f6(*(undefined4 *)(param_2 + 0x54),iVar3), -1 < iVar3)) {
      iVar3 = 0;
    }
    else {
      if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1c) >> 0x1c == 1) {
        if (*(int *)(iVar2 + 0x10) < 0) {
          *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + -1;
        }
        else {
          *(int *)(param_2 + 0x68) = *(int *)(param_2 + 0x68) + -1;
        }
      }
      else if (*(int *)(iVar2 + 0x10) < 0) {
        *(int *)(param_2 + 0x74) = *(int *)(param_2 + 0x74) + -1;
      }
      else {
        *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + -1;
      }
      FUN_67fb10ca(param_1);
    }
  }
  return iVar3;
}

