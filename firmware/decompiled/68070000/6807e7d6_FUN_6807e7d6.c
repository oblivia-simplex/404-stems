// FUN_6807e7d6 @ 0x6807e7d6 (244 bytes)

void FUN_6807e7d6(int param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6,
                 int *param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_3c;
  int local_38;
  int local_34;
  uint uStack_30;
  uint uStack_2c;
  uint local_28;
  
  uVar6 = 0xffffffff;
  bVar1 = true;
  local_3c = 0;
  uVar9 = 0xffffffff;
  uVar7 = 0;
  uVar8 = 0;
  local_38 = -1;
  local_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
  iVar3 = FUN_6807bfc2(param_1,&local_3c,param_2);
  iVar2 = local_34;
  if (iVar3 == 0) {
    *(undefined2 *)(local_3c + 2) = 0;
    do {
      uVar4 = param_2;
      if (param_3 < param_2) break;
      iVar3 = FUN_6807bf90(local_34,param_2,&local_38,&local_3c);
      uVar4 = uVar8;
      uVar5 = uVar9;
      if (iVar3 == 0) {
        if (local_38 == 0) {
          if (uVar6 == 0xffffffff) {
            uVar6 = param_2;
          }
          uVar7 = uVar7 + 1;
          uVar4 = uVar7;
          uVar5 = uVar6;
          if (local_28 <= uVar7) goto LAB_6807e85a;
          goto LAB_6807e85e;
        }
        if (uVar6 == 0xffffffff) goto LAB_6807e85e;
        if (*(uint *)(iVar2 + 0xaa130) <= uVar7) {
          if (param_5 == 3) {
            bVar1 = false;
            uVar8 = uVar7;
            uVar9 = uVar6;
          }
          else if (uVar8 < uVar7) {
            uVar8 = uVar7;
            uVar9 = uVar6;
          }
        }
        uVar7 = 0;
        uVar6 = 0xffffffff;
LAB_6807e872:
        uVar4 = *(uint *)(iVar2 + 0xaa130);
        uVar5 = (uVar4 + param_2) - *(int *)(iVar2 + 0xaa134);
        uVar4 = (uVar4 + param_2) - (uVar5 - uVar4 * (uVar5 / uVar4));
      }
      else {
LAB_6807e85a:
        bVar1 = false;
        uVar8 = uVar4;
        uVar9 = uVar5;
LAB_6807e85e:
        uVar4 = param_2 + 1;
        if (uVar6 == 0xffffffff) goto LAB_6807e872;
      }
      param_2 = uVar4;
    } while (bVar1);
    if ((((param_3 < uVar4) && (uVar6 != 0xffffffff)) && (*(uint *)(iVar2 + 0xaa130) <= uVar7)) &&
       ((param_5 == 3 || (uVar8 < uVar7)))) {
      uVar8 = uVar7;
      uVar9 = uVar6;
    }
  }
  uVar6 = *(uint *)(iVar2 + 0xaa130);
  *param_6 = uVar9;
  *param_7 = uVar6 * (uVar8 / uVar6) + uVar9 + -1;
  return;
}

