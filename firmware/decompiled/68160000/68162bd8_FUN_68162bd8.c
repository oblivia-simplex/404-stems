// FUN_68162bd8 @ 0x68162bd8 (386 bytes)

undefined4 FUN_68162bd8(byte *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = param_2 + 0x1c;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_681636a8(iVar8,0xb);
  iVar4 = FUN_68098fe8(iVar8,1);
  if (iVar4 == 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x4000;
  }
  iVar4 = FUN_68098fe8(iVar8,1);
  if (iVar4 == 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x1000;
  }
  else if ((int)(*(uint *)(param_1 + 0x18) << 0x11) < 0) {
    *(undefined2 *)(param_2 + 0x3c) = 0x101;
    return 0xffffffff;
  }
  cVar1 = FUN_68098fe8(iVar8,2);
  *param_1 = 4 - cVar1;
  if (cVar1 == '\0') {
    *(undefined2 *)(param_2 + 0x3c) = 0x102;
    return 0xffffffff;
  }
  iVar4 = FUN_68098fe8(iVar8,1);
  if (iVar4 == 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x10;
    uVar3 = FUN_68163350(*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),0x10,0xffff
                        );
    *(undefined2 *)(param_1 + 0x14) = uVar3;
  }
  iVar4 = FUN_68098fe8(iVar8,4);
  if (iVar4 == 0xf) {
    *(undefined2 *)(param_2 + 0x3c) = 0x103;
    return 0xffffffff;
  }
  iVar7 = (*param_1 >> 1) + 3;
  if (-1 < *(int *)(param_1 + 0x18) << 0x13) {
    iVar7 = *param_1 - 1;
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar7 * 0x3c + -0x7fdd292c + iVar4 * 4);
  iVar4 = FUN_68098fe8(iVar8,2);
  if (iVar4 == 3) {
    *(undefined2 *)(param_2 + 0x3c) = 0x104;
    return 0xffffffff;
  }
  uVar5 = *(uint *)(&LAB_68162d60 + iVar4 * 4);
  *(uint *)(param_1 + 0x10) = uVar5;
  if ((*(int *)(param_1 + 0x18) << 0x13 < 0) &&
     (*(uint *)(param_1 + 0x10) = uVar5 >> 1, *(int *)(param_1 + 0x18) << 0x11 < 0)) {
    *(uint *)(param_1 + 0x10) = uVar5 >> 2;
  }
  iVar4 = FUN_68098fe8(iVar8,1);
  if (iVar4 != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x80;
  }
  iVar4 = FUN_68098fe8(iVar8,1);
  if (iVar4 != 0) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x100;
  }
  cVar1 = FUN_68098fe8(iVar8,2);
  param_1[1] = 3 - cVar1;
  uVar6 = FUN_68098fe8(iVar8,2);
  *(undefined4 *)(param_1 + 4) = uVar6;
  iVar4 = FUN_68098fe8(iVar8,1);
  if (iVar4 != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x20;
  }
  iVar4 = FUN_68098fe8(iVar8,1);
  if (iVar4 != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x40;
  }
  bVar2 = FUN_68098fe8(iVar8,2);
  param_1[8] = bVar2;
  if (-1 < (int)((uint)param_1[0x18] << 0x1b)) {
    return 0;
  }
  uVar3 = FUN_68098fe8(iVar8,0x10);
  *(undefined2 *)(param_1 + 0x16) = uVar3;
  return 0;
}

