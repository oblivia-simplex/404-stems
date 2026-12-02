// FUN_68123880 @ 0x68123880 (150 bytes)

void FUN_68123880(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  if (*(short *)(param_1 + 0x30) < 3) {
    func_0x68142be0(*(undefined4 *)(param_1 + 0x1c),4);
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 < 1) {
      *(undefined4 *)(param_1 + 0x28) = 0xf;
      iVar3 = 0xf - iVar1;
      iVar1 = *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x24) = iVar3;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x28) + -2;
      *(int *)(param_1 + 0x28) = iVar3;
      iVar3 = iVar3 + iVar1;
      iVar1 = *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x24) = iVar3;
    }
    if (iVar1 < 1) {
      sVar2 = (short)iVar3;
      iVar1 = 0xc;
    }
    else {
      func_0x68142bb8(*(undefined4 *)(param_1 + 0x1c),(int)(short)iVar1);
      sVar2 = (short)*(undefined4 *)(param_1 + 0x24);
      iVar1 = *(int *)(param_1 + 0x2c) + -1;
    }
    *(int *)(param_1 + 0x2c) = iVar1;
    func_0x68142828(*(undefined4 *)(param_1 + 0x1c),(int)(short)(sVar2 + -0x18));
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
  }
  func_0x68142c08(*(undefined4 *)(param_1 + 0x1c),1);
  func_0x68142be0(*(undefined4 *)(param_1 + 0x1c),4);
  if (*(int *)(param_1 + 0x2c) < 1) {
    *(undefined4 *)(param_1 + 0x2c) = 0xc;
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
  }
  func_0x68142bb8(*(undefined4 *)(param_1 + 0x1c),(int)(short)*(int *)(param_1 + 0x2c));
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  *(undefined1 *)(param_1 + 0x20) = 1;
  return;
}

