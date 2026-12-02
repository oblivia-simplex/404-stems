// FUN_67fb5c50 @ 0x67fb5c50 (70 bytes)

undefined4 FUN_67fb5c50(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (((uVar1 & 3) != 0) && (-1 < (int)(uVar1 << 9))) {
    if ((param_3 == 0x100) || (param_3 == 0x200)) {
      if (0xfffffe < param_4 - 1U) {
        return 1;
      }
    }
    else {
      if (param_3 != 0x400) {
        return 1;
      }
      param_4 = 1;
      param_2 = param_1 + 0x24;
    }
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x1c) = param_4;
    *(int *)(param_1 + 4) = param_2;
    *(uint *)(param_1 + 0xc) = uVar1 & 0xfffff0ff | param_3;
    return 0;
  }
  return 1;
}

