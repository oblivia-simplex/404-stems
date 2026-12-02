// FUN_68050f3a @ 0x68050f3a (540 bytes)

int FUN_68050f3a(ushort *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int local_48;
  uint local_44;
  ushort *local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  ushort *puStack_30;
  int *local_2c;
  int *local_28;
  
  iVar10 = 0;
  bVar1 = true;
  iVar11 = 0;
  local_48 = 0;
  local_40 = param_1 + 0x55000;
  local_44 = 0;
  uVar9 = (uint)(*param_1 >> 2);
  local_3c = 0;
  puStack_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  if (*(uint *)(param_1 + 0x55098) < 2) {
    local_40 = (ushort *)(uint)(byte)param_1[0x17];
    uVar12 = 2;
    local_44 = *(int *)(param_1 + 0x24) + 1;
    iVar2 = thunk_EXT_FUN_0000e57e(8,0);
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar8 = iVar2 + iVar5;
    iVar2 = thunk_EXT_FUN_0000e57e(local_44 << 2,0,local_40);
    do {
      uVar3 = iVar11;
      if (((uint)(iVar5 + iVar2) < uVar8) ||
         (iVar10 = FUN_680781f2(param_1,uVar8,&local_48), iVar10 != 0)) break;
      uVar3 = uVar12 & uVar9 - 1;
      *(undefined2 *)(local_48 + 2) = 0;
      while( true ) {
        if ((!bVar1) || (uVar9 <= uVar3)) goto LAB_68050fdc;
        if (*(int *)(*(int *)(local_48 + 8) + uVar3 * 4) == 0) {
          iVar11 = iVar11 + 1;
        }
        uVar12 = uVar12 + 1;
        if (local_44 < uVar12) break;
        uVar3 = uVar3 + 1;
      }
      bVar1 = false;
LAB_68050fdc:
      uVar8 = uVar8 + 1;
      uVar3 = iVar11;
    } while (bVar1);
  }
  else {
    uVar8 = 2;
    uVar3 = *(int *)(param_1 + 0x5509a) - 1;
    if (2 < uVar3) {
      local_38 = (uint)(byte)param_1[0x17];
      iVar2 = thunk_EXT_FUN_0000e57e(8,0);
      local_34 = *(uint *)(param_1 + 0x1c);
      uVar12 = iVar2 + local_34;
      iVar2 = thunk_EXT_FUN_0000e57e(uVar3 * 4,0,local_38);
      local_38 = uVar9 - 1;
      local_34 = iVar2 + local_34;
      do {
        if (local_34 < uVar12) break;
        iVar10 = FUN_680781f2(param_1,uVar12,&local_48);
        if (iVar10 != 0) {
          bVar1 = false;
          goto LAB_68051082;
        }
        uVar13 = uVar8 & local_38;
        while( true ) {
          if ((!bVar1) || (uVar9 <= uVar13)) goto LAB_6805106c;
          if (*(int *)(*(int *)(local_48 + 8) + uVar13 * 4) == 0) {
            iVar11 = iVar11 + 1;
          }
          uVar8 = uVar8 + 1;
          if (uVar3 < uVar8) break;
          uVar13 = uVar13 + 1;
        }
        bVar1 = false;
LAB_6805106c:
        uVar12 = uVar12 + 1;
      } while (bVar1);
      if (iVar10 == 0) {
        bVar1 = true;
      }
    }
LAB_68051082:
    uVar12 = *(int *)(param_1 + 0x24) + 1;
    uVar3 = local_44;
    if (uVar8 < uVar12) {
      local_34 = (uint)(byte)param_1[0x17];
      iVar2 = thunk_EXT_FUN_0000e57e(uVar8 << 2,0);
      iVar6 = *(int *)(param_1 + 0x1c);
      local_38 = iVar6;
      iVar5 = thunk_EXT_FUN_0000e57e(uVar12 * 4,0,local_34);
      local_38 = iVar5 + local_38;
      for (uVar13 = iVar2 + iVar6; (uVar3 = local_44, bVar1 && (uVar13 <= local_38));
          uVar13 = uVar13 + 1) {
        iVar10 = FUN_680781f2(param_1,uVar13,&local_48);
        if (iVar10 != 0) goto LAB_6805113c;
        for (uVar3 = uVar9 - 1 & uVar8; uVar3 < uVar9; uVar3 = uVar3 + 1) {
          uVar4 = *(uint *)(local_40 + 0x98);
          uVar7 = uVar8 - *(int *)(local_40 + 0x9a);
          if (uVar7 == uVar4 * (uVar7 / uVar4)) {
            local_3c = 1;
          }
          if (*(int *)(*(int *)(local_48 + 8) + uVar3 * 4) == 0) {
            iVar11 = iVar11 + 1;
          }
          else {
            local_3c = 0;
          }
          uVar8 = uVar8 + 1;
          uVar7 = uVar8 - *(int *)(local_40 + 0x9a);
          if ((uVar7 == uVar4 * (uVar7 / uVar4)) && (local_3c != 0)) {
            local_44 = local_44 + 1;
          }
          if (uVar12 < uVar8) {
            bVar1 = false;
            break;
          }
        }
      }
    }
  }
  local_44 = uVar3;
  if (iVar10 == 0) {
    *local_2c = iVar11;
  }
  else {
LAB_6805113c:
    local_44 = -1;
    *local_2c = -1;
  }
  *local_28 = local_44;
  return iVar10;
}

