// FUN_680ee5a8 @ 0x680ee5a8 (966 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680ee5a8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  piVar8 = param_1 + 0x69b;
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 != 0) {
    iVar1 = *piVar8;
    *(int *)(iVar1 + 0x550) = param_2;
    FUN_68083e50(iVar1,param_3 / 0x14);
    FUN_68095ad8(param_1[0x69e]);
    return 0;
  }
  iVar1 = *piVar8;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x478) == 1) {
      if (param_2 == 2) {
        (**(code **)(*param_1 + 0x14c))(param_1);
        uVar6 = FUN_6809e6c8();
        if (uVar6 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_68095328(&DAT_80591800,0xe,param_1[0x69f]);
        }
        iVar1 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
        if (iVar1 == 0) {
          FUN_6809e748(0x82dfd314,0x13,0);
          return 1;
        }
        FUN_68112448(*piVar8,2,param_3);
        if ((uVar6 & uVar4) == 1) {
          uVar2 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
          iVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
          if (iVar3 == iVar1) {
            prm_set(&DAT_82e009d0,0xcf,uVar2,0xffffffff);
          }
          iVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar3 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
          if (iVar3 == iVar1) {
            prm_set(&DAT_82e009d0,0xd0,uVar2,0xffffffff);
          }
        }
        _DAT_802496f0 = 0xffff;
        func_0x68021298(param_1[0x69f],uVar6,uVar4);
        return 0;
      }
      if (param_2 != 3) {
        FUN_68112448(iVar1,param_2,param_3);
        return 0;
      }
      uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar1 = FUN_680d4790(&DAT_82e009d0,uVar2);
      if ((iVar1 == 0) || (iVar1 < 1)) {
        return 1;
      }
      iVar10 = 0x7f / (iVar1 + -1);
      iVar7 = 0;
      iVar9 = 4;
      iVar3 = 0;
      uVar6 = 0;
      do {
        if ((iVar3 <= param_3) && (param_3 < iVar10 + iVar7)) {
          iVar9 = iVar9 + -3;
LAB_680ee8a2:
          iVar1 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
          prm_set(&DAT_82e009d0,0xa5,iVar9,(int)(short)param_1[0x69f]);
          _DAT_802496f0 = 0xffff;
          if (*piVar8 != 0) {
            FUN_68083ec0(*piVar8,iVar1 != iVar9,1);
            FUN_68095ad8(*piVar8);
          }
          uVar2 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
          iVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
          if (iVar3 == iVar1) {
            prm_set(&DAT_82e009d0,0xcf,uVar2,0xffffffff);
          }
          iVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar3 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
          if (iVar3 == iVar1) {
            prm_set(&DAT_82e009d0,0xd0,uVar2,0xffffffff);
          }
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        iVar3 = -iVar1 + iVar9;
        if (iVar3 == 3) {
          return 1;
        }
        iVar5 = iVar10 * 2 + iVar7;
        if ((iVar7 <= param_3) && (param_3 < iVar5)) {
          iVar9 = iVar9 + -2;
          goto LAB_680ee8a2;
        }
        if (iVar3 == 2) {
          return 1;
        }
        if ((iVar10 + iVar7 <= param_3) && (param_3 < iVar10 * 3 + iVar7)) {
          iVar9 = iVar9 + -1;
          goto LAB_680ee8a2;
        }
        if (iVar3 == 1) {
          return 1;
        }
        iVar7 = iVar7 + iVar10 * 4;
        if ((iVar5 <= param_3) && (param_3 < iVar7)) goto LAB_680ee8a2;
        iVar9 = iVar9 + 4;
        iVar3 = (uVar6 | 3) * iVar10;
        uVar6 = uVar6 + 4;
        if (-iVar1 + iVar9 == 4) {
          return 1;
        }
      } while( true );
    }
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    FUN_68083d30(uVar2,0);
    FUN_681118d8(*piVar8,param_2,param_3);
    param_1[0x6a0] = *(int *)(*piVar8 + 0x550) + -1;
    iVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    if (iVar3 == iVar1) {
      prm_set(&DAT_82e009d0,0xcf,0,0xffffffff);
    }
    iVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar3 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    if (iVar3 == iVar1) {
      prm_set(&DAT_82e009d0,0xd0,0,0xffffffff);
      return 0;
    }
  }
  return 0;
}

