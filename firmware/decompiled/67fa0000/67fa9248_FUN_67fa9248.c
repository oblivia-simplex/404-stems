// FUN_67fa9248 @ 0x67fa9248 (280 bytes)

int FUN_67fa9248(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = param_1 + 0x6c;
  if (0 < *(int *)(param_1 + 0x60)) {
    iVar1 = FUN_67fa7b4e();
    if (iVar1 < 0) {
                    /* "sdd" */
      FUN_67fb277e(1,s_sdd_67fa9674,0,1,6,iVar1,1,0x2a6,&DAT_67fa9670,iVar3);
      iVar2 = iVar1;
    }
    iVar1 = FUN_67fa791c(*(undefined4 *)(param_1 + 0x60));
    if (iVar1 < 0) {
                    /* "sdd" */
      FUN_67fb277e(1,s_sdd_67fa9674,0,1,2,iVar1,1,0x2ae,&DAT_67fa9670,iVar3);
      iVar2 = iVar1;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  if (0 < *(int *)(param_1 + 100)) {
    iVar1 = FUN_67fa5790();
    if (iVar1 < 0) {
                    /* "sdd" */
      FUN_67fb277e(1,s_sdd_67fa9674,0,1,2,iVar1,1,699,&DAT_67fa9670,iVar3);
      iVar2 = iVar1;
    }
    *(undefined4 *)(param_1 + 100) = 0;
  }
  if ((param_1 != -0x68) && (iVar1 = FUN_67fa750e(*(undefined4 *)(param_1 + 0x68)), iVar1 < 0)) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fa9674,0,1,2,iVar1,1,0x2c6,&DAT_67fa9670,iVar3);
    iVar2 = iVar1;
  }
  if ((*(int *)(param_1 + 0x58) != 0) && (iVar1 = FUN_67fb107e(), iVar1 < 0)) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fa9674,0,1,6,iVar1,1,0x2d0,&DAT_67fa9670,iVar3);
    iVar2 = iVar1;
  }
  return iVar2;
}

