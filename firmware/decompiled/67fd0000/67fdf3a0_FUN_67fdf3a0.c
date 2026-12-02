// FUN_67fdf3a0 @ 0x67fdf3a0 (390 bytes)

void FUN_67fdf3a0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  sbyte sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x101);
  if (4 < uVar2 - 5) {
    if (uVar2 != 0) {
      return;
    }
    if (3 < param_2) {
      return;
    }
    FUN_68086650(param_1,param_2 & 0xff);
    return;
  }
  if (*(char *)(param_1 + 0xb4) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 200) != '\0') {
    FUN_67fe1a78(param_1,param_2 & 0xff);
    uVar2 = (uint)*(byte *)(param_1 + 0x101);
  }
  if ((int)param_2 < 1) {
    return;
  }
  if (uVar2 == 8) {
    return;
  }
  if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
    if ((-1 < *(int *)(param_1 + 0xb8)) && ((int)(uint)*(byte *)(param_1 + 0xb4) < (int)param_2)) {
      *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
    }
    FUN_67fe1a78(param_1,param_2 & 0xff);
  }
  else if ((((uVar2 & 0xfe) != 6) && (-1 < *(int *)(param_1 + 0xb8))) &&
          ((int)(uint)*(byte *)(param_1 + 0xb5) <= (int)param_2)) {
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0xb4);
  if ((int)uVar2 < (int)param_2) {
    return;
  }
  if (uVar2 == param_2) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
    if ((*(byte *)(param_1 + 0x101) & 0xfe) != 6) goto LAB_67fdf526;
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  else {
    sVar4 = uVar2 == 2;
    if (uVar2 == 3) {
      sVar4 = 2;
    }
    uVar2 = *(uint *)(param_1 + 0x50) >> sVar4;
    if (param_2 == 1) {
      iVar5 = *(int *)(param_1 + 0x98);
      if (iVar5 < (int)(uVar2 - 1000)) {
        *(undefined4 *)(param_1 + 0x9c) = 0;
        uVar3 = 0;
        uVar6 = uVar2;
      }
      else {
        uVar6 = uVar2 << 1;
        if (iVar5 < (int)(uVar2 * 2 + -1000)) {
          *(uint *)(param_1 + 0x9c) = uVar2;
          uVar3 = uVar2;
        }
        else {
          uVar1 = uVar2 * 3;
          if (iVar5 < (int)(uVar1 - 1000)) {
            *(uint *)(param_1 + 0x9c) = uVar6;
            uVar3 = uVar6;
            uVar6 = uVar1;
          }
          else {
            uVar6 = uVar2 << 2;
            *(uint *)(param_1 + 0x9c) = uVar1;
            uVar3 = uVar1;
          }
        }
      }
      *(uint *)(param_1 + 0xa0) = uVar6;
      if ((*(byte *)(param_1 + 0x101) & 0xfe) != 6) goto LAB_67fdf526;
      *(uint *)(param_1 + 0x98) = uVar3;
    }
    else {
      if (param_2 != 2) goto LAB_67fdf526;
      iVar5 = uVar2 << 1;
      iVar7 = uVar2 << 2;
      if (*(int *)(param_1 + 0x98) < (int)(uVar2 * 2 + -1000)) {
        iVar5 = 0;
        iVar7 = uVar2 << 1;
      }
      *(int *)(param_1 + 0x9c) = iVar5;
      *(int *)(param_1 + 0xa0) = iVar7;
      if ((*(byte *)(param_1 + 0x101) & 0xfe) != 6) goto LAB_67fdf526;
      *(int *)(param_1 + 0x98) = iVar5;
    }
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
LAB_67fdf526:
  *(char *)(param_1 + 0xb5) = (char)param_2;
  return;
}

