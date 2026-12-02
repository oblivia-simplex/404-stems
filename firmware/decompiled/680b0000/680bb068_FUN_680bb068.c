// FUN_680bb068 @ 0x680bb068 (142 bytes)

/* WARNING: Removing unreachable block (ram,0x680936ce) */
/* WARNING: Removing unreachable block (ram,0x680936e0) */
/* WARNING: Removing unreachable block (ram,0x680936ea) */
/* WARNING: Removing unreachable block (ram,0x680936f8) */
/* WARNING: Removing unreachable block (ram,0x68093892) */
/* WARNING: Removing unreachable block (ram,0x68093896) */
/* WARNING: Removing unreachable block (ram,0x68093840) */
/* WARNING: Removing unreachable block (ram,0x680937c6) */
/* WARNING: Removing unreachable block (ram,0x680937e6) */
/* WARNING: Removing unreachable block (ram,0x6809383e) */
/* WARNING: Removing unreachable block (ram,0x680938cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bb068(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int iStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  iVar4 = prj_get_param(0x82e2cd08,0,0);
  if (*(int *)(param_1 + 0x1a6c) == param_2 + iVar4 * 0x10) {
    FUN_6808d878(param_1,0,param_2,param_3);
    iVar4 = *(int *)(param_1 + 0x1a70);
    _DAT_802496f0 = _DAT_802496f0 | 2;
    *(undefined4 *)(iVar4 + 0x9c) = 0xffffffff;
    if (*(char *)(iVar4 + 0x94) != '\0') {
      *(undefined1 *)(iVar4 + 0x55) = 1;
    }
    *(undefined1 *)(iVar4 + 0x78) = 1;
    return;
  }
  iVar4 = *(int *)(param_2 * 4 + -0x7fdba5fc);
  if (iVar4 == -1) {
    return;
  }
  *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
  iStack_2c = iVar4;
  iVar2 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if (iVar2 == 1) {
    prm_get(&DAT_82e009d0,0xde,0xffffffff);
    iVar4 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
    iStack_2c = iVar4;
  }
  else {
    iVar2 = prm_get(&DAT_82e009d0,0xdb,0xffffffff);
    if (iVar2 != 1) {
      iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar2 == 1) {
        sVar1 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
      }
      else {
        sVar1 = (short)iVar4;
      }
      prm_get(&DAT_82e009d0,0xf5,(int)sVar1);
    }
  }
  if (iVar4 == 0xa1) {
    iVar4 = FUN_6809e6f0(0x802496d8,&iStack_2c,0);
    if (iVar4 != 0) {
      uStack_28 = (undefined1)iStack_2c;
      uStack_24 = 0x40;
      uStack_25 = 0xff;
      uStack_27 = 4;
      uStack_23 = 1;
      FUN_680849d0(&uStack_28);
      return;
    }
  }
  else {
    uVar5 = (undefined1)iVar4;
    iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if ((iVar4 != 0) && (iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0), iVar4 != 6)
       ) {
      uStack_28 = 0;
      uStack_27 = 0;
      uStack_26 = 0x32;
      uStack_25 = 0;
      uStack_24 = 0xff;
      uStack_23 = 0xff;
      FUN_6809f890(0x82e02518,&uStack_28);
      iVar4 = prm_get(&DAT_82e009d0,0xd5,0xffffffff);
      if (iVar4 == 0) {
        FUN_6801e030(iStack_2c,0,0);
        return;
      }
      iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      iVar4 = iStack_2c;
      if (iVar2 == 0) {
        iVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        iVar2 = iStack_2c;
        if (iVar4 == iVar3) {
          return;
        }
        iVar4 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (iVar2 == iVar4) {
          return;
        }
      }
      uVar5 = (undefined1)iStack_2c;
    }
    uStack_23 = 0;
    uStack_24 = 0x40;
    uStack_25 = 0xff;
    uStack_27 = 4;
    uStack_28 = uVar5;
    iVar4 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar4 != 0) {
      uStack_27 = 0xc;
    }
    prm_get(&DAT_82e009d0,0xd9,0xffffffff);
    FUN_680849d0(&uStack_28);
  }
  return;
}

