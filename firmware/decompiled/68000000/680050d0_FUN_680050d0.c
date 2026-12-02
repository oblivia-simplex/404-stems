// FUN_680050d0 @ 0x680050d0 (326 bytes)

void FUN_680050d0(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 < 0x40398000) {
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else if (param_1 == 0x40394000) {
      iVar4 = 1;
    }
    else {
LAB_68005128:
      iVar4 = 5;
    }
  }
  else if (param_1 == 0x40398000) {
    iVar4 = 2;
  }
  else if (param_1 == 0x4039c000) {
    iVar4 = 3;
  }
  else {
    if (param_1 != 0x403a0000) goto LAB_68005128;
    iVar4 = 4;
  }
  uVar5 = (uint)*(short *)(iVar4 * 2 + -0x7fdc48e2);
  uVar6 = uVar5 >> 8;
  *(uint *)(uVar6 * 4 + 0x400fc068) = 3 << (uVar5 & 0x1f) | *(uint *)(uVar6 * 4 + 0x400fc068);
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xfffffffe;
  bVar1 = *(byte *)(param_2 + 1);
  bVar3 = *(byte *)((int)param_2 + 5);
  bVar2 = *(byte *)((int)param_2 + 6);
  *(uint *)(param_1 + 0x24) =
       *(uint *)(param_1 + 0x24) & ~(0x100 << *(sbyte *)((int)param_2 + 7)) |
       (uint)*(byte *)(param_2 + 2) << (uint)(byte)(*(sbyte *)((int)param_2 + 7) + 8);
  *(uint *)(param_1 + 0x24) =
       *(uint *)(param_1 + 0x24) & 0xf8ffffff | (*(byte *)((int)param_2 + 10) & 1) << 0x1a |
       (*(byte *)((int)param_2 + 9) & 3) << 0x18;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(uint *)(param_1 + 0x60) =
       (*param_2 - 1U & 0xfff) + ((uint)bVar1 << 0x1f | (bVar3 & 1) << 0x1e | (bVar2 & 1) << 0x17);
  if (param_1 < 0x40398000) {
    if (param_1 == 0) goto LAB_68005206;
    if (param_1 == 0x40394000) {
      iVar4 = 1;
      goto LAB_68005206;
    }
  }
  else {
    if (param_1 == 0x40398000) {
      iVar4 = 2;
      goto LAB_68005206;
    }
    if (param_1 == 0x4039c000) {
      iVar4 = 3;
      goto LAB_68005206;
    }
    if (param_1 == 0x403a0000) {
      iVar4 = 4;
      goto LAB_68005206;
    }
  }
  iVar4 = 5;
LAB_68005206:
  *(undefined1 *)(iVar4 + -0x7d1b16b4) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
  return;
}

