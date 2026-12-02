// FUN_68142228 @ 0x68142228 (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68142228(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  param_3 = param_3 + param_2 * 0x10;
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(param_1 + 0x2018,param_3,0,uVar1);
  uVar1 = prj_get_current(0x65,param_3);
  *(undefined4 *)(&LAB_00002008 + param_1) = uVar1;
  iVar2 = FUN_680a4720(param_1 + 0x2018,0);
  if (-1 < iVar2) {
    FUN_680a4698();
    iVar3 = FUN_6809f8f0(param_3);
    if ((iVar3 != 0) && (iVar3 = FUN_680862f0(param_3), iVar3 == 0)) {
      iVar3 = param_1 + 0x2118;
      uVar4 = *(undefined4 *)(param_1 + 0x2014);
      uVar1 = FUN_680a6c50();
      FUN_6809bb88(iVar3,uVar4,0,uVar1);
      FUN_680a4798(iVar3);
      iVar3 = FUN_680a4720(iVar3,0x602,0);
      *(int *)(param_1 + 0x2010) = iVar3;
      if (-1 < iVar3) {
        _DAT_82fdcf04 = 0x200;
        _DAT_82fdcf00 = iVar3;
        *(int *)(param_1 + 0x2004) = *(int *)(param_1 + 0x2004) + 1;
        return 0;
      }
      FUN_680a4698(iVar2);
      return 0xffffff81;
    }
  }
  return 0xffffff8a;
}

