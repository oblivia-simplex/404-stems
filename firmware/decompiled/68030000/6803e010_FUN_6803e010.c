// FUN_6803e010 @ 0x6803e010 (268 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6803e010(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_18;
  
  uVar1 = _DAT_80245754;
  if (param_2 == 2) {
    post_cmd(3,0,0);
    return;
  }
  if (param_2 == 1) {
    if ((DAT_80591885 != '\0') && (iVar2 = FUN_67ffa64c(0x41,0), iVar2 == 0)) {
      DAT_80591885 = '\0';
    }
    DAT_80591883 = 0;
    if (_DAT_8059188c != (code *)0x0) {
      (*_DAT_8059188c)(0x41);
    }
    DAT_80591879 = 1;
    iVar2 = FUN_6809ef98(0x82e01144,0x84,0);
    if (iVar2 == 0) {
      return;
    }
    FUN_680a2b80(0x82e01144,0x84,0,0);
    prm_set(&DAT_82e009d0,0x84,0,1);
    return;
  }
  if (param_2 != 0) {
    return;
  }
  DAT_8059187d = 1;
  DAT_80591883 = 1;
  iVar2 = FUN_6807ff06(0x41);
  if (iVar2 != 0) {
    iVar2 = -9;
    do {
      thunk_EXT_FUN_0000408c(200);
      iVar3 = FUN_6807ff06(0x41);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + 1;
    } while (iVar3 != 0);
    if (iVar3 != 0) {
      DAT_80591885 = 0;
      goto joined_r0x6803e0fa;
    }
  }
  DAT_80591885 = 1;
  thunk_EXT_FUN_00008bf6(uVar1,&local_18);
  if (local_18 == 8) {
    DAT_80591881 = 1;
  }
  else {
    DAT_80591881 = 0;
  }
joined_r0x6803e0fa:
  if (_DAT_80591888 != (code *)0x0) {
    (*_DAT_80591888)(0x41);
  }
  DAT_8059187d = 0;
  DAT_80591878 = 1;
  return;
}

