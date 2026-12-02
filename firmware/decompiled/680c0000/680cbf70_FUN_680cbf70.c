// FUN_680cbf70 @ 0x680cbf70 (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680cbf70(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    return param_2 == 0;
  }
  if (*(int *)(param_1 + 0x1a78) != 0) {
    FUN_68134458(*(int *)(param_1 + 0x1a78),param_3);
    _DAT_802496f0 = 0xffff;
    return true;
  }
  if (*(int *)(param_1 + 0x1a74) != 0) {
    FUN_68131a80(*(int *)(param_1 + 0x1a74),param_3);
    return true;
  }
  piVar1 = *(int **)(param_1 + 0x1a70);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))(piVar1,param_3);
    return true;
  }
  iVar3 = *(int *)(param_1 + 0x1a6c);
  if (iVar3 != 0) {
    iVar2 = FUN_68083e80(iVar3);
    FUN_68083e50(iVar3,iVar2 + param_3);
  }
  FUN_680cb560(param_1);
  return true;
}

