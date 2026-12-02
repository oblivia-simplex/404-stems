// FUN_68087d88 @ 0x68087d88 (246 bytes)

void FUN_68087d88(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (0 < (int)uVar2) {
    uVar6 = param_2;
    if ((int)uVar2 <= (int)param_2) {
      uVar6 = uVar2 - 1;
    }
    if ((int)param_2 < 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar6 = 0;
      do {
        iVar5 = *(int *)(param_1 + 0x39c + uVar6 * 4);
        if (((iVar5 != 0) && (*(char *)(iVar5 + 0x37) != '\0')) && (*(char *)(iVar5 + 0x68) == '\0')
           ) goto LAB_68087dda;
        uVar6 = uVar6 + 1;
      } while (uVar2 != uVar6);
    }
    else {
      iVar5 = *(int *)(param_1 + uVar6 * 4 + 0x39c);
      if (*(char *)(iVar5 + 0x37) != '\0') {
LAB_68087dda:
        if (*(char *)(iVar5 + 0x68) == '\0') {
LAB_68087e1e:
          uVar2 = *(uint *)(param_1 + 8);
          if (((-1 < (int)uVar2) &&
              (iVar3 = *(int *)(param_1 + uVar2 * 4 + 0x39c), uVar2 != uVar6 || iVar5 != iVar3)) &&
             ((-1 < (int)uVar2 && ((iVar3 != 0 && (*(char *)(iVar3 + 0x54) != '\0')))))) {
            FUN_68039440();
          }
          *(int *)(param_1 + 0xb9c) = iVar5;
          *(uint *)(param_1 + 4) = uVar6;
          *(uint *)(param_1 + 8) = uVar6;
          if (*(char *)(param_1 + 0xc56) == '\0') {
            return;
          }
          FUN_68039cb0(iVar5);
          uVar4 = FUN_6805c518(iVar5);
          FUN_68091d38(0x82e4d2b8,uVar4);
          FUN_68091d48(0x802499b0);
          return;
        }
      }
      if (0x7fffffff < uVar6) {
        uVar6 = *(uint *)(param_1 + 8);
      }
      if (0 < (int)uVar6) {
        uVar2 = uVar6;
        do {
          iVar5 = *(int *)(param_1 + 0x398 + uVar2 * 4);
          uVar6 = uVar2 - 1;
          if (((iVar5 != 0) && (*(char *)(iVar5 + 0x37) != '\0')) &&
             (*(char *)(iVar5 + 0x68) == '\0')) {
            if ((int)uVar2 < 1) {
              return;
            }
            goto LAB_68087e1e;
          }
          bVar1 = 1 < (int)uVar2;
          uVar2 = uVar6;
        } while (bVar1);
      }
    }
  }
  return;
}

