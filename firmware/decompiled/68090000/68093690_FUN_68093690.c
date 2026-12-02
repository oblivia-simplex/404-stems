// FUN_68093690 @ 0x68093690 (676 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68093690(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int local_2c;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  local_2c = param_1;
  if (param_3 != 1) goto joined_r0x680938aa;
  iVar2 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if (iVar2 != 1) {
    iVar2 = prm_get(&DAT_82e009d0,0xdb,0xffffffff);
    if (iVar2 == 1) {
      if (param_2 == 0) {
        param_2 = 0;
        goto joined_r0x680938aa;
      }
    }
    else {
      iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar2 == 1) {
        sVar1 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
      }
      else {
        sVar1 = (short)param_1;
      }
      iVar2 = prm_get(&DAT_82e009d0,0xf5,(int)sVar1);
      if ((param_2 == 0) || (iVar2 != 1)) goto joined_r0x680938aa;
    }
    param_2 = prm_get(&DAT_82e009d0,0xdc,0xffffffff);
    goto joined_r0x680938aa;
  }
  uVar3 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
  if (param_2 == 0) {
LAB_68093730:
    param_2 = 0;
  }
  else {
    iVar2 = FUN_680845a8(&DAT_80591800,uVar3);
    if (iVar2 != 0) {
      FUN_68093690(uVar3,0,0);
    }
    if (param_1 % 0x10 < 0) goto LAB_68093730;
    param_2 = *(int *)((param_1 % 0x10) * 4 + -0x7fde8968);
  }
  param_1 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
  local_2c = param_1;
joined_r0x680938aa:
  if (param_1 == 0xa1) {
    iVar2 = FUN_6809e6f0(0x802496d8,&local_2c,0);
    if (iVar2 != 0) {
      local_28 = (undefined1)local_2c;
      if (param_2 == 0) {
        uStack_25 = 0xff;
        uStack_24 = 0x40;
      }
      else {
        uStack_24 = 0xff;
        uStack_25 = (char)param_2;
      }
      uStack_27 = 4;
      uStack_23 = 1;
      FUN_680849d0(&local_28);
      return;
    }
  }
  else {
    uVar6 = (undefined1)param_1;
    iVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if ((iVar2 != 0) && (iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0), iVar2 != 6)
       ) {
      local_28 = 0;
      uStack_27 = 0;
      uStack_26 = 0x32;
      uStack_25 = 0;
      uStack_24 = 0xff;
      uStack_23 = 0xff;
      FUN_6809f890(0x82e02518,&local_28);
      iVar2 = prm_get(&DAT_82e009d0,0xd5,0xffffffff);
      if (iVar2 == 0) {
        FUN_6801e030(local_2c,param_2,0);
        return;
      }
      iVar4 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      iVar2 = local_2c;
      if (iVar4 == 0) {
        iVar5 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        iVar4 = local_2c;
        if (iVar2 == iVar5) {
          return;
        }
        iVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (iVar4 == iVar2) {
          return;
        }
      }
      uVar6 = (undefined1)local_2c;
    }
    local_28 = uVar6;
    if (param_2 == 0) {
      uStack_27 = 4;
      uStack_25 = 0xff;
      uStack_24 = 0x40;
      uStack_23 = 0;
    }
    else {
      uStack_27 = 4;
      uStack_24 = 0xff;
      uStack_23 = 0;
      uStack_25 = (char)param_2;
      iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar2 == 0) {
        prm_set(&DAT_82e009d0,0xef,local_2c,0xffffffff);
      }
    }
    iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar2 != 0) {
      uStack_27 = 0xc;
    }
    iVar2 = prm_get(&DAT_82e009d0,0xd9,0xffffffff);
    if (param_2 != 0 && iVar2 != 0) {
      uStack_27 = 0xd;
    }
    FUN_680849d0(&local_28);
  }
  return;
}

