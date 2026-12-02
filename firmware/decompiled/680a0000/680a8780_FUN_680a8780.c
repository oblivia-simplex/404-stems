// FUN_680a8780 @ 0x680a8780 (302 bytes)

uint FUN_680a8780(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1 + (uint)*(byte *)(param_2 + 1) * 4;
  uVar1 = (uint)*(byte *)((int)param_2 + 5);
  *(uint *)(iVar2 + 0x80) = *(uint *)(iVar2 + 0x80) | 0x80000000;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x1e;
  *(undefined4 *)(param_1 + 0xa0) = *param_2;
  *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | 1;
  *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
  if (uVar1 - 1 < 3) {
    uVar3 = (uint)*(ushort *)(param_2 + 3);
  }
  else {
    uVar3 = 0;
  }
  *(uint *)(param_1 + 0xa4) =
       (uVar3 | (*(byte *)((int)param_2 + 6) & 0xf) << 0x10) +
       ((uint)*(byte *)((int)param_2 + 7) * 0x1000000 + 0x7000000 & 0x7000000);
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      uVar1 = FUN_67fe07f8(param_1,param_2[2],param_2[3]);
      goto LAB_680a881c;
    }
    if (uVar1 != 1) {
      uVar1 = 0;
      goto LAB_680a881c;
    }
  }
  uVar1 = FUN_67fe0a68(param_1,param_2[2],param_2[3]);
LAB_680a881c:
  do {
    if ((((*(int *)(param_1 + 0xe0) << 0x1e < 0) && ((*(uint *)(param_1 + 0xe0) & 1) != 0)) ||
        ((*(int *)(param_1 + 0xe0) << 0x1e < 0 && ((*(uint *)(param_1 + 0xe0) & 1) != 0)))) ||
       ((*(int *)(param_1 + 0xe0) << 0x1e < 0 && ((*(uint *)(param_1 + 0xe0) & 1) != 0)))) break;
  } while ((-1 < *(int *)(param_1 + 0xe0) << 0x1e) || ((*(uint *)(param_1 + 0xe0) & 1) == 0));
  if (*(char *)((int)param_2 + 5) != '\0') {
    return uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((uVar1 & 0x80a) != 0) {
    if ((int)(uVar1 << 0x14) < 0) {
      uVar3 = 0x1b59;
    }
    else if ((int)(uVar1 << 0x1c) < 0) {
      uVar3 = 0x1b5a;
    }
    else {
      uVar3 = (int)(uVar1 << 0x1e) >> 0x1f & 0x1b5b;
    }
    *(uint *)(param_1 + 0x14) = uVar1 & 0x80a | *(uint *)(param_1 + 0x14);
    *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | 1;
    *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
    return uVar3;
  }
  return 0;
}

