// FUN_68091e10 @ 0x68091e10 (106 bytes)

int FUN_68091e10(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  puVar3 = (undefined4 *)thunk_FUN_680a8728(8);
  if (puVar3 == (undefined4 *)0x0) {
    return -1;
  }
  *puVar3 = param_2;
  puVar3[1] = 0;
  piVar6 = (int *)(param_1 + 4);
  if (*piVar6 == 0) {
    iVar4 = 0;
  }
  else {
    piVar6 = (int *)(*piVar6 + 4);
    iVar5 = *piVar6;
    if (iVar5 == 0) {
      iVar4 = 1;
    }
    else {
      iVar2 = 2;
      do {
        iVar4 = iVar2;
        piVar6 = (int *)(iVar5 + 4);
        if (*piVar6 == 0) goto LAB_68091e74;
        piVar6 = (int *)(*piVar6 + 4);
        if (*piVar6 == 0) {
          iVar4 = iVar4 + 1;
          goto LAB_68091e74;
        }
        piVar6 = (int *)(*piVar6 + 4);
        if (*piVar6 == 0) {
          iVar4 = iVar4 + 2;
          goto LAB_68091e74;
        }
        piVar6 = (int *)(*piVar6 + 4);
        iVar5 = *piVar6;
        iVar2 = iVar4 + 4;
      } while (iVar5 != 0);
      iVar4 = iVar4 + 3;
    }
  }
LAB_68091e74:
  sVar1 = *(short *)(param_1 + 0xc);
  *piVar6 = (int)puVar3;
  *(short *)(param_1 + 0xc) = sVar1 + 1;
  return iVar4;
}

