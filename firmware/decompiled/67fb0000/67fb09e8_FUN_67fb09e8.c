// FUN_67fb09e8 @ 0x67fb09e8 (92 bytes)

void FUN_67fb09e8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x44) == param_2 + 0x44) {
    uVar1 = 0x44;
  }
  else {
    uVar1 = 0;
  }
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 8) + 0xc) << 0x1c) >> 0x1c == 1) {
    iVar2 = *(int *)(param_2 + 0x60);
    *(int *)(param_2 + 0x60) = iVar2 + -1;
    if (iVar2 == *(int *)(param_2 + 0x5c)) {
      uVar1 = uVar1 | 4;
    }
  }
  else {
    iVar2 = *(int *)(param_2 + 100);
    *(int *)(param_2 + 100) = iVar2 + -1;
    if (iVar2 == *(int *)(param_2 + 0x5c)) {
      uVar1 = uVar1 | 0x40;
    }
  }
  if (uVar1 != 0) {
    FUN_67fa57f6(*(undefined4 *)(param_2 + 0x54),uVar1);
  }
  FUN_67fb10bc(param_1,param_2 + 0x44);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}

