// FUN_6805ee04 @ 0x6805ee04 (40 bytes)

undefined4 FUN_6805ee04(ushort *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 6) == 0) {
    *(uint *)(param_1 + 6) = uVar1;
    *(uint *)(param_1 + 8) = uVar1;
    *param_1 = *param_1 | 2;
  }
  else if (uVar1 < *(uint *)(param_1 + 6)) {
    *(uint *)(param_1 + 6) = uVar1;
  }
  else if (*(uint *)(param_1 + 8) < uVar1) {
    *(uint *)(param_1 + 8) = uVar1;
  }
  return 0;
}

