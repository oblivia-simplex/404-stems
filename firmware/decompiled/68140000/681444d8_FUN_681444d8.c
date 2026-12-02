// FUN_681444d8 @ 0x681444d8 (262 bytes)

int FUN_681444d8(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = FUN_68087958(*(undefined2 *)(param_1 + 0x20),0);
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if (iVar1 != -100000) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x254) + 0x54))();
    iVar2 = (**(code **)(**(int **)(param_1 + 0x254) + 0x58))(*(int **)(param_1 + 0x254));
    iVar3 = (uint)*(ushort *)(param_1 + 0x20) * (iVar1 - iVar2);
    *param_2 = (iVar1 - iVar2) / 48000;
    return (int)(iVar3 * 2 + ((uint)(iVar3 * 2 >> 0x1f) >> 0x16)) >> 10;
  }
  uVar5 = 0x2ee00;
  if (*(char *)(param_1 + 0x3b) == '\0') {
    uVar5 = 96000;
  }
  uVar5 = (uint)(*(int *)(param_1 + 0x44) << 10) / uVar5;
  *param_2 = uVar5;
  if (uVar5 < 0xe10) {
    if (uVar5 < 0x3d) goto LAB_681445dc;
    uVar6 = (uVar5 & 0xffff) / 0x3c;
    uVar4 = (ushort)uVar6;
    *param_2 = uVar5 + (uVar6 * 0x10 - (uVar5 & 0xffff) / 0x3c) * -4 & 0xffff;
  }
  else {
    uVar6 = (uVar5 & 0xffff) / 0x3c;
    *param_2 = uVar5 + (uVar6 * 0x10 - (uVar5 & 0xffff) / 0x3c) * -4 & 0xffff;
    *param_3 = uVar6 + ((uVar6 / 0x3c) * 0x10 - uVar6 / 0x3c) * -4;
    uVar4 = (ushort)((uVar5 & 0xffff) / 0xe10);
    param_3 = param_4;
  }
  *param_3 = (uint)uVar4;
LAB_681445dc:
  return *(int *)(param_1 + 0x44);
}

