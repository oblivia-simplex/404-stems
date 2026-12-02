// FUN_68085e78 @ 0x68085e78 (390 bytes)

void FUN_68085e78(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  puVar13 = param_2 + 6;
  uVar6 = (param_2[4] & 0x1ff) >> 3;
  puVar3 = (undefined1 *)((int)puVar13 + uVar6) + 1;
  *(undefined1 *)((int)puVar13 + uVar6) = 0x80;
  if ((uVar6 ^ 0x3f) < 8) {
    thunk_EXT_FUN_0000f85a(puVar3);
    FUN_68145660(param_2,puVar13);
    thunk_EXT_FUN_0000f89e(puVar13,0x38);
    local_28 = 0;
    local_44 = 0;
    local_2c = 0;
    local_30 = 0;
    uVar7 = 0;
    uVar16 = 0;
    local_34 = 0;
    local_38 = 0;
    uVar10 = 0;
    local_48 = 0;
    uVar2 = 0;
    local_3c = 0;
    uVar11 = 0;
    uVar14 = 0;
    uVar4 = 0;
    local_40 = 0;
    uVar12 = 0;
    uVar15 = 0;
    uVar9 = 0;
    uVar6 = 0;
  }
  else {
    thunk_EXT_FUN_0000f85a(puVar3,0x37 - uVar6);
    uVar11 = (uint)*(byte *)(param_2 + 7);
    uVar6 = (uint)*(byte *)((int)param_2 + 0x1b) << 0x18;
    uVar9 = (uint)*(byte *)((int)param_2 + 0x1a) << 0x10;
    local_40 = (uint)*(byte *)((int)param_2 + 0x1f) << 0x18;
    uVar15 = (uint)*(byte *)((int)param_2 + 0x19) << 8;
    uVar14 = (uint)*(byte *)((int)param_2 + 0x1d) << 8;
    local_3c = (uint)*(byte *)((int)param_2 + 0x23) << 0x18;
    uVar2 = (uint)*(byte *)((int)param_2 + 0x22) << 0x10;
    uVar4 = (uint)*(byte *)((int)param_2 + 0x1e) << 0x10;
    local_48 = (uint)*(byte *)((int)param_2 + 0x21) << 8;
    local_38 = (uint)*(byte *)((int)param_2 + 0x27) << 0x18;
    local_34 = (uint)*(byte *)((int)param_2 + 0x26) << 0x10;
    local_28 = (uint)*(byte *)(param_2 + 10);
    local_30 = (uint)*(byte *)((int)param_2 + 0x2b) << 0x18;
    local_2c = (uint)*(byte *)((int)param_2 + 0x2a) << 0x10;
    uVar16 = (uint)*(byte *)((int)param_2 + 0x25) << 8;
    uVar10 = (uint)*(byte *)(param_2 + 8);
    uVar7 = (uint)*(byte *)(param_2 + 9);
    uVar12 = (uint)*(byte *)(param_2 + 6);
    local_44 = (uint)*(byte *)((int)param_2 + 0x29) << 8;
  }
  param_2[6] = uVar6 | uVar9 | uVar12 | uVar15;
  param_2[7] = uVar4 | local_40 | uVar11 | uVar14;
  param_2[8] = uVar2 | local_3c | uVar10 | local_48;
  param_2[9] = local_34 | local_38 | uVar7 | uVar16;
  param_2[10] = local_28 | local_2c | local_30 | local_44;
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_68145660(param_2,puVar13);
  uVar1 = *param_2;
  uVar5 = param_2[2];
  uVar8 = param_2[3];
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  param_1[3] = uVar8;
  param_1[2] = uVar5;
  thunk_EXT_FUN_0000f89e(param_2,0x58);
  return;
}

