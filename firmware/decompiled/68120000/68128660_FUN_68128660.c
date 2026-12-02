// FUN_68128660 @ 0x68128660 (962 bytes)

void FUN_68128660(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined4 local_2c;
  undefined2 local_28;
  
  local_2c = 0x670002;
  local_28 = 0xffff;
  iVar1 = FUN_6809f890(0x82e02518,&local_2c);
  local_2c = 0x710002;
  local_28 = 0xffff;
  iVar2 = FUN_6809f890(0x82e02518,&local_2c);
  local_2c = 0x680002;
  local_28 = 0xffff;
  iVar3 = FUN_6809f890(0x82e02518,&local_2c);
  local_2c = 0x6b0002;
  local_28 = 0xffff;
  iVar4 = FUN_6809f890(0x82e02518,&local_2c);
  local_28 = 0;
  local_2c = 0xa20002;
  FUN_6809f890(0x82e02518,&local_2c);
  iVar5 = *(int *)(param_1 + 0x458);
  if (iVar5 == 0) {
    bVar6 = *(int *)(param_1 + 0x3ec) != iVar1;
    if (bVar6) {
      *(int *)(param_1 + 0x3ec) = iVar1;
      iVar1 = *(int *)(param_1 + 0x3f0);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x3f0);
    }
    if (iVar1 != iVar2) {
      *(int *)(param_1 + 0x3f0) = iVar2;
    }
    bVar7 = *(int *)(param_1 + 0x3f8) != iVar3;
    if (bVar7) {
      *(int *)(param_1 + 0x3f8) = iVar3;
    }
    bVar7 = bVar7 || (iVar1 != iVar2 || bVar6);
    if (*(int *)(param_1 + 0x3f4) != iVar4) {
      *(int *)(param_1 + 0x3f4) = iVar4;
      FUN_68095ad8(param_1);
      return;
    }
  }
  else {
    if (iVar5 != 2) {
      if (iVar5 != 1) {
        return;
      }
      local_2c = 0xa20002;
      local_28 = 0;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar6 = iVar1 != *(int *)(param_1 + 0x408);
      if (bVar6) {
        *(int *)(param_1 + 0x408) = iVar1;
      }
      local_28 = 1;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar7 = iVar1 != *(int *)(param_1 + 0x40c);
      if (bVar7) {
        *(int *)(param_1 + 0x40c) = iVar1;
      }
      local_28 = 2;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar8 = iVar1 != *(int *)(param_1 + 0x410);
      if (bVar8) {
        *(int *)(param_1 + 0x410) = iVar1;
      }
      local_28 = 3;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar9 = iVar1 != *(int *)(param_1 + 0x414);
      if (bVar9) {
        *(int *)(param_1 + 0x414) = iVar1;
      }
      local_28 = 4;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar10 = iVar1 != *(int *)(param_1 + 0x418);
      if (bVar10) {
        *(int *)(param_1 + 0x418) = iVar1;
      }
      local_28 = 5;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar11 = iVar1 != *(int *)(param_1 + 0x41c);
      if (bVar11) {
        *(int *)(param_1 + 0x41c) = iVar1;
      }
      local_28 = 6;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar12 = iVar1 != *(int *)(param_1 + 0x420);
      if (bVar12) {
        *(int *)(param_1 + 0x420) = iVar1;
      }
      local_28 = 7;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar13 = iVar1 != *(int *)(param_1 + 0x424);
      if (bVar13) {
        *(int *)(param_1 + 0x424) = iVar1;
      }
      local_28 = 8;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar14 = iVar1 != *(int *)(param_1 + 0x428);
      if (bVar14) {
        *(int *)(param_1 + 0x428) = iVar1;
      }
      local_28 = 9;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar15 = iVar1 != *(int *)(param_1 + 0x42c);
      if (bVar15) {
        *(int *)(param_1 + 0x42c) = iVar1;
      }
      local_28 = 10;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar16 = iVar1 != *(int *)(param_1 + 0x430);
      if (bVar16) {
        *(int *)(param_1 + 0x430) = iVar1;
      }
      local_28 = 0xb;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar17 = iVar1 != *(int *)(param_1 + 0x434);
      if (bVar17) {
        *(int *)(param_1 + 0x434) = iVar1;
      }
      local_28 = 0xc;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar18 = iVar1 != *(int *)(param_1 + 0x438);
      if (bVar18) {
        *(int *)(param_1 + 0x438) = iVar1;
      }
      local_28 = 0xd;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar19 = iVar1 != *(int *)(param_1 + 0x43c);
      if (bVar19) {
        *(int *)(param_1 + 0x43c) = iVar1;
      }
      local_28 = 0xe;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      bVar20 = iVar1 != *(int *)(param_1 + 0x440);
      if (bVar20) {
        *(int *)(param_1 + 0x440) = iVar1;
      }
      local_28 = 0xf;
      local_2c = 0xa20002;
      iVar1 = FUN_6809f890(0x82e02518,&local_2c);
      if (iVar1 != *(int *)(param_1 + 0x444)) {
        *(int *)(param_1 + 0x444) = iVar1;
        FUN_68095ad8(param_1);
        return;
      }
      if (!bVar20 &&
          (!bVar19 &&
          (!bVar18 &&
          (!bVar17 &&
          (!bVar16 &&
          (!bVar15 &&
          (!bVar14 &&
          (!bVar13 &&
          (!bVar12 && (!bVar11 && (!bVar10 && (!bVar9 && (!bVar8 && (!bVar7 && !bVar6))))))))))))))
      {
        return;
      }
      goto LAB_681289c0;
    }
    local_2c = 0x670002;
    local_28 = (undefined2)*(undefined4 *)(param_1 + 0x464);
    iVar1 = FUN_6809f890(0x82e02518,&local_2c);
    local_2c = 0x710002;
    local_28 = (undefined2)*(undefined4 *)(param_1 + 0x464);
    FUN_6809f890(0x82e02518,&local_2c);
    local_28 = (undefined2)*(undefined4 *)(param_1 + 0x464);
    local_2c = 0x680002;
    iVar2 = FUN_6809f890(0x82e02518,&local_2c);
    iVar3 = *(int *)(param_1 + 0x3ec);
    if (iVar3 != iVar1) {
      *(int *)(param_1 + 0x3ec) = iVar1;
    }
    bVar7 = iVar3 != iVar1;
    if (*(int *)(param_1 + 0x3f8) != iVar2) {
      *(int *)(param_1 + 0x3f8) = iVar2;
      goto LAB_681289c0;
    }
  }
  if (!bVar7) {
    return;
  }
LAB_681289c0:
  FUN_68095ad8(param_1);
  return;
}

