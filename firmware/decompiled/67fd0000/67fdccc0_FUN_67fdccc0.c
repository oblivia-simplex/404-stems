// FUN_67fdccc0 @ 0x67fdccc0 (868 bytes)

void FUN_67fdccc0(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  
  iVar5 = bank_is_protected(param_1,param_3,param_2);
  if (iVar5 != 0) {
    FUN_6809f990(0x71);
    return;
  }
  if (0xa0 < param_2) {
    return;
  }
  iVar5 = FUN_6809f8f0(param_2);
  if (iVar5 == 0) {
    return;
  }
  if (param_3 == 0x71) {
    iVar5 = param_2 * 0xac + param_1;
    if (*(int *)(iVar5 + 0xe4) != 0) {
      puVar2 = (uint *)(iVar5 + 0xfc);
      piVar3 = (int *)(&DAT_82e495ec + param_2 * 0x24);
      iVar5 = FUN_67fddc80(param_2,*puVar2,0x200,*piVar3);
      if (iVar5 == 0) {
        iVar13 = param_2 * 0xac + param_1;
        iVar5 = *piVar3;
        piVar4 = (int *)(iVar13 + 0xd8);
        iVar14 = *piVar4;
        uVar11 = *puVar2;
        puVar1 = (undefined4 *)(iVar13 + 0xd4);
        uVar10 = FUN_68067618(param_2,uVar11,*puVar1,0x200,iVar5);
        uVar8 = FUN_68067618(param_2,*puVar2,iVar5 * -2000 + iVar14,0x200,*piVar3);
        if ((uVar8 & uVar10) == 0xffffffff) {
          uVar10 = *puVar2;
        }
        else if (uVar8 == 0xffffffff) {
          *puVar2 = uVar10;
        }
        else if (uVar10 == 0xffffffff) {
          *puVar2 = uVar8;
          uVar10 = uVar8;
        }
        else if (uVar10 - *puVar2 < *puVar2 - uVar8) {
          *puVar2 = uVar10;
        }
        else {
          *puVar2 = uVar8;
          uVar10 = uVar8;
        }
        if (uVar11 == uVar10) {
          return;
        }
        FUN_6809e600(param_2,*puVar1,*piVar4,uVar10);
        post_cmd(0xc,param_2,0);
        param_3 = 0x71;
        goto LAB_67fdcff0;
      }
    }
    return;
  }
  if (param_3 == 0x68) {
    iVar14 = param_2 * 0xac + param_1;
    puVar2 = (uint *)(iVar14 + 0xd8);
    piVar3 = (int *)(&DAT_82e495ec + param_2 * 0x24);
    iVar5 = FUN_67fddc80(param_2,*puVar2,0x200,*piVar3);
    if (iVar5 != 0) {
      return;
    }
    puVar12 = (uint *)(iVar14 + 0xfc);
    puVar6 = puVar12;
    if (*(int *)(iVar14 + 0xe4) == 0) {
      puVar6 = (uint *)(iVar14 + 0xd4);
    }
    iVar5 = *piVar3;
    uVar10 = *puVar6;
    uVar11 = *puVar2;
    uVar8 = FUN_68067618(param_2,uVar11,*(int *)(iVar14 + 0xd0) + iVar5 * -2,0x200,iVar5);
    uVar10 = FUN_68067618(param_2,*puVar2,iVar5 * 2000 + uVar10,0x200,*piVar3);
    if ((uVar10 & uVar8) == 0xffffffff) {
      uVar10 = *puVar2;
    }
    else if ((uVar10 == 0xffffffff) ||
            ((uVar8 != 0xffffffff && (uVar8 - *puVar2 < *puVar2 - uVar10)))) {
      *puVar2 = uVar8;
      uVar10 = uVar8;
    }
    else {
      *puVar2 = uVar10;
    }
    if (uVar11 == uVar10) {
      return;
    }
    uVar8 = *puVar12;
    if ((*(int *)(iVar14 + 0xe4) == 0) && (uVar11 = *piVar3 * -2000 + uVar10, uVar11 <= uVar8)) {
      *puVar12 = uVar11;
      uVar8 = uVar11;
    }
    FUN_6809e600(param_2,*(uint *)(iVar14 + 0xd4),uVar10,uVar8);
    uVar9 = 10;
  }
  else {
    if (param_3 != 0x67) {
      return;
    }
    iVar14 = param_2 * 0xac + param_1;
    puVar2 = (uint *)(iVar14 + 0xd4);
    piVar3 = (int *)(&DAT_82e495ec + param_2 * 0x24);
    iVar5 = FUN_67fddc80(param_2,*puVar2,0x200,*piVar3);
    if (iVar5 != 0) {
      return;
    }
    uVar10 = *puVar2;
    if (*(int *)(iVar14 + 0xe4) == 0) {
      iVar5 = *piVar3 * -2000 + *(int *)(iVar14 + 0xd8);
    }
    else {
      iVar5 = *(int *)(param_2 * 0xac + param_1 + 0xfc);
    }
    uVar7 = FUN_68067618(param_2,uVar10,iVar5,0x200,*piVar3);
    uVar8 = FUN_68067618(param_2,*puVar2,*piVar3 * 2 + 0x200,0x200,*piVar3);
    uVar11 = uVar7;
    if (param_4 != 0) {
      uVar11 = 0xffffffff;
    }
    if (uVar8 == 0xffffffff) {
      uVar11 = uVar7;
    }
    if ((uVar11 & uVar8) == 0xffffffff) {
      uVar8 = *puVar2;
    }
    else if ((uVar8 == 0xffffffff) ||
            ((uVar11 != 0xffffffff && (uVar11 - *puVar2 < *puVar2 - uVar8)))) {
      *puVar2 = uVar11;
      uVar8 = uVar11;
    }
    else {
      *puVar2 = uVar8;
    }
    if (uVar10 == uVar8) {
      return;
    }
    puVar2 = (uint *)(param_2 * 0xac + param_1 + 0xfc);
    uVar10 = *puVar2;
    if ((*(int *)(iVar14 + 0xe4) == 0) && (uVar10 < uVar8)) {
      *puVar2 = uVar8;
      uVar10 = uVar8;
    }
    FUN_6809e600(param_2,uVar8,*(int *)(iVar14 + 0xd8),uVar10);
    uVar9 = 0xb;
  }
  post_cmd(uVar9,param_2,0);
LAB_67fdcff0:
  FUN_6809e650(&DAT_82e009d0,(int)(short)param_3);
  FUN_67fdf788(0x80249734,param_2);
  thunk_EXT_FUN_0000e668(0x8023cad2);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  DAT_80592380 = 1;
  return;
}

