// FUN_680f5e40 @ 0x680f5e40 (146 bytes)

void FUN_680f5e40(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 1;
  *(undefined1 *)(param_1 + 0x1a40) = 1;
  if (0x7e < *(int *)(param_1 + 0x1a3c)) {
    iVar3 = -0x7f;
  }
  iVar1 = *(int *)(param_1 + 0x1a30);
  *(int *)(param_1 + 0x1a3c) = *(int *)(param_1 + 0x1a3c) + iVar3;
  uVar2 = *(int *)(param_1 + 0x1a2c) + iVar1;
  *(uint *)(param_1 + 0x1a2c) = uVar2;
  if (iVar1 < 1) {
    if (0x7fffffff < uVar2) {
      iVar3 = *(int *)(param_1 + 0x1a38);
      *(undefined4 *)(param_1 + 0x1a2c) = 0;
      *(int *)(param_1 + 0x1a30) = -iVar1;
      *(int *)(param_1 + 0x1a38) = iVar3 + 1;
      if (1 < iVar3) {
        *(undefined4 *)(param_1 + 0x1a38) = 0;
        iVar1 = *(int *)(param_1 + 0x1a34) + 1;
        *(int *)(param_1 + 0x1a34) = iVar1;
        iVar3 = func_0x68145d88(param_1 + 0x1a14);
        if (iVar3 <= iVar1) {
          *(undefined4 *)(param_1 + 0x1a34) = 0;
        }
      }
    }
  }
  else if (0x7f < (int)uVar2) {
    *(undefined4 *)(param_1 + 0x1a2c) = 0x7f;
    *(int *)(param_1 + 0x1a30) = -iVar1;
  }
  iVar3 = *(int *)(param_1 + 0x1a4c);
  if (*(char *)(param_1 + 0x1a50) == '\0') {
    iVar3 = iVar3 + 0x32;
    *(int *)(param_1 + 0x1a4c) = iVar3;
  }
  if (iVar3 != 16000) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1a4c) = 0;
  *(undefined1 *)(param_1 + 0x1a50) = 1;
  return;
}

