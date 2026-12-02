// FUN_68088148 @ 0x68088148 (142 bytes)

void FUN_68088148(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 >> 2 != 0) {
    uVar5 = uVar1 >> 2 & 3;
    puVar3 = *(undefined4 **)(param_1 + 4);
    if (2 < (uVar1 >> 2) - 1) {
      iVar2 = -(uVar1 >> 2 & 0xfffffffc);
      puVar4 = puVar3;
      do {
        puVar3 = puVar4 + 4;
        *puVar4 = param_2;
        puVar4[1] = param_2;
        puVar4[2] = param_2;
        iVar2 = iVar2 + 4;
        puVar4[3] = param_2;
        puVar4 = puVar3;
      } while (iVar2 != 0);
    }
    if ((uVar5 != 0) && (*puVar3 = param_2, uVar5 != 1)) {
      puVar3[1] = param_2;
      if (uVar5 != 2) {
        puVar3[2] = param_2;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  (**(code **)(*(int *)(param_1 + 0x38) + 8))();
  return;
}

