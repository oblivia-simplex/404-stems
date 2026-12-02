// FUN_680bdc50 @ 0x680bdc50 (452 bytes)

undefined4 FUN_680bdc50(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_68093ee0();
  if ((param_2 != 0 || iVar1 != 0) || (param_1[0x6a3] != 0)) {
    return 1;
  }
  if ((int *)param_1[0x6a2] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x6a2] + 0x8c))();
    if ((0x7fffffff < param_3) && (iVar1 == 1)) {
      return 1;
    }
    uVar3 = 1;
    if ((int)param_3 < 1) {
      uVar3 = 0xffffffff;
    }
    (**(code **)(*(int *)param_1[0x6a2] + 0x90))((int *)param_1[0x6a2],uVar3);
    goto LAB_680bdda4;
  }
  uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 == 0) {
    iVar1 = param_1[0x6a1];
    if (iVar1 != 0) {
      FUN_6810b208(iVar1,0,param_3,iVar1 + 0x16c);
      FUN_68095ad8(iVar1);
    }
    goto LAB_680bdda4;
  }
  iVar1 = prm_get(&DAT_82e009d0,0x77,0xffffffff);
  iVar2 = prm_get(&DAT_82e009d0,0xf6,0xffffffff);
  if ((int)param_3 < 1) {
    if (iVar1 == 1) {
LAB_680bdd64:
      prm_set(&DAT_82e009d0,0x77,0,0xffffffff);
      uVar4 = 2;
      uVar5 = 2;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 1) {
          if (iVar2 != 0) goto LAB_680bdda0;
          goto LAB_680bdde4;
        }
        goto LAB_680bdcea;
      }
LAB_680bdd42:
      prm_set(&DAT_82e009d0,0x77,0,0xffffffff);
      uVar4 = 1;
      uVar5 = 1;
    }
LAB_680bdd84:
    prm_set(&DAT_82e009d0,0xf6,uVar4,0xffffffff);
    uVar4 = 0;
LAB_680bdd94:
    FUN_680bf148(param_1,0x77,uVar4,0xf6,uVar5,uVar3);
  }
  else {
    if (iVar1 == 1) {
LAB_680bdcea:
      uVar5 = 0;
      prm_set(&DAT_82e009d0,0x77,0,0xffffffff);
      uVar4 = 0;
      goto LAB_680bdd84;
    }
    if (iVar2 == 2) {
LAB_680bdde4:
      prm_set(&DAT_82e009d0,0x77,1,0xffffffff);
      prm_set(&DAT_82e009d0,0xf6,0,0xffffffff);
      uVar4 = 1;
      uVar5 = 0;
      goto LAB_680bdd94;
    }
    if (iVar2 == 1) goto LAB_680bdd64;
    if (iVar2 == 0) goto LAB_680bdd42;
  }
LAB_680bdda0:
  FUN_680a34b8();
LAB_680bdda4:
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 == 0) {
    if (param_1[0x6a2] == 0) {
      iVar1 = param_1[0x6a1];
      uVar3 = 0;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x17c) - 1U < 4)) {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  FUN_680a2b80(0x82e01144,0x34,uVar3,0);
  return 1;
}

