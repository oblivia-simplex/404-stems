// FUN_68008e88 @ 0x68008e88 (680 bytes)

undefined4 FUN_68008e88(int param_1,uint param_2,int param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined4 uStack_28;
  
  if (param_1 == 0) {
    return 3;
  }
  uVar8 = param_2 & 0xf;
  uVar5 = uVar8 << 1 | param_2 >> 7;
  if (((*(byte *)(*(int *)(param_1 + 8) + uVar5 * 0x40 + 0x38) & 1) == 0) ||
     (*(char *)(param_1 + 0x56) != '\0')) {
    return 1;
  }
  uVar9 = param_4 + 0x3fff >> 0xe;
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  FUN_68084168(&uStack_28);
  uVar11 = (uint)*(byte *)(param_1 + 0x54);
  if (uVar11 < uVar9) {
    thunk_EXT_FUN_000047e2(uStack_28);
    return 2;
  }
  puVar1 = (uint *)(param_2 >> 7);
  puVar3 = (undefined4 *)0x1;
  iVar4 = 1;
  uVar9 = 1 << (param_2 >> 3 & 0x10) + uVar8;
  iVar2 = param_1 + uVar5 * 4;
  iVar12 = 0;
  puVar7 = (undefined4 *)(iVar2 + 0x34);
  bVar13 = false;
  while( true ) {
    puVar10 = *(undefined4 **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = *puVar10;
    *(char *)(param_1 + 0x54) = (char)uVar11 + -1;
    *puVar10 = 1;
    puVar10[1] = 0;
    puVar10[2] = param_3 + iVar12;
    puVar10[3] = puVar10[2] + 0x1000 & 0xfffff000;
    puVar10[4] = puVar10[3] + 0x1000;
    uVar6 = param_4;
    if (0x3fff < param_4) {
      uVar6 = 0x4000;
    }
    puVar10[5] = puVar10[4] + 0x1000;
    param_4 = param_4 - uVar6;
    puVar10[6] = puVar10[5] + 0x1000;
    puVar10[1] = puVar10[1] & 0x8000ffff | uVar6 << 0x10;
    if (iVar12 == 0) {
      puVar3 = puVar10;
    }
    puVar10[7] = puVar10[2] & 0xfff | uVar6 << 0xc;
    if (param_4 == 0) {
      puVar10[1] = puVar10[1] | 0x8000;
    }
    puVar10[1] = puVar10[1] & 0xffffff00 | 0x80;
    if ((undefined4 *)*puVar7 == (undefined4 *)0x0) {
      *(undefined4 **)(iVar2 + 0x14) = puVar10;
      bVar13 = true;
      *puVar7 = puVar10;
    }
    else {
      *(undefined4 *)*puVar7 = puVar10;
      *puVar7 = puVar10;
    }
    if (param_4 == 0) break;
    uVar11 = (uint)*(byte *)(param_1 + 0x54);
    iVar12 = iVar12 + uVar6;
  }
  if ((uVar8 == 0) && (puVar1 != (uint *)0x0)) {
    bVar14 = uVar6 == 0;
    if (!bVar14) {
      iVar4 = *(int *)(param_1 + 8);
      puVar1 = (uint *)(iVar4 + uVar5 * 0x40);
      bVar14 = (puVar1[0xe] & 2) == 0;
    }
    if (((!bVar14) && (uVar6 < *(ushort *)(iVar4 + 0x36))) &&
       (uVar8 = (*(uint *)(iVar4 + uVar5 * 0x40) & 0x7ffffff) >> 0x10,
       uVar6 == (uVar6 / uVar8) * uVar8)) {
      *puVar1 = *puVar1 & 0xdfffffff;
    }
  }
  if (!bVar13) {
    iVar4 = *(int *)(param_1 + 4);
    if ((*(uint *)(iVar4 + 0x1b0) & uVar9) != 0) goto LAB_680090ee;
    do {
      *(uint *)(iVar4 + 0x140) = *(uint *)(iVar4 + 0x140) | 0x1000;
      uVar8 = *(uint *)(iVar4 + 0x1b8);
      bVar13 = *(int *)(iVar4 + 0x140) << 0x13 < 0;
      if (!bVar13) {
        *(uint *)(iVar4 + 0x140) = *(uint *)(iVar4 + 0x140) | 0x1000;
        uVar8 = *(uint *)(iVar4 + 0x1b8);
        bVar13 = *(int *)(iVar4 + 0x140) << 0x13 < 0;
      }
      if (!bVar13) {
        *(uint *)(iVar4 + 0x140) = *(uint *)(iVar4 + 0x140) | 0x1000;
        uVar8 = *(uint *)(iVar4 + 0x1b8);
        bVar13 = *(int *)(iVar4 + 0x140) << 0x13 < 0;
      }
      if (bVar13) break;
      *(uint *)(iVar4 + 0x140) = *(uint *)(iVar4 + 0x140) | 0x1000;
      uVar8 = *(uint *)(iVar4 + 0x1b8);
    } while (-1 < *(int *)(iVar4 + 0x140) << 0x13);
    *(uint *)(iVar4 + 0x140) = *(uint *)(iVar4 + 0x140) & 0xffffefff;
    if ((uVar8 & uVar9) != 0) goto LAB_680090ee;
  }
  iVar4 = *(int *)(param_1 + 8) + uVar5 * 0x40;
  *(undefined4 **)(iVar4 + 8) = puVar3;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  DataSynchronizationBarrier(0xf);
  iVar4 = *(int *)(param_1 + 4);
  *(uint *)(iVar4 + 0x1b0) = uVar9;
  if ((*(uint *)(iVar4 + 0x1b8) & uVar9) == 0) {
    iVar2 = 10000000;
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        thunk_EXT_FUN_000047e2(uStack_28);
        return 1;
      }
      uVar5 = *(uint *)(iVar4 + 0x1bc);
      bVar13 = (uVar5 & uVar9) == 0;
      if (bVar13) {
        *(uint *)(iVar4 + 0x1b0) = uVar9;
        uVar5 = *(uint *)(iVar4 + 0x1b8);
      }
    } while (bVar13 && (uVar5 & uVar9) == 0);
  }
LAB_680090ee:
  thunk_EXT_FUN_000047e2(uStack_28);
  return 0;
}

