// FUN_68073f4a @ 0x68073f4a (314 bytes)

void FUN_68073f4a(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int local_28;
  
  local_28 = 0;
  uVar6 = 0;
  if (((int)((uint)*(byte *)(param_1 + 0xaa0a0) << 0x1d) < 0) && (*(int *)(param_1 + 0x60) != -1)) {
    uVar5 = (param_3 - param_2) + 1;
    iVar2 = *(int *)(param_1 + 0x60) - uVar5;
    *(int *)(param_1 + 0x60) = iVar2;
    uVar1 = *(uint *)(param_1 + 0xaa130);
    if (uVar1 < 2) {
      *(int *)(param_1 + 100) = iVar2;
    }
    else if (*(int *)(param_1 + 100) != -1) {
      uVar3 = *(uint *)(param_1 + 0xaa134);
      if (param_2 < uVar3) {
        uVar5 = (param_3 - uVar3) + 1;
        param_2 = uVar3;
      }
      if (param_2 <= param_3) {
        uVar3 = param_2 - uVar3;
        if ((uVar3 == uVar1 * (uVar3 / uVar1)) && (uVar5 == uVar1 * (uVar5 / uVar1))) {
          iVar2 = *(int *)(param_1 + 100) - uVar5 / uVar1;
LAB_68074080:
          *(int *)(param_1 + 100) = iVar2;
        }
        else {
          uVar4 = param_2 - (uVar3 - uVar1 * (uVar3 / uVar1));
          if (uVar3 == uVar1 * (uVar3 / uVar1)) goto LAB_6807401e;
          uVar1 = uVar1 + (uVar4 - 1);
          if (*(int *)(param_1 + 0x48) + 1U < uVar1) {
            uVar4 = *(int *)(param_1 + 0x48) + 2;
            goto LAB_6807401e;
          }
          if (uVar1 <= param_3) {
            uVar5 = (uVar1 - param_2) + 1;
          }
          do {
            if (uVar1 < uVar4) {
              if (uVar6 == uVar5) {
                *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
              }
LAB_6807401e:
              if (uVar4 <= param_3) {
                uVar5 = *(uint *)(param_1 + 0xaa130);
                uVar1 = (param_3 - uVar4) + 1;
                if (uVar5 <= uVar1) {
                  uVar1 = uVar1 / uVar5;
                  *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) - uVar1;
                  uVar4 = uVar1 * uVar5 + uVar4;
                }
              }
              if (param_3 < uVar4) {
                return;
              }
              uVar5 = *(int *)(param_1 + 0xaa130) + (uVar4 - 1);
              if (*(int *)(param_1 + 0x48) + 1U < uVar5) {
                return;
              }
              iVar2 = param_3 - uVar4;
              param_3 = 0;
              uVar1 = iVar2 + 1;
              while (uVar4 <= uVar5) {
                iVar2 = FUN_6807372c(param_1,uVar4,&local_28);
                if ((iVar2 == 0) && (local_28 != 1)) {
                  param_3 = param_3 + 1;
                }
                uVar4 = uVar4 + 1;
                if (iVar2 != 0) {
                  return;
                }
              }
              bVar7 = false;
              if (param_3 == uVar1) {
                iVar2 = *(int *)(param_1 + 100) + -1;
                goto LAB_68074080;
              }
            }
            else {
              iVar2 = FUN_6807372c(param_1,uVar4,&local_28);
              if ((iVar2 == 0) && (local_28 != 1)) {
                uVar6 = uVar6 + 1;
              }
              uVar4 = uVar4 + 1;
              bVar7 = iVar2 == 0;
            }
          } while (bVar7);
        }
      }
    }
  }
  return;
}

