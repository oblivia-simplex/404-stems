// FUN_68005c28 @ 0x68005c28 (288 bytes)

void FUN_68005c28(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  
  do {
    uVar1 = *(uint *)(param_1 + 0x2c);
    bVar3 = (uVar1 & 0x700) == 0;
    if (!bVar3) {
      uVar1 = *(uint *)(param_1 + 0x2c);
    }
    bVar4 = (uVar1 & 0x700) == 0;
    bVar5 = bVar3 || bVar4;
    if (!bVar3 && !bVar4) {
      bVar5 = (*(uint *)(param_1 + 0x2c) & 0x700) == 0;
    }
  } while ((!bVar5) && ((*(uint *)(param_1 + 0x2c) & 0x700) != 0));
  do {
    bVar3 = *(int *)(param_1 + 0x14) << 9 < 0;
    if (!bVar3) {
      bVar3 = *(int *)(param_1 + 0x14) << 9 < 0;
    }
    if (!bVar3) {
      bVar3 = *(int *)(param_1 + 0x14) << 9 < 0;
    }
  } while ((!bVar3) && (-1 < *(int *)(param_1 + 0x14) << 9));
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0xc01fc000;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (param_1 < 0x40190000) {
    if (param_1 < 0x40188000) {
      if (param_1 == 0) goto LAB_68005d1e;
      if (param_1 == 0x40184000) {
        iVar2 = 1;
        goto LAB_68005d1e;
      }
    }
    else {
      if (param_1 == 0x40188000) {
        iVar2 = 2;
        goto LAB_68005d1e;
      }
      if (param_1 == 0x4018c000) {
        iVar2 = 3;
        goto LAB_68005d1e;
      }
    }
  }
  else if (param_1 < 0x40198000) {
    if (param_1 == 0x40190000) {
      iVar2 = 4;
      goto LAB_68005d1e;
    }
    if (param_1 == 0x40194000) {
      iVar2 = 5;
      goto LAB_68005d1e;
    }
  }
  else {
    if (param_1 == 0x40198000) {
      iVar2 = 6;
      goto LAB_68005d1e;
    }
    if (param_1 == 0x4019c000) {
      iVar2 = 7;
      goto LAB_68005d1e;
    }
    if (param_1 == 0x401a0000) {
      iVar2 = 8;
      goto LAB_68005d1e;
    }
  }
  iVar2 = 9;
LAB_68005d1e:
  uVar1 = (uint)(int)*(short *)(&DAT_8023b728 + iVar2 * 2) >> 8;
  *(uint *)(uVar1 * 4 + 0x400fc068) =
       *(uint *)(uVar1 * 4 + 0x400fc068) &
       ~(3 << ((int)*(short *)(&DAT_8023b728 + iVar2 * 2) & 0x1fU));
  return;
}

