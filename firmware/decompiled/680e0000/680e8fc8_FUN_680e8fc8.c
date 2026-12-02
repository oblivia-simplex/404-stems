// FUN_680e8fc8 @ 0x680e8fc8 (142 bytes)

void FUN_680e8fc8(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0x38) = 1;
  param_1[0x36] = 500;
  iVar1 = (**(code **)(*param_1 + 0x100))(param_1);
  param_1[0x2b] = iVar1;
  param_1[0x17] = 0;
  param_1[0x18] = iVar1 + -1;
  param_1[0x27] = -1;
  param_1[0x2e] = -1;
  (**(code **)(*param_1 + 0xc4))(param_1);
  if (-1 < param_1[0x27]) {
    return;
  }
  iVar1 = param_1[0x2b];
  uVar2 = param_1[0x2c];
  if (iVar1 <= (int)uVar2) {
    uVar2 = 0;
    if (0 < iVar1) {
      uVar2 = iVar1 - 1;
    }
    param_1[0x2c] = uVar2;
  }
  iVar4 = param_1[0x33];
  param_1[0x27] = uVar2;
  if (iVar4 < 1) {
    uVar2 = (uVar2 - iVar4) + 1;
    param_1[0x27] = uVar2;
  }
  uVar3 = iVar1 - iVar4;
  if (((int)uVar2 <= (int)uVar3) && (uVar3 = uVar2, -1 < (int)uVar2)) {
    return;
  }
  param_1[0x27] = uVar3 & ~((int)uVar3 >> 0x1f);
  return;
}

