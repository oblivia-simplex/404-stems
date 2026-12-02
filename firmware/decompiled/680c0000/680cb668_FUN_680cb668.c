// FUN_680cb668 @ 0x680cb668 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cb668(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = prm_get(&DAT_82e009d0,0xa8,0xffffffff);
  prm_set(&DAT_82e009d0,0xa9,uVar1,0xffffffff);
  iVar2 = FUN_680d4088(&DAT_82e009d0,param_2);
  prm_set(&DAT_82e009d0,0xa7,0,0xffffffff);
  piVar3 = *(int **)(param_1 + 0x1a78);
  piVar3[0xb2] = 0;
  (**(code **)(*piVar3 + 0x60))();
  uVar1 = 0x1b;
  if (iVar2 != 0) {
    uVar1 = 0x38;
  }
  _DAT_802496f0 = 0xffff;
  FUN_6809e748(0x82dfd314,uVar1,0);
  return;
}

