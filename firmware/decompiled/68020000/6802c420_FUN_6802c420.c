// FUN_6802c420 @ 0x6802c420 (616 bytes)

undefined4 FUN_6802c420(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte abStack_212 [514];
  
  if ((int)((uint)*(byte *)(param_1 + 0x100) << 0x1d) < 0) {
    if ((*(byte *)(param_2 + 0x100) & 4) == 0) {
      return 0;
    }
  }
  else if ((*(byte *)(param_2 + 0x100) & 4) != 0) {
    return 1;
  }
  iVar5 = 0;
  do {
    pbVar7 = abStack_212 + iVar5 + 0x101;
    if (*(byte *)(param_1 + iVar5) == 0) goto LAB_6802c506;
    iVar6 = param_1 + iVar5;
    *pbVar7 = *(byte *)(param_1 + iVar5);
    if (*(byte *)(iVar6 + 1) == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x102;
      goto LAB_6802c506;
    }
    bVar1 = *(byte *)(iVar6 + 2);
    abStack_212[iVar5 + 0x102] = *(byte *)(iVar6 + 1);
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x103;
      goto LAB_6802c506;
    }
    bVar2 = *(byte *)(iVar6 + 3);
    abStack_212[iVar5 + 0x103] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x104;
      goto LAB_6802c506;
    }
    bVar1 = *(byte *)(iVar6 + 4);
    abStack_212[iVar5 + 0x104] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x105;
      goto LAB_6802c506;
    }
    bVar2 = *(byte *)(iVar6 + 5);
    abStack_212[iVar5 + 0x105] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x106;
      goto LAB_6802c506;
    }
    bVar1 = *(byte *)(iVar6 + 6);
    abStack_212[iVar5 + 0x106] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x107;
      goto LAB_6802c506;
    }
    bVar2 = *(byte *)(iVar6 + 7);
    abStack_212[iVar5 + 0x107] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x108;
      goto LAB_6802c506;
    }
    bVar1 = *(byte *)(iVar6 + 8);
    abStack_212[iVar5 + 0x108] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x109;
      goto LAB_6802c506;
    }
    bVar2 = *(byte *)(iVar6 + 9);
    abStack_212[iVar5 + 0x109] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x10a;
      goto LAB_6802c506;
    }
    bVar1 = *(byte *)(iVar6 + 10);
    abStack_212[iVar5 + 0x10a] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x10b;
      goto LAB_6802c506;
    }
    bVar2 = *(byte *)(iVar6 + 0xb);
    abStack_212[iVar5 + 0x10b] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x10c;
      goto LAB_6802c506;
    }
    bVar1 = *(byte *)(iVar6 + 0xc);
    abStack_212[iVar5 + 0x10c] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x10d;
      goto LAB_6802c506;
    }
    bVar2 = *(byte *)(iVar6 + 0xd);
    abStack_212[iVar5 + 0x10d] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x10e;
      goto LAB_6802c506;
    }
    bVar1 = *(byte *)(iVar6 + 0xe);
    abStack_212[iVar5 + 0x10e] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x10f;
      goto LAB_6802c506;
    }
    bVar2 = *(byte *)(iVar6 + 0xf);
    abStack_212[iVar5 + 0x10f] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0x110;
      goto LAB_6802c506;
    }
    iVar6 = iVar5 + 0x10;
    abStack_212[iVar5 + 0x110] = bVar2;
    iVar5 = iVar6;
  } while (iVar6 != 0x100);
  pbVar7 = abStack_212 + 0x201;
