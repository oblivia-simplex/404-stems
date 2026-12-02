// FUN_6810a6c8 @ 0x6810a6c8 (86 bytes)

void FUN_6810a6c8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  if (*(short *)(param_1 + 0x1a) == 1) {
    FUN_6810a7a8(param_1);
  }
  else if (*(short *)(param_1 + 0x1a) == 0) {
    FUN_6810a420(param_1);
  }
  else {
    FUN_6810a1e0(param_1);
  }
  iVar1 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_68082c88(iVar1);
    *(undefined1 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    (**(code **)(*(int *)(iVar1 + 0x38) + 8))();
    return;
  }
  uVar2 = *(uint *)(iVar1 + 0x10);
  if (uVar2 >> 2 != 0) {
    uVar6 = uVar2 >> 2 & 3;
    puVar4 = *(undefined4 **)(iVar1 + 4);
    if (2 < (uVar2 >> 2) - 1) {
      iVar3 = -(uVar2 >> 2 & 0xfffffffc);
      puVar5 = puVar4;
      do {
        puVar4 = puVar5 + 4;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        iVar3 = iVar3 + 4;
        puVar5[3] = 0;
        puVar5 = puVar4;
      } while (iVar3 != 0);
    }
    if ((uVar6 != 0) && (*puVar4 = 0, uVar6 != 1)) {
      puVar4[1] = 0;
      if (uVar6 != 2) {
        puVar4[2] = 0;
      }
    }
  }
  *(undefined1 *)(iVar1 + 0x34) = 1;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  (**(code **)(*(int *)(iVar1 + 0x38) + 8))();
  return;
}

