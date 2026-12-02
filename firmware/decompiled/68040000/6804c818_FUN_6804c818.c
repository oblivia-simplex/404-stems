// FUN_6804c818 @ 0x6804c818 (698 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6804c818(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  if ((iVar1 == 9) || (iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar1 == 8)) {
    if (param_2 != 3) {
      return 1;
    }
    iVar1 = FUN_6809ef98(0x82e01144,0x5c,0);
    iVar3 = (int)((ulonglong)((longlong)(param_3 << 4) * -0x7efdfbf7) >> 0x20) + param_3 * 0x10;
    iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
    if (iVar1 == iVar3) {
      return 1;
    }
    FUN_680a2b80(0x82e01144,0x5c,iVar3,0);
    FUN_680a34b8();
    _DAT_802496f0 = 0xffff;
    return 1;
  }
  if ((1 < (uint)param_1[0x6b3]) && (iVar1 = FUN_68093ee0(param_1), iVar1 == 0)) {
    piVar5 = param_1 + 0x6b3;
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x93,0);
    iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar3 == 6) {
      if (iVar1 == 2) goto LAB_6804c898;
    }
    else if ((iVar1 == 2) && (*piVar5 == 4)) goto LAB_6804c898;
    if (param_2 == 3) {
      iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar1 == 6) {
        iVar1 = FUN_6809f9e0(0x2a);
        if (iVar1 == 0) {
          iVar1 = FUN_680a8190(&DAT_82dffc88,0x9b,0);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
          if (iVar3 < 0x2f) {
            return 1;
          }
          if (iVar1 == 0) {
            func_0x6801be28();
          }
          else {
            iVar1 = func_0x680193f8();
            if (iVar1 != 0) {
              return 1;
            }
            FUN_680a6c90(&DAT_82dffc88,0x9b,3,0);
          }
        }
      }
      else if (*piVar5 != 4) {
        return 1;
      }
      uVar2 = (**(code **)(*param_1 + 0x168))(param_1,3,param_3);
      uVar4 = 3;
    }
    else {
      if (param_2 != 2) {
        if (param_2 != 1) {
          return 0;
        }
        iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
        if (iVar1 == 6) {
          iVar1 = FUN_680a8190(&DAT_82dffc88,0x9b,0);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
          if (iVar3 < 0x2f) {
            return 1;
          }
          if (iVar1 != 0) {
            iVar1 = func_0x680193f8();
            if (iVar1 != 0) {
              return 1;
            }
            FUN_680a6c90(&DAT_82dffc88,0x9b,4,0);
          }
        }
        uVar2 = (**(code **)(*param_1 + 0x168))(param_1,1,param_3);
        FUN_680870b0(param_1 + 0x69b,uVar2,1,0);
        return 1;
      }
      iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar1 == 6) {
        iVar1 = FUN_6809f9e0(0x2a);
        if (iVar1 == 0) {
          iVar1 = FUN_680a8190(&DAT_82dffc88,0x9b,0);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
          if (iVar3 < 0x2f) {
            return 1;
          }
          if (iVar1 == 0) {
            iVar1 = FUN_680a8190(&DAT_82dffc88,0x98,0);
            if (iVar1 == 0) {
              func_0x6801af40();
            }
            else {
              func_0x6801d520();
            }
          }
          else {
            iVar1 = func_0x680193f8();
            if (iVar1 != 0) {
              return 1;
            }
            FUN_680a6c90(&DAT_82dffc88,0x9b,2,0);
          }
        }
      }
      else if (*piVar5 != 4) {
        return 1;
      }
      uVar2 = (**(code **)(*param_1 + 0x168))(param_1,2,param_3);
      uVar4 = 2;
    }
    FUN_680870b0(param_1 + 0x69b,uVar2,uVar4,0);
    return 1;
  }
LAB_6804c898:
  FUN_68091af0(param_1,param_2,param_3);
  return 0;
}

