// FUN_6807ca66 @ 0x6807ca66 (364 bytes)

int FUN_6807ca66(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int local_28;
  int local_24;
  
  iVar6 = 0;
  local_28 = 0;
  local_24 = -1;
  iVar1 = 0;
  if (((int)((uint)*(byte *)(param_1 + 0xaa0a0) << 0x1d) < 0) && (*(int *)(param_1 + 0x60) != -1)) {
    uVar3 = (param_3 - param_2) + 1;
    iVar4 = *(int *)(param_1 + 0x60) + uVar3;
    *(int *)(param_1 + 0x60) = iVar4;
    uVar2 = *(uint *)(param_1 + 0xaa130);
    if (uVar2 < 2) {
      *(int *)(param_1 + 100) = iVar4;
    }
    else if (*(int *)(param_1 + 100) != -1) {
      uVar5 = *(uint *)(param_1 + 0xaa134);
      if (param_2 < uVar5) {
        uVar3 = (param_3 - uVar5) + 1;
        param_2 = uVar5;
      }
      if (param_2 <= param_3) {
        uVar5 = param_2 - uVar5;
        if ((uVar5 != uVar2 * (uVar5 / uVar2)) || (uVar3 != uVar2 * (uVar3 / uVar2))) {
          param_2 = param_2 - (uVar5 - uVar2 * (uVar5 / uVar2));
          if (uVar5 == uVar2 * (uVar5 / uVar2)) goto LAB_6807cb56;
          uVar2 = uVar2 + (param_2 - 1);
          if (*(int *)(param_1 + 0x48) + 1U < uVar2) {
            param_2 = *(int *)(param_1 + 0x48) + 2;
            goto LAB_6807cb56;
          }
          iVar1 = FUN_6807bfc2(param_1,&local_28,param_2);
          bVar7 = iVar1 == 0;
          do {
            if (!bVar7) {
              return iVar1;
            }
            *(undefined2 *)(local_28 + 2) = 0;
            while (param_2 <= uVar2) {
              iVar4 = FUN_6807bf90(param_1,param_2,&local_24,&local_28);
              if (local_24 == 0 && iVar4 == 0) {
                iVar6 = iVar6 + 1;
              }
              param_2 = param_2 + 1;
              iVar1 = 0;
              if (iVar4 != 0) {
                return iVar4;
              }
            }
            if (*(int *)(param_1 + 0xaa130) == iVar6) {
              *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
            }
LAB_6807cb56:
            if (param_2 <= param_3) {
              uVar3 = *(uint *)(param_1 + 0xaa130);
              uVar2 = (param_3 - param_2) + 1;
              if (uVar3 <= uVar2) {
                uVar2 = uVar2 / uVar3;
                *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + uVar2;
                param_2 = uVar2 * uVar3 + param_2;
              }
            }
            if (param_3 < param_2) {
              return iVar1;
            }
            param_3 = *(int *)(param_1 + 0xaa130) + (param_2 - 1);
            if (*(int *)(param_1 + 0x48) + 1U < param_3) {
              return iVar1;
            }
            uVar2 = 0;
            iVar1 = FUN_6807bfc2(param_1,&local_28,param_2);
            if (iVar1 != 0) {
              return iVar1;
            }
            *(undefined2 *)(local_28 + 2) = 0;
            iVar1 = 0;
            do {
              if (param_3 < param_2) {
                bVar7 = false;
                if (*(uint *)(param_1 + 0xaa130) == uVar2) {
                  iVar6 = *(int *)(param_1 + 100) + 1;
                  goto LAB_6807cbce;
                }
                break;
              }
              iVar1 = FUN_6807bf90(param_1,param_2,&local_24,&local_28);
              if (local_24 == 0 && iVar1 == 0) {
                uVar2 = uVar2 + 1;
              }
              param_2 = param_2 + 1;
              bVar7 = false;
            } while (iVar1 == 0);
          } while( true );
        }
        iVar6 = uVar3 / uVar2 + *(int *)(param_1 + 100);
LAB_6807cbce:
        *(int *)(param_1 + 100) = iVar6;
      }
    }
  }
  return iVar1;
}

