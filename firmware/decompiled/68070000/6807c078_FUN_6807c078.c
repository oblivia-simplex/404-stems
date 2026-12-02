// FUN_6807c078 @ 0x6807c078 (184 bytes)

void FUN_6807c078(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5,
                 uint *param_6,int *param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_40;
  int local_3c [2];
  undefined4 local_34;
  uint uStack_30;
  uint uStack_2c;
  uint local_28;
  
  uVar3 = 0xffffffff;
  bVar1 = true;
  uVar8 = 0xffffffff;
  local_40 = 0;
  local_3c[0] = -1;
  uVar5 = 0;
  uVar6 = 0;
  local_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
  iVar2 = FUN_6807bfc2(param_1,&local_40,param_2);
  if (iVar2 == 0) {
    *(undefined2 *)(local_40 + 2) = 0;
    do {
      uVar4 = uVar3;
      uVar7 = uVar6;
      if (param_3 < param_2) break;
      iVar2 = FUN_6807bf90(local_34,param_2,local_3c,&local_40);
      if (iVar2 != 0) {
LAB_6807c0ec:
        param_2 = param_2 + 1;
        break;
      }
      if (local_3c[0] == 0) {
        uVar4 = uVar8;
        if (uVar8 == 0xffffffff) {
          uVar4 = param_2;
        }
        uVar5 = uVar5 + 1;
        uVar7 = uVar5;
        uVar8 = uVar4;
        if (local_28 <= uVar5) goto LAB_6807c0ec;
      }
      else if (uVar8 != 0xffffffff) {
        if (param_5 == 1) {
          bVar1 = false;
          uVar3 = uVar8;
          uVar6 = uVar5;
        }
        else if (uVar6 < uVar5) {
          uVar3 = uVar8;
          uVar6 = uVar5;
        }
        uVar5 = 0;
        uVar8 = 0xffffffff;
      }
      param_2 = param_2 + 1;
      uVar4 = uVar3;
      uVar7 = uVar6;
    } while (bVar1);
    uVar3 = uVar4;
    uVar6 = uVar7;
    if (((param_3 < param_2) && (uVar8 != 0xffffffff)) && ((param_5 == 1 || (uVar7 < uVar5)))) {
      uVar3 = uVar8;
      uVar6 = uVar5;
    }
  }
  *param_6 = uVar3;
  *param_7 = uVar3 + uVar6 + -1;
  return;
}

