// FUN_6806b0ee @ 0x6806b0ee (140 bytes)

undefined4 FUN_6806b0ee(int param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == (int *)0x0)) ||
     (param_4 == (int *)0x0)) {
    uVar6 = 10;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    uVar1 = FUN_6807f41c(param_1);
    if (2 < uVar1) {
      uVar3 = uVar1;
      do {
        uVar3 = uVar3 - 1;
        if ((uVar3 == 0) || (uVar3 < uVar1 - 3)) {
          if (*(char *)(param_1 + uVar3) != '.') {
            uVar3 = uVar1;
          }
          break;
        }
      } while (*(char *)(param_1 + uVar3) != '.');
      iVar2 = uVar3 - 1;
      *param_4 = iVar2;
      iVar5 = 1;
      iVar4 = 0;
      while ((iVar2 != 0 && (uVar1 = (int)*(char *)(param_1 + iVar2) - 0x30, uVar1 < 10))) {
        iVar4 = uVar1 * iVar5 + iVar4;
        iVar2 = iVar2 + -1;
        iVar5 = iVar5 * 10;
      }
      if ((iVar4 != 0) && (*(char *)(param_1 + iVar2) == '~')) {
        *param_3 = iVar2;
        *param_2 = iVar4;
        return 0;
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}

