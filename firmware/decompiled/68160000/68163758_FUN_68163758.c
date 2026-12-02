// FUN_68163758 @ 0x68163758 (124 bytes)

undefined4 FUN_68163758(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];
  
  uVar1 = *(uint *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x38);
  if (-1 < (int)(uVar1 << 0x1c)) {
    iVar2 = FUN_68163c80(param_1,param_2);
    if (iVar2 == -1) goto LAB_681637ca;
    uVar1 = *(uint *)(param_1 + 0x18);
  }
  *(uint *)(param_1 + 0x18) = uVar1 & 0xfffffff7;
  iVar2 = (**(code **)((uint)*param_1 * 4 + 0x681637d4))(param_2,param_1);
  if (iVar2 != -1) {
    if (*param_1 != 3) {
      FUN_68060688(auStack_18,*(undefined4 *)(param_2 + 0x18));
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x20);
      uVar3 = FUN_68163690((undefined4 *)(param_2 + 0x1c),auStack_18);
      *(undefined4 *)(param_2 + 0x2c) = uVar3;
    }
    return 0;
  }
  if (*(ushort *)(param_2 + 0x3c) < 0x100) {
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x14);
  }
LAB_681637ca:
  *(undefined4 *)(param_2 + 0x2c) = 0;
  return 0xffffffff;
}

