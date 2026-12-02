// FUN_68074084 @ 0x68074084 (314 bytes)

void FUN_68074084(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int local_20;
  
  local_20 = 0;
  iVar5 = 0;
  if (((int)((uint)*(byte *)(param_1 + 0xaa0a0) << 0x1d) < 0) && (*(int *)(param_1 + 0x60) != -1)) {
    uVar2 = (param_3 - param_2) + 1;
    iVar3 = *(int *)(param_1 + 0x60) + uVar2;
    *(int *)(param_1 + 0x60) = iVar3;
    uVar1 = *(uint *)(param_1 + 0xaa130);
    if (uVar1 < 2) {
      *(int *)(param_1 + 100) = iVar3;
    }
    else if (*(int *)(param_1 + 100) != -1) {
      uVar4 = *(uint *)(param_1 + 0xaa134);
      if (param_2 < uVar4) {
        uVar2 = (param_3 - uVar4) + 1;
        param_2 = uVar4;
      }
      if (param_2 <= param_3) {
        uVar4 = param_2 - uVar4;
        if ((uVar4 == uVar1 * (uVar4 / uVar1)) && (uVar2 == uVar1 * (uVar2 / uVar1))) {
          iVar5 = uVar2 / uVar1 + *(int *)(param_1 + 100);
        }
        else {
          param_2 = param_2 - (uVar4 - uVar1 * (uVar4 / uVar1));
          if (uVar4 != uVar1 * (uVar4 / uVar1)) {
            uVar1 = uVar1 + (param_2 - 1);
            if (uVar1 <= *(int *)(param_1 + 0x48) + 1U) goto LAB_68074140;
            param_2 = *(int *)(param_1 + 0x48) + 2;
          }
          while( true ) {
            if (param_2 <= param_3) {
              uVar2 = *(uint *)(param_1 + 0xaa130);
              uVar1 = (param_3 - param_2) + 1;
              if (uVar2 <= uVar1) {
                uVar1 = uVar1 / uVar2;
                *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + uVar1;
                param_2 = uVar1 * uVar2 + param_2;
              }
            }
            if (param_3 < param_2) {
              return;
            }
            param_3 = *(int *)(param_1 + 0xaa130) + (param_2 - 1);
            if (*(int *)(param_1 + 0x48) + 1U < param_3) {
              return;
            }
            uVar1 = 0;
            while (param_2 <= param_3) {
              iVar3 = FUN_6807372c(param_1,param_2,&local_20);
              if ((iVar3 == 0) && (local_20 == 1)) {
                uVar1 = uVar1 + 1;
              }
              param_2 = param_2 + 1;
              if (iVar3 != 0) {
                return;
              }
            }
            bVar6 = false;
            if (*(uint *)(param_1 + 0xaa130) == uVar1) break;
            while( true ) {
              if (!bVar6) {
                return;
              }
LAB_68074140:
              if (uVar1 < param_2) break;
              iVar3 = FUN_6807372c(param_1,param_2,&local_20);
              if ((iVar3 == 0) && (local_20 == 1)) {
                iVar5 = iVar5 + 1;
              }
              param_2 = param_2 + 1;
              bVar6 = iVar3 == 0;
            }
            if (*(int *)(param_1 + 0xaa130) == iVar5) {
              *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
            }
          }
          iVar5 = *(int *)(param_1 + 100) + 1;
        }
        *(int *)(param_1 + 100) = iVar5;
      }
    }
  }
  return;
}

