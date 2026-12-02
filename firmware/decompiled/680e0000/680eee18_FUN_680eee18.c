// FUN_680eee18 @ 0x680eee18 (60 bytes)

/* WARNING: Removing unreachable block (ram,0x680936a6) */
/* WARNING: Removing unreachable block (ram,0x68093708) */
/* WARNING: Removing unreachable block (ram,0x68093850) */
/* WARNING: Removing unreachable block (ram,0x68093880) */
/* WARNING: Removing unreachable block (ram,0x68093864) */
/* WARNING: Removing unreachable block (ram,0x6809388c) */
/* WARNING: Removing unreachable block (ram,0x68093892) */
/* WARNING: Removing unreachable block (ram,0x6809371e) */
/* WARNING: Removing unreachable block (ram,0x68093896) */
/* WARNING: Removing unreachable block (ram,0x680936bc) */
/* WARNING: Removing unreachable block (ram,0x680936ce) */
/* WARNING: Removing unreachable block (ram,0x680936e0) */
/* WARNING: Removing unreachable block (ram,0x680936ea) */
/* WARNING: Removing unreachable block (ram,0x68093730) */
/* WARNING: Removing unreachable block (ram,0x680936f8) */
/* WARNING: Removing unreachable block (ram,0x68093732) */
/* WARNING: Removing unreachable block (ram,0x68093724) */
/* WARNING: Removing unreachable block (ram,0x6809372c) */
/* WARNING: Removing unreachable block (ram,0x680937fc) */
/* WARNING: Removing unreachable block (ram,0x680938dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680eee18(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  iVar3 = func_0x68055ea8();
  if (iVar3 != 0) {
    FUN_680eec98(param_1);
    func_0x681431c0();
  }
  if (cRam80591cd8 == '\0') {
    return;
  }
  iVar3 = FUN_67fe0c98();
  if (iVar3 != 0) {
    return;
  }
  iStack_2c = (int)sRam80591cda;
  if (iStack_2c == 0xa1) {
    iVar3 = FUN_6809e6f0(0x802496d8,&iStack_2c,0);
    if (iVar3 != 0) {
      uStack_28 = (undefined1)iStack_2c;
      uStack_24 = 0xff;
      uStack_25 = 0x7f;
      uStack_27 = 4;
      uStack_23 = 1;
      FUN_680849d0(&uStack_28);
      return;
    }
  }
  else {
    uVar4 = (undefined1)sRam80591cda;
    iVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if ((iVar3 != 0) && (iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0), iVar3 != 6)
       ) {
      uStack_28 = 0;
      uStack_27 = 0;
      uStack_26 = 0x32;
      uStack_25 = 0;
      uStack_24 = 0xff;
      uStack_23 = 0xff;
      FUN_6809f890(0x82e02518,&uStack_28);
      iVar3 = prm_get(&DAT_82e009d0,0xd5,0xffffffff);
      if (iVar3 == 0) {
        FUN_6801e030(iStack_2c,0x7f,0);
        return;
      }
      iVar1 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      iVar3 = iStack_2c;
      if (iVar1 == 0) {
        iVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        iVar1 = iStack_2c;
        if (iVar3 == iVar2) {
          return;
        }
        iVar3 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (iVar1 == iVar3) {
          return;
        }
      }
      uVar4 = (undefined1)iStack_2c;
    }
    uStack_27 = 4;
    uStack_24 = 0xff;
    uStack_23 = 0;
    uStack_25 = 0x7f;
    uStack_28 = uVar4;
    iVar3 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar3 == 0) {
      prm_set(&DAT_82e009d0,0xef,iStack_2c,0xffffffff);
    }
    iVar3 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar3 != 0) {
      uStack_27 = 0xc;
    }
    iVar3 = prm_get(&DAT_82e009d0,0xd9,0xffffffff);
    if (iVar3 != 0) {
      uStack_27 = 0xd;
    }
    FUN_680849d0(&uStack_28);
  }
  return;
}

