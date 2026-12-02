// FUN_680ff1f0 @ 0x680ff1f0 (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680ff1f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puStack_38;
  undefined1 auStack_34 [32];
  undefined1 uStack_14;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1eb0) + 0x44))();
  iVar3 = *param_2;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1eb0);
  puStack_38 = auStack_34;
  auStack_34[0] = 0;
  uStack_14 = 0;
  if (iVar3 != 0) {
    uVar1 = thunk_EXT_FUN_0000f562(iVar3);
    FUN_6809aee8(&puStack_38,0,_DAT_80217774,iVar3,uVar1);
  }
  uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,&puStack_38);
  FUN_68099550(&puStack_38);
  return uVar1;
}

