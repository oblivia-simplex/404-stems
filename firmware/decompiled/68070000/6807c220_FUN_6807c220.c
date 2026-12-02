// FUN_6807c220 @ 0x6807c220 (68 bytes)

void FUN_6807c220(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0x24) + 1;
  uVar1 = param_2 / uVar2;
  if ((uVar1 < *(uint *)(param_1 + 0x2c)) && (param_2 == uVar2 * (param_2 / uVar2))) {
    *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar1 * 4) = 0xffffffff;
    if ((*(uint *)(param_1 + 0x28) != 0xffffffff) && (uVar1 <= *(uint *)(param_1 + 0x28))) {
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
        return;
      }
      *(uint *)(param_1 + 0x28) = (param_2 - 1) / (*(ushort *)(param_1 + 0x24) + 1);
    }
  }
  return;
}

