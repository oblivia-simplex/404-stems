// FUN_68004bf8 @ 0x68004bf8 (1054 bytes)

undefined4 FUN_68004bf8(int param_1,byte *param_2,int *param_3)

{
  uint *puVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *local_54;
  uint *local_50;
  uint local_4c;
  undefined2 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  byte *local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined2 local_32;
  ushort local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  puVar1 = (uint *)(param_1 + 0x60);
  uVar13 = *puVar1 & 0xfff;
  uVar14 = uVar13 + 8 >> 3;
  iVar5 = FUN_680043e0(param_3,uVar13 + 1,uVar14);
  if (iVar5 == 0) {
    return 4;
  }
  if ((uVar13 + 8 & 0x18) == 0x18) {
    return 4;
  }
  if (param_2[0x30] == 1) {
    return 400;
  }
  param_2[0x30] = 1;
  iVar5 = FUN_680044c0(param_1);
  uVar8 = param_3[3];
  uVar7 = *(undefined1 *)(iVar5 + -0x7d1b16b4);
  iVar11 = param_3[1];
  *(int *)(param_2 + 8) = *param_3;
  *(int *)(param_2 + 0xc) = iVar11;
  *(int *)(param_2 + 0x10) = param_3[2];
  *(int *)(param_2 + 0x14) = param_3[2];
  *(int *)(param_2 + 0x20) = param_3[2];
  *(uint *)(param_2 + 0x18) = (uVar14 + 3 >> 2) * ((uint)param_3[2] / uVar14);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x18);
  puVar9 = (uint *)(param_2 + 0x24);
  *puVar9 = CONCAT13(uVar7,CONCAT12(uVar7,CONCAT11(uVar7,uVar7)));
  param_2[2] = (byte)(1 << ((*(uint *)(param_1 + 4) & 0xffff) >> 8));
  *param_2 = (byte)((uVar8 << 0xb) >> 0x1f);
  param_2[1] = (byte)((uVar8 << 9) >> 0x1f);
  bVar3 = *param_2;
  bVar10 = param_2[1];
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xfffffff7;
  uVar12 = *(uint *)(param_1 + 0x24) & 0x3000000;
  if (uVar12 == 0x2000000 || uVar12 == 0x1000000) {
    if (*(int *)(param_2 + 8) == 0) {
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x4000000;
      iVar11 = *(int *)(param_2 + 8);
    }
    else {
      iVar11 = *(int *)(param_2 + 8);
    }
    if ((iVar11 != 0) && (*(int *)(param_2 + 0xc) != 0)) {
      return 4;
    }
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x300;
  *(undefined4 *)(param_1 + 0x14) = 0x1003f03;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffc0fc;
  *(uint *)(param_1 + 0x60) =
       (uVar8 & 0x30) << 0x14 | (uint)bVar3 << 0x15 | (uint)bVar10 << 0x16 |
       *(uint *)(param_1 + 0x60) & 0xfc8fffff;
  param_2[7] = 0;
  if (uVar13 < 0x20) {
    bVar10 = (byte)uVar14;
    param_2[4] = bVar10;
    param_2[5] = bVar10;
    param_2[6] = bVar10;
  }
  else {
    param_2[4] = 4;
    param_2[5] = 4;
    param_2[6] = 4;
    if ((param_3[2] & 3U) != 0) {
      bVar4 = true;
      uVar13 = param_3[2] & 3;
      param_2[6] = (byte)uVar13;
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + -1;
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + -1;
      param_2[7] = 1;
      goto LAB_68004db4;
    }
  }
  uVar13 = 0;
  bVar4 = false;
LAB_68004db4:
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffc;
  FUN_67ffd9d0(*(undefined4 *)(param_2 + 0x3c),0x80037c81,iVar5 * 8 + -0x7cc48224);
  FUN_67ffd9a8(*(undefined4 *)(*(int *)(param_2 + 0x3c) + 8),
               *(undefined1 *)(*(int *)(param_2 + 0x3c) + 0x10));
  if (*(int *)(param_2 + 0xc) == 0) {
    local_38 = param_2 + 0x28;
  }
  else {
    local_38 = *(byte **)(param_2 + 0xc);
  }
  local_30 = (ushort)(*(int *)(param_2 + 0xc) != 0);
  local_33 = 0;
  bVar10 = param_2[5];
  if (bVar10 == 4) {
    local_34 = 2;
    bVar10 = 4;
    local_2c = 4;
    local_3c = 0;
  }
  else if (bVar10 == 2) {
    local_34 = 1;
    bVar10 = 2;
    local_2c = 2;
    local_3c = (uint)param_2[1] << 1;
  }
  else if (bVar10 == 1) {
    local_34 = 0;
    bVar10 = 1;
    local_2c = 1;
    local_3c = 0;
    if (param_2[1] != 0) {
      local_3c = 3;
    }
  }
  else {
    local_3c = 0;
    bVar10 = 1;
    local_34 = 0;
    local_2c = 1;
  }
  local_3c = param_1 + 0x74 + local_3c;
  local_32 = 0;
  local_28 = *(undefined4 *)(param_2 + 0x1c);
  param_2[0x31] = bVar10;
  uVar14 = (uint)(param_2 + 0x84) & 0xffffffe0;
  FUN_67ffd9d8(*(undefined4 *)(*(int *)(param_2 + 0x3c) + 8),
               *(undefined1 *)(*(int *)(param_2 + 0x3c) + 0x10),&local_3c,0);
  FUN_67ffd6c8(*(undefined4 *)(*(int *)(param_2 + 0x3c) + 8),
               *(undefined1 *)(*(int *)(param_2 + 0x3c) + 0x10),2);
  FUN_67ffd9a8(*(undefined4 *)(*(int *)(param_2 + 0x40) + 8),
               *(undefined1 *)(*(int *)(param_2 + 0x40) + 0x10));
  if (bVar4) {
    bVar2 = *(int *)(param_2 + 8) != 0;
    local_54 = puVar9;
    if (bVar2) {
      local_54 = (uint *)((param_3[2] - uVar13) + *param_3);
    }
    local_48 = 0;
    if (uVar13 == 2) {
      local_4c = (uint)CONCAT12(bVar2,0x100);
      local_44 = 2;
      iVar5 = (uint)param_2[1] << 1;
    }
    else if (uVar13 == 1) {
      local_4c = (uint)bVar2 << 0x10;
      local_44 = 1;
      iVar5 = 0;
      if (param_2[1] != 0) {
        iVar5 = 3;
      }
    }
    else {
      iVar5 = 0;
      local_4c = (uint)bVar2 << 0x10;
      local_44 = 1;
    }
    local_50 = (uint *)(iVar5 + param_1 + 100);
    local_40 = 1;
    FUN_67ffdcc8((uint)(param_2 + 100) & 0xffffffe0);
    uVar13 = 0;
    if (*param_2 != 0) {
      uVar13 = uVar14;
    }
    FUN_67ffdce8((uint)(param_2 + 100) & 0xffffffe0,&local_54,uVar13);
  }
  if (*param_2 != 0) {
    local_54 = (uint *)(param_2 + 0x2c);
    *local_54 = *puVar1 & 0xffcfffff;
    local_48 = 0;
    local_4c = 0x202;
    local_44 = 4;
    local_40 = 1;
    local_50 = puVar1;
    FUN_67ffdcc8(uVar14);
    FUN_67ffdce8(uVar14,&local_54,0);
  }
  bVar2 = *(int *)(param_2 + 8) != 0;
  if (bVar2) {
    puVar9 = *(uint **)(param_2 + 8);
  }
  local_48 = 0;
  bVar10 = param_2[5];
  if (bVar10 == 4) {
    local_4c = (uint)CONCAT12(bVar2,0x200);
    local_44 = 4;
    iVar5 = 0;
  }
  else if (bVar10 == 2) {
    local_4c = (uint)CONCAT12(bVar2,0x100);
    local_44 = 2;
    iVar5 = (uint)param_2[1] << 1;
  }
  else if (bVar10 == 1) {
    local_4c = (uint)(ushort)bVar2 << 0x10;
    local_44 = 1;
    iVar5 = 0;
    if (param_2[1] != 0) {
      iVar5 = 3;
    }
  }
  else {
    iVar5 = 0;
    local_4c = (uint)(ushort)bVar2 << 0x10;
    local_44 = 1;
  }
  local_50 = (uint *)(iVar5 + param_1 + 100);
  local_40 = *(undefined4 *)(param_2 + 0x18);
  if (bVar4) {
    uVar7 = *(undefined1 *)(*(int *)(param_2 + 0x40) + 0x10);
    uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 8);
  }
  else {
    uVar7 = *(undefined1 *)(*(int *)(param_2 + 0x40) + 0x10);
    uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 8);
  }
  local_54 = puVar9;
  FUN_67ffd9d8(uVar6,uVar7,&local_54);
  FUN_6805c4a0(*(undefined4 *)(param_2 + 0x40));
  FUN_6805c4a0(*(undefined4 *)(param_2 + 0x3c));
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 3;
  return 0;
}

