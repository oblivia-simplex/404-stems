// FUN_6815bf88 @ 0x6815bf88 (416 bytes)

void FUN_6815bf88(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  uVar3 = *(uint *)(param_1 + 8);
  if (((int)uVar3 < 0) || (uVar4 = *(uint *)(param_1 + 0xc), (int)uVar4 < 1)) {
    return;
  }
  iVar7 = -1;
  piVar8 = (int *)(param_1 + uVar3 * 4 + 0x39c);
  uVar6 = 0;
  iVar1 = *piVar8;
  uVar2 = 0xffffffff;
  do {
    if ((((((uVar3 != uVar6) && (iVar5 = *(int *)(param_1 + uVar6 * 4 + 0x39c), iVar5 != 0)) &&
          (*(char *)(iVar5 + 0x37) != '\0')) &&
         ((*(char *)(iVar5 + 0x68) == '\0' && (*(int *)(iVar1 + 4) <= *(int *)(iVar5 + 0xc))))) &&
        (*(int *)(iVar5 + 4) <= *(int *)(iVar1 + 0xc))) &&
       ((*(int *)(iVar5 + 0x10) < *(int *)(iVar1 + 8) &&
        (iVar5 = *(int *)(iVar1 + 8) - *(int *)(iVar5 + 0x10), iVar7 < 0 || iVar5 < iVar7)))) {
      uVar2 = uVar6;
      iVar7 = iVar5;
    }
    uVar6 = uVar6 + 1;
  } while (uVar4 != uVar6);
  if ((int)uVar2 < 0) {
    if ((int)uVar4 < 1) {
      return;
    }
    iVar1 = *piVar8;
    iVar7 = -1;
    uVar6 = 0;
    uVar2 = 0xffffffff;
    do {
      if ((((uVar3 != uVar6) && (iVar5 = *(int *)(param_1 + 0x39c + uVar6 * 4), iVar5 != 0)) &&
          (*(char *)(iVar5 + 0x37) != '\0')) &&
         (((*(char *)(iVar5 + 0x68) == '\0' &&
           (*(int *)(iVar1 + 4) + -0x10 <= *(int *)(iVar5 + 0xc))) &&
          ((*(int *)(iVar5 + 4) <= *(int *)(iVar1 + 0xc) + 0x10 &&
           ((*(int *)(iVar5 + 0x10) < *(int *)(iVar1 + 8) &&
            (iVar5 = *(int *)(iVar1 + 8) - *(int *)(iVar5 + 0x10), iVar5 < iVar7 || iVar7 < 0)))))))
         ) {
        uVar2 = uVar6;
        iVar7 = iVar5;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
    if (0x7fffffff < uVar2) {
      if ((int)uVar4 < 1) {
        return;
      }
      iVar1 = *piVar8;
      iVar7 = -1;
      uVar6 = 0;
      uVar2 = 0xffffffff;
      do {
        if ((((uVar3 != uVar6) && (iVar5 = *(int *)(param_1 + 0x39c + uVar6 * 4), iVar5 != 0)) &&
            (*(char *)(iVar5 + 0x37) != '\0')) &&
           (((*(char *)(iVar5 + 0x68) == '\0' &&
             (*(int *)(iVar1 + 4) + -0x20 <= *(int *)(iVar5 + 0xc))) &&
            ((*(int *)(iVar5 + 4) <= *(int *)(iVar1 + 0xc) + 0x20 &&
             ((*(int *)(iVar5 + 0x10) < *(int *)(iVar1 + 8) &&
              (iVar5 = *(int *)(iVar1 + 8) - *(int *)(iVar5 + 0x10), iVar7 < 0 || iVar5 < iVar7)))))
            ))) {
          uVar2 = uVar6;
          iVar7 = iVar5;
        }
        uVar6 = uVar6 + 1;
      } while (uVar4 != uVar6);
      if (0x7fffffff < uVar2) {
        return;
      }
    }
  }
  FUN_68087d88();
  return;
}

