// FUN_68083390 @ 0x68083390 (80 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68083390(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = sys_get(&DAT_80591adc,9,0);
  if (param_3 != 2) {
    if (param_3 == 1) {
      iVar2 = 2;
      bVar3 = _DAT_82e0e978 == 0 && iVar1 == 2;
      goto LAB_680833c8;
    }
    if (param_3 != 0) {
      return 1;
    }
  }
  bVar3 = iVar1 == 2;
  iVar2 = iVar1;
LAB_680833c8:
  if (!bVar3) {
    iVar2 = 3;
  }
  FUN_680a6c90(&DAT_82dffc88,0x46,iVar2,0);
  return 1;
}

