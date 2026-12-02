// FUN_6807c1e8 @ 0x6807c1e8 (56 bytes)

void FUN_6807c1e8(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0x24) + 1;
  uVar1 = param_3 / uVar2;
  if ((uVar1 < *(uint *)(param_1 + 0x2c)) && (param_3 == uVar2 * (param_3 / uVar2))) {
    if (*(int *)(param_1 + 0x28) == -1) {
      if (uVar1 != 0) {
        return;
      }
    }
    else if (*(int *)(param_1 + 0x28) + 1U < uVar1) {
      return;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar1 * 4) = param_2;
    *(uint *)(param_1 + 0x28) = uVar1;
  }
  return;
}

