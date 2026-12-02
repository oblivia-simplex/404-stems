// FUN_6805462e @ 0x6805462e (86 bytes)

int FUN_6805462e(int param_1,uint param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uStack_18;
  
  if ((((param_1 != 0) && (1 < param_2)) &&
      (uStack_18 = param_4, iVar1 = FUN_6805dd54(), param_2 < iVar1 + 2U)) &&
     (param_3 != (uint *)0x0)) {
    *param_3 = 0xffffffff;
    uVar2 = param_2;
    while( true ) {
      uVar2 = uVar2 - 1;
      if (param_2 == uVar2) {
        return 0;
      }
      if (uVar2 < 2) {
        iVar1 = FUN_6805dd54(param_1);
        uVar2 = iVar1 + 2;
      }
      iVar1 = FUN_680543ac(param_1,uVar2,&uStack_18);
      if (iVar1 != 0) break;
      if (uStack_18 == param_2) {
        *param_3 = uVar2;
        return 0;
      }
    }
    return iVar1;
  }
  return 1;
}

