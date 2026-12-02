// FUN_68005280 @ 0x68005280 (1048 bytes)

undefined4 FUN_68005280(int param_1,byte *param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  byte *local_54;
  int local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  ushort local_4a;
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
  
  uVar7 = *(uint *)(param_1 + 0x60) & 0xfff;
  uVar11 = uVar7 + 8 >> 3;
  iVar2 = FUN_680044c0();
  uVar1 = *(undefined1 *)(iVar2 + -0x7d1b16b4);
  iVar2 = FUN_680043e0(param_3,uVar7 + 1,uVar11);
  if (iVar2 == 0) {
    return 4;
  }
  if ((uVar7 + 8 & 0x18) == 0x18) {
    return 4;
  }
  if (param_2[0x2c] == 1) {
    return 400;
  }
  param_2[0x2c] = 1;
  uVar10 = param_3[3];
  iVar2 = FUN_680044c0(param_1);
  iVar4 = param_3[1];
  iVar6 = param_3[3];
  *(int *)(param_2 + 8) = *param_3;
  *(int *)(param_2 + 0xc) = iVar4;
  *(int *)(param_2 + 0x10) = param_3[2];
  *(int *)(param_2 + 0x14) = param_3[2];
  *(int *)(param_2 + 0x20) = param_3[2];
  *(uint *)(param_2 + 0x18) = (uVar11 + 3 >> 2) * ((uint)param_3[2] / uVar11);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x18);
  pbVar8 = param_2 + 0x24;
  *(uint *)pbVar8 = CONCAT13(uVar1,CONCAT12(uVar1,CONCAT11(uVar1,uVar1)));
  param_2[1] = (byte)(1 << ((*(uint *)(param_1 + 4) & 0xffff) >> 8));
  *param_2 = (byte)((uint)(iVar6 << 9) >> 0x1f);
  bVar3 = *param_2;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xfffffff7;
  uVar5 = *(uint *)(param_1 + 0x24) & 0x3000000;
  if (uVar5 == 0x2000000 || uVar5 == 0x1000000) {
    if (*(int *)(param_2 + 8) == 0) {
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x4000000;
      iVar4 = *(int *)(param_2 + 8);
    }
    else {
      iVar4 = *(int *)(param_2 + 8);
    }
    if ((iVar4 != 0) && (*(int *)(param_2 + 0xc) != 0)) {
      return 4;
    }
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x300;
  *(undefined4 *)(param_1 + 0x14) = 0x1003f03;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffc0fc;
  *(uint *)(param_1 + 0x60) =
       (uVar10 & 0x30) << 0x14 | (uint)bVar3 << 0x16 | *(uint *)(param_1 + 0x60) & 0xff8fffff;
  param_2[6] = 0;
  if (uVar7 < 0x20) {
    bVar3 = (byte)uVar11;
    param_2[3] = bVar3;
    param_2[4] = bVar3;
    param_2[5] = bVar3;
  }
  else {
    param_2[3] = 4;
    param_2[4] = 4;
    param_2[5] = 4;
    if ((param_3[2] & 3U) != 0) {
      bVar9 = true;
      uVar7 = param_3[2] & 3;
      param_2[5] = (byte)uVar7;
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + -1;
      param_2[6] = 1;
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + -1;
      goto LAB_68005470;
    }
  }
  uVar7 = 0;
  bVar9 = false;
LAB_68005470:
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffc;
  FUN_67ffd9d0(*(undefined4 *)(param_2 + 0x3c),0x80037d39,iVar2 * 8 + -0x7cc481fc);
  if (*(int *)(param_2 + 0x1c) != 0) {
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
    bVar3 = param_2[4];
    if (bVar3 == 4) {
      local_34 = 2;
      bVar3 = 4;
      local_2c = 4;
      local_3c = 0;
    }
    else if (bVar3 == 2) {
      local_34 = 1;
      bVar3 = 2;
      local_2c = 2;
      local_3c = (uint)*param_2 << 1;
    }
    else if (bVar3 == 1) {
      local_34 = 0;
      bVar3 = 1;
      local_2c = 1;
      local_3c = 0;
      if (*param_2 != 0) {
        local_3c = 3;
      }
    }
    else {
      local_3c = 0;
      bVar3 = 1;
      local_34 = 0;
      local_2c = 1;
    }
    local_3c = param_1 + 0x74 + local_3c;
    local_32 = 0;
    local_28 = *(undefined4 *)(param_2 + 0x1c);
    param_2[7] = bVar3;
    FUN_67ffd9d8(*(undefined4 *)(*(int *)(param_2 + 0x3c) + 8),
                 *(undefined1 *)(*(int *)(param_2 + 0x3c) + 0x10),&local_3c,0);
    FUN_67ffd6c8(*(undefined4 *)(*(int *)(param_2 + 0x3c) + 8),
                 *(undefined1 *)(*(int *)(param_2 + 0x3c) + 0x10),2);
  }
  uVar11 = (uint)(param_2 + 100) & 0xffffffe0;
  FUN_67ffd9a8(*(undefined4 *)(*(int *)(param_2 + 0x40) + 8),
               *(undefined1 *)(*(int *)(param_2 + 0x40) + 0x10));
  if (bVar9) {
    local_54 = pbVar8;
    if (*(int *)(param_2 + 8) != 0) {
      local_54 = (byte *)((param_3[2] - uVar7) + *param_3);
    }
    local_4a = (ushort)(*(int *)(param_2 + 8) != 0);
    local_48 = 0;
    local_4c = 0;
    if (uVar7 == 2) {
      local_4b = 1;
      local_44 = 2;
      local_50 = (uint)*param_2 << 1;
    }
    else {
      local_50 = 0;
      if (uVar7 == 1) {
        local_4b = 0;
        local_44 = 1;
        local_50 = 0;
        if (*param_2 != 0) {
          local_50 = 3;
        }
      }
      else {
        local_4b = 0;
        local_44 = 1;
      }
    }
    local_50 = local_50 + param_1 + 100;
    local_40 = 1;
    FUN_67ffdcc8(uVar11);
    FUN_67ffdce8(uVar11,&local_54,0);
  }
  if (*(int *)(param_2 + 8) != 0) {
    pbVar8 = *(byte **)(param_2 + 8);
  }
  local_4a = (ushort)(*(int *)(param_2 + 8) != 0);
  local_48 = 0;
  local_4c = 0;
  bVar3 = param_2[4];
  if (bVar3 == 4) {
    local_4b = 2;
    local_44 = 4;
    local_50 = 0;
  }
  else if (bVar3 == 2) {
    local_4b = 1;
    local_44 = 2;
    local_50 = (uint)*param_2 << 1;
  }
  else if (bVar3 == 1) {
    local_4b = 0;
    local_44 = 1;
    local_50 = 0;
    if (*param_2 != 0) {
      local_50 = 3;
    }
  }
  else {
    local_50 = 0;
    local_4b = 0;
    local_44 = 1;
  }
  local_50 = local_50 + param_1 + 100;
  local_40 = *(undefined4 *)(param_2 + 0x18);
  if (!bVar9) {
    uVar11 = 0;
  }
  local_54 = pbVar8;
  FUN_67ffd9d8(*(undefined4 *)(*(int *)(param_2 + 0x40) + 8),
               *(undefined1 *)(*(int *)(param_2 + 0x40) + 0x10),&local_54,uVar11);
  FUN_6805c4a0(*(undefined4 *)(param_2 + 0x40));
  FUN_6805c4a0(*(undefined4 *)(param_2 + 0x3c));
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 3;
  return 0;
}

