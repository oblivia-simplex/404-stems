// FUN_680cc878 @ 0x680cc878 (582 bytes)

/* WARNING: Removing unreachable block (ram,0x680cc976) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680cc878(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  if (2 < param_2 - 1U) {
    return 0;
  }
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    FUN_68091af0(param_1,param_2,param_3);
    return 1;
  }
  piVar8 = param_1 + 0x69b;
  if (param_2 == 2) {
    if (param_1[0x69e] != 0) {
      FUN_68087520(param_1[0x6a3],0);
      iVar1 = param_1[0x69e];
      uVar4 = 2;
LAB_680cc8dc:
      FUN_681343d8(iVar1,param_3,uVar4);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    iVar1 = param_1[0x69d];
    if (iVar1 != 0) {
      uVar4 = 2;
LAB_680cc9a2:
      FUN_681319d0(iVar1,uVar4,param_3);
      return 1;
    }
  }
  else if (param_2 == 3) {
    iVar1 = param_1[0x69e];
    if (iVar1 == 0) {
      iVar1 = param_1[0x69d];
      if (iVar1 == 0) {
        iVar1 = FUN_68096eb8(&DAT_82e009d0);
        if (iVar1 == 0) {
          return 1;
        }
        if (iVar1 < 1) {
          return 1;
        }
        iVar9 = 0x7f / (iVar1 + -1);
        iVar5 = 0;
        iVar6 = 4;
        iVar2 = 0;
        do {
          if ((iVar2 <= param_3) && (param_3 < iVar9 + iVar5)) {
            iVar6 = iVar6 + -3;
LAB_680cca6e:
            iVar1 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
            prm_set(&DAT_82e009d0,0xa5,iVar6,0xffffffff);
            _DAT_802496f0 = 0xffff;
            if (*piVar8 == 0) {
              _DAT_802496f0 = 0xffff;
              return 1;
            }
            FUN_68083ec0(*piVar8,iVar1 != iVar6,1);
            FUN_68095ad8(*piVar8);
            return 1;
          }
          iVar7 = -iVar1 + iVar6;
          if (iVar7 == 3) {
            return 1;
          }
          iVar3 = iVar9 * 2 + iVar5;
          if ((iVar5 <= param_3) && (param_3 < iVar3)) {
            iVar6 = iVar6 + -2;
            goto LAB_680cca6e;
          }
          if (iVar7 == 2) {
            return 1;
          }
          iVar2 = iVar9 * 3 + iVar5;
          if ((iVar9 + iVar5 <= param_3) && (param_3 < iVar2)) {
            iVar6 = iVar6 + -1;
            goto LAB_680cca6e;
          }
          if (iVar7 == 1) {
            return 1;
          }
          iVar5 = iVar5 + iVar9 * 4;
          if ((iVar3 <= param_3) && (param_3 < iVar5)) goto LAB_680cca6e;
          iVar6 = iVar6 + 4;
          if (-iVar1 + iVar6 == 4) {
            return 1;
          }
        } while( true );
      }
      uVar4 = 3;
      goto LAB_680cc9a2;
    }
    uVar4 = 3;
    goto LAB_680cc8dc;
  }
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 != 0) {
    iVar1 = *piVar8;
    *(int *)(iVar1 + 0x550) = param_2;
    FUN_68083e50(iVar1,param_3 / 0x14);
    (**(code **)(*param_1 + 0xcc))(param_1);
    return 0;
  }
  if (*piVar8 != 0) {
    if (param_2 != 2) {
      FUN_68112448(*piVar8,param_2,param_3);
      return 1;
    }
    iVar1 = FUN_6809e6c8(param_1[0x6a3]);
    if (iVar1 != 0) {
      FUN_68087520(param_1[0x6a3],0);
    }
    iVar2 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
    if (iVar2 == 0) {
      FUN_6809e748(0x82dfd314,0x13,0);
      return 1;
    }
    FUN_68112448(*piVar8,2,param_3);
    if (iVar1 == 1) {
      FUN_68087520(param_1[0x6a3],param_1[0x6a1]);
      return 1;
    }
  }
  return 1;
}

