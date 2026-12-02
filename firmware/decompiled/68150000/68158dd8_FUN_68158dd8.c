// FUN_68158dd8 @ 0x68158dd8 (178 bytes)

undefined4 FUN_68158dd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x51) == '\0') {
    if ((*(int *)(param_1 + 0x44) != 0) && (0 < *(int *)(param_1 + 0x54))) {
      FUN_67ff70b0(param_1 + 4,-0x20 - (*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x30)),1);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
      iVar1 = FUN_68158e90(param_1);
      if (iVar1 != 0) {
        return 1;
      }
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    }
    if (*(short *)(param_1 + 0x58) != 3) {
      return 0;
    }
    uVar2 = 1;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  else {
    if ((*(int *)(param_1 + 0x44) != 0) &&
       (iVar1 = *(int *)(param_1 + 0x54) + 1, iVar1 < *(int *)(param_1 + 0x24))) {
      *(int *)(param_1 + 0x54) = iVar1;
      iVar1 = FUN_68158e90(param_1);
      if (iVar1 != 0) {
        return 1;
      }
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    uVar2 = 0;
    if (*(short *)(param_1 + 0x58) == 3) {
      *(undefined1 *)(param_1 + 0x51) = 0;
      return 1;
    }
    if (*(short *)(param_1 + 0x58) == 2) {
      if ((*(int *)(param_1 + 0x44) != 0) && (0 < *(int *)(param_1 + 0x54))) {
        FUN_67ff70b0(param_1 + 4,0x10,0);
        iVar1 = FUN_68158e90(param_1);
        if (iVar1 != 0) {
          *(undefined4 *)(param_1 + 0x54) = 0;
        }
      }
      return 1;
    }
  }
  return uVar2;
}

