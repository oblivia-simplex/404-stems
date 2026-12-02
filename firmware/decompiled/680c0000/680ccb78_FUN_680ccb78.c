// FUN_680ccb78 @ 0x680ccb78 (238 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680ccb78(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != 9) {
    FUN_68085148();
    return 1;
  }
  piVar2 = (int *)(param_1 + 0x1a6c);
  if (*(int *)(param_1 + 0x1a78) != 0) {
    prj_get_param(0x82e2cd08,0);
    FUN_68083590();
    FUN_6809e748(0x82dfd314,9,0);
    FUN_68096e48();
    return 1;
  }
  FUN_6808a910(param_1 + 0x38,2,1);
  *(undefined4 *)(param_1 + 0x1a74) = 0;
  FUN_6808a910(param_1 + 0x38,1,1);
  *(undefined4 *)(param_1 + 0x1a70) = 0;
  prm_set(&DAT_82e009d0,0xa5,0,0xffffffff);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    FUN_680875a0(0x82e024d8);
    FUN_68085318(&DAT_82e0d748);
    FUN_68085318(&DAT_82e0dea0);
    iVar1 = *piVar2;
    *(undefined1 *)(iVar3 + 0x554) = 1;
    *(undefined1 *)(iVar1 + 0x56a) = 1;
    iVar3 = prm_get(&DAT_82e009d0,0xfc,0xffffffff);
    if (iVar3 != 0) {
      FUN_68112788(*piVar2);
    }
    FUN_68083ec0(*piVar2,1,1);
    FUN_68095ad8(*piVar2);
    _DAT_802496f0 = 0xffff;
  }
  FUN_680a34b8();
  return 1;
}

