// FUN_6807c8fa @ 0x6807c8fa (364 bytes)

int FUN_6807c8fa(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int local_30;
  int local_2c;
  
  uVar7 = 0;
  local_30 = 0;
  local_2c = -1;
  iVar1 = 0;
  if (((int)((uint)*(byte *)(param_1 + 0xaa0a0) << 0x1d) < 0) && (*(int *)(param_1 + 0x60) != -1)) {
    uVar6 = (param_3 - param_2) + 1;
    iVar3 = *(int *)(param_1 + 0x60) - uVar6;
    *(int *)(param_1 + 0x60) = iVar3;
    uVar2 = *(uint *)(param_1 + 0xaa130);
    if (uVar2 < 2) {
      *(int *)(param_1 + 100) = iVar3;
    }
    else if (*(int *)(param_1 + 100) != -1) {
      uVar4 = *(uint *)(param_1 + 0xaa134);
      if (param_2 < uVar4) {
        uVar6 = (param_3 - uVar4) + 1;
        param_2 = uVar4;
      }
      if (param_2 <= param_3) {
        uVar4 = param_2 - uVar4;
        if ((uVar4 != uVar2 * (uVar4 / uVar2)) || (uVar6 != uVar2 * (uVar6 / uVar2))) {
          uVar5 = param_2 - (uVar4 - uVar2 * (uVar4 / uVar2));
          if (uVar4 == uVar2 * (uVar4 / uVar2)) goto LAB_6807c9ec;
          uVar2 = uVar2 + (uVar5 - 1);
          if (*(int *)(param_1 + 0x48) + 1U < uVar2) {
            uVar5 = *(int *)(param_1 + 0x48) + 2;
            goto LAB_6807c9ec;
          }
          if (uVar2 <= param_3) {
            uVar6 = (uVar2 - param_2) + 1;
          }
          iVar1 = FUN_6807bfc2(param_1,&local_30,uVar5);
          bVar8 = iVar1 == 0;
          do {
            if (!bVar8) {
              return iVar1;
            }
            *(undefined2 *)(local_30 + 2) = 0;
            while (uVar5 <= uVar2) {
              iVar3 = FUN_6807bf90(param_1,uVar5,&local_2c,&local_30);
              if ((iVar3 == 0) && (local_2c != 0)) {
                uVar7 = uVar7 + 1;
              }
              uVar5 = uVar5 + 1;
              iVar1 = 0;
              if (iVar3 != 0) {
                return iVar3;
              }
            }
            if (uVar7 == uVar6) {
              *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
            }
LAB_6807c9ec:
            if (uVar5 <= param_3) {
              uVar6 = *(uint *)(param_1 + 0xaa130);
              uVar2 = (param_3 - uVar5) + 1;
              if (uVar6 <= uVar2) {
                uVar2 = uVar2 / uVar6;
                *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) - uVar2;
                uVar5 = uVar2 * uVar6 + uVar5;
              }
            }
            if (param_3 < uVar5) {
              return iVar1;
            }
            uVar6 = *(int *)(param_1 + 0xaa130) + (uVar5 - 1);
            if (*(int *)(param_1 + 0x48) + 1U < uVar6) {
              return iVar1;
            }
            uVar2 = (param_3 - uVar5) + 1;
            param_3 = 0;
            iVar1 = FUN_6807bfc2(param_1,&local_30,uVar5);
            if (iVar1 != 0) {
              return iVar1;
            }
            *(undefined2 *)(local_30 + 2) = 0;
            iVar1 = 0;
            do {
              if (uVar6 < uVar5) {
                bVar8 = false;
                if (param_3 == uVar2) {
                  iVar3 = *(int *)(param_1 + 100) + -1;
                  goto LAB_6807ca62;
                }
                break;
              }
              iVar1 = FUN_6807bf90(param_1,uVar5,&local_2c,&local_30);
              if ((iVar1 == 0) && (local_2c != 0)) {
                param_3 = param_3 + 1;
              }
              uVar5 = uVar5 + 1;
              bVar8 = false;
            } while (iVar1 == 0);
          } while( true );
        }
        iVar3 = *(int *)(param_1 + 100) - uVar6 / uVar2;
LAB_6807ca62:
        *(int *)(param_1 + 100) = iVar3;
      }
    }
  }
  return iVar1;
}