LAB_6802c506:
  *pbVar7 = 0;
  iVar5 = 0;
  do {
    pbVar7 = abStack_212 + iVar5;
    if (*(byte *)(param_2 + iVar5) == 0) goto LAB_6802c5be;
    iVar6 = param_2 + iVar5;
    *pbVar7 = *(byte *)(param_2 + iVar5);
    if (*(byte *)(iVar6 + 1) == 0) {
      pbVar7 = abStack_212 + iVar5 + 1;
      goto LAB_6802c5be;
    }
    bVar1 = *(byte *)(iVar6 + 2);
    abStack_212[iVar5 + 1] = *(byte *)(iVar6 + 1);
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 2;
      goto LAB_6802c5be;
    }
    bVar2 = *(byte *)(iVar6 + 3);
    abStack_212[iVar5 + 2] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 3;
      goto LAB_6802c5be;
    }
    bVar1 = *(byte *)(iVar6 + 4);
    abStack_212[iVar5 + 3] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 4;
      goto LAB_6802c5be;
    }
    bVar2 = *(byte *)(iVar6 + 5);
    abStack_212[iVar5 + 4] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 5;
      goto LAB_6802c5be;
    }
    bVar1 = *(byte *)(iVar6 + 6);
    abStack_212[iVar5 + 5] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 6;
      goto LAB_6802c5be;
    }
    bVar2 = *(byte *)(iVar6 + 7);
    abStack_212[iVar5 + 6] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 7;
      goto LAB_6802c5be;
    }
    bVar1 = *(byte *)(iVar6 + 8);
    abStack_212[iVar5 + 7] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 8;
      goto LAB_6802c5be;
    }
    bVar2 = *(byte *)(iVar6 + 9);
    abStack_212[iVar5 + 8] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 9;
      goto LAB_6802c5be;
    }
    bVar1 = *(byte *)(iVar6 + 10);
    abStack_212[iVar5 + 9] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 10;
      goto LAB_6802c5be;
    }
    bVar2 = *(byte *)(iVar6 + 0xb);
    abStack_212[iVar5 + 10] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0xb;
      goto LAB_6802c5be;
    }
    bVar1 = *(byte *)(iVar6 + 0xc);
    abStack_212[iVar5 + 0xb] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0xc;
      goto LAB_6802c5be;
    }
    bVar2 = *(byte *)(iVar6 + 0xd);
    abStack_212[iVar5 + 0xc] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0xd;
      goto LAB_6802c5be;
    }
    bVar1 = *(byte *)(iVar6 + 0xe);
    abStack_212[iVar5 + 0xd] = bVar2;
    if (bVar1 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0xe;
      goto LAB_6802c5be;
    }
    bVar2 = *(byte *)(iVar6 + 0xf);
    abStack_212[iVar5 + 0xe] = bVar1;
    if (bVar2 == 0) {
      pbVar7 = abStack_212 + iVar5 + 0xf;
      goto LAB_6802c5be;
    }
    iVar6 = iVar5 + 0x10;
    abStack_212[iVar5 + 0xf] = bVar2;
    iVar5 = iVar6;
  } while (iVar6 != 0x100);
  pbVar7 = abStack_212 + 0x100;
LAB_6802c5be:
  uVar3 = (uint)abStack_212[0x101];
  iVar5 = 0;
  *pbVar7 = 0;
  if (uVar3 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (uVar3 - 0x30 < 10) {
      iVar6 = 0;
      iVar8 = 1;
      uVar9 = uVar3;
      do {
        iVar6 = uVar9 + iVar6 * 10 + -0x30;
        if ((iVar8 == 0x100) || (uVar9 = (uint)abStack_212[iVar8 + 0x101], uVar9 == 0)) break;
        iVar8 = iVar8 + 1;
      } while (uVar9 - 0x30 < 10);
    }
  }
  uVar9 = (uint)abStack_212[0];
  if ((uVar9 != 0) && (uVar9 - 0x30 < 10)) {
    iVar5 = 0;
    iVar8 = 1;
    uVar10 = uVar9;
    do {
      iVar5 = uVar10 + iVar5 * 10 + -0x30;
      if ((iVar8 == 0x100) || (uVar10 = (uint)abStack_212[iVar8], uVar10 == 0)) break;
      iVar8 = iVar8 + 1;
    } while (uVar10 - 0x30 < 10);
  }
  if ((uVar9 != 0 && uVar9 - 0x30 < 10) && (uVar3 != 0 && uVar3 - 0x30 < 10)) {
    if (iVar6 < iVar5) {
      return 0;
    }
    if (iVar5 < iVar6) {
      return 1;
    }
  }
  uVar4 = thunk_EXT_FUN_0000f948(abStack_212 + 0x101,abStack_212);
  return uVar4;
}

