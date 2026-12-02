// FUN_68055164 @ 0x68055164 (50 bytes)

undefined4 FUN_68055164(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  while ((puVar1 = *(undefined4 **)(param_2 + iVar3 * 4), puVar1 == (undefined4 *)0x0 ||
         (iVar2 = thunk_FUN_6807f4b2(*puVar1,param_3), iVar2 != 0))) {
    iVar3 = iVar3 + 1;
    if (1 < iVar3) {
      return 10;
    }
  }
  *param_1 = iVar3;
  return 0;
}

