// FUN_67fb89d8 @ 0x67fb89d8 (32 bytes)

undefined8
FUN_67fb89d8(undefined4 param_1,uint *param_2,undefined4 param_3,uint *param_4,int param_5)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  undefined2 uVar8;
  uint extraout_r3;
  uint uVar9;
  byte extraout_r12;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  
  uVar9 = param_5 * 2;
  FUN_67fb3d3e(param_1,param_3,uVar9);
  puVar4 = param_4;
  uVar10 = extraout_r3;
  bVar6 = extraout_r12;
  if (3 < uVar9) {
    uVar10 = (uint)param_2 & 3;
    puVar2 = param_2;
    uVar11 = uVar10;
    if (uVar10 != 0) {
      bVar6 = (byte)*param_4;
      puVar4 = (uint *)((int)param_4 + 1);
      if (uVar10 < 3) {
        puVar4 = (uint *)((int)param_4 + 2);
        uVar11 = (uint)*(byte *)((int)param_4 + 1);
      }
      *(byte *)param_2 = bVar6;
      param_4 = puVar4;
      if (uVar10 < 2) {
        param_4 = (uint *)((int)puVar4 + 1);
        bVar6 = (byte)*puVar4;
      }
      uVar9 = (uVar9 + uVar10) - 4;
      puVar4 = (uint *)((int)param_2 + 1);
      if (uVar10 < 3) {
        puVar4 = (uint *)((int)param_2 + 2);
        *(byte *)((int)param_2 + 1) = (byte)uVar11;
      }
      puVar2 = puVar4;
      if (uVar10 < 2) {
        puVar2 = (uint *)((int)puVar4 + 1);
        *(byte *)puVar4 = bVar6;
      }
    }
    uVar10 = (uint)param_4 & 3;
    if (uVar10 == 0) {
      uVar10 = 0;
      while (uVar11 = uVar9 - 0x20, 0x1f < uVar9) {
        uVar10 = param_4[1];
        uVar9 = param_4[2];
        uVar12 = param_4[3];
        *puVar2 = *param_4;
        puVar2[1] = uVar10;
        puVar2[2] = uVar9;
        puVar2[3] = uVar12;
        uVar10 = param_4[4];
        uVar9 = param_4[5];
        uVar12 = param_4[6];
        uVar13 = param_4[7];
        param_4 = param_4 + 8;
        puVar2[4] = uVar10;
        puVar2[5] = uVar9;
        puVar2[6] = uVar12;
        puVar2[7] = uVar13;
        puVar2 = puVar2 + 8;
        uVar9 = uVar11;
      }
      if ((uVar11 & 0x10) != 0) {
        uVar10 = *param_4;
        uVar12 = param_4[1];
        uVar13 = param_4[2];
        uVar14 = param_4[3];
        param_4 = param_4 + 4;
        *puVar2 = uVar10;
        puVar2[1] = uVar12;
        puVar2[2] = uVar13;
        puVar2[3] = uVar14;
        puVar2 = puVar2 + 4;
      }
      if ((int)(uVar9 << 0x1c) < 0) {
        uVar10 = *param_4;
        uVar12 = param_4[1];
        param_4 = param_4 + 2;
        *puVar2 = uVar10;
        puVar2[1] = uVar12;
        puVar2 = puVar2 + 2;
      }
      puVar3 = puVar2;
      puVar4 = param_4;
      if ((uVar11 & 4) != 0) {
        puVar4 = param_4 + 1;
        uVar10 = *param_4;
        puVar3 = puVar2 + 1;
        *puVar2 = uVar10;
      }
      uVar8 = (undefined2)uVar10;
      if ((uVar11 & 3) != 0) {
        bVar1 = (uVar11 & 2) != 0;
        uVar9 = uVar9 << 0x1f;
        bVar15 = (int)uVar9 < 0;
        puVar2 = puVar4;
        if (bVar1) {
          puVar2 = (uint *)((int)puVar4 + 2);
          uVar8 = (undefined2)*puVar4;
        }
        puVar4 = puVar2;
        if (bVar15) {
          puVar4 = (uint *)((int)puVar2 + 1);
          uVar9 = (uint)(byte)*puVar2;
        }
        puVar2 = puVar3;
        if (bVar1) {
          puVar2 = (uint *)((int)puVar3 + 2);
          *(undefined2 *)puVar3 = uVar8;
        }
        puVar3 = puVar2;
        if (bVar15) {
          puVar3 = (uint *)((int)puVar2 + 1);
          *(byte *)puVar2 = (byte)uVar9;
        }
        return CONCAT44(puVar4,puVar3);
      }
      return CONCAT44(puVar4,puVar3);
    }
    while( true ) {
      bVar6 = (byte)uVar11;
      if (uVar9 < 8) break;
      puVar4 = param_4 + 1;
      uVar10 = *param_4;
      param_4 = param_4 + 2;
      uVar11 = *puVar4;
      *puVar2 = uVar10;
      puVar2[1] = uVar11;
      puVar2 = puVar2 + 2;
      uVar9 = uVar9 - 8;
    }
    uVar9 = uVar9 - 4;
    param_2 = puVar2;
    puVar4 = param_4;
    if (-1 < (int)uVar9) {
      puVar4 = param_4 + 1;
      uVar10 = *param_4;
      param_2 = puVar2 + 1;
      *puVar2 = uVar10;
    }
  }
  bVar7 = (byte)uVar10;
  bVar1 = (uVar9 & 2) != 0;
  uVar9 = uVar9 << 0x1f;
  bVar15 = (int)uVar9 < 0;
  if (bVar1) {
    pbVar5 = (byte *)((int)puVar4 + 1);
    bVar7 = (byte)*puVar4;
    puVar4 = (uint *)((int)puVar4 + 2);
    bVar6 = *pbVar5;
  }
  puVar2 = puVar4;
  if (bVar15) {
    puVar2 = (uint *)((int)puVar4 + 1);
    uVar9 = (uint)(byte)*puVar4;
  }
  if (bVar1) {
    pbVar5 = (byte *)((int)param_2 + 1);
    *(byte *)param_2 = bVar7;
    param_2 = (uint *)((int)param_2 + 2);
    *pbVar5 = bVar6;
  }
  puVar4 = param_2;
  if (bVar15) {
    puVar4 = (uint *)((int)param_2 + 1);
    *(byte *)param_2 = (byte)uVar9;
  }
  return CONCAT44(puVar2,puVar4);
}

