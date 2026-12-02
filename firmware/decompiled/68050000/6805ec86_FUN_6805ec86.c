// FUN_6805ec86 @ 0x6805ec86 (382 bytes)

int FUN_6805ec86(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  *param_6 = 0;
  uVar1 = FUN_6805dce2(param_1);
  iVar2 = FUN_6805e3d2(param_1,param_3,param_4,param_5,uVar1,param_6);
  if (iVar2 == 0) {
    iVar8 = *param_6;
    iVar7 = 0;
    iVar2 = iVar8;
    do {
      iVar7 = FUN_6805e9a4(param_1,param_2,iVar7);
      if (iVar7 == 0) break;
      uVar3 = *(uint *)(iVar7 + 0x18);
      if (uVar3 != 0xffffffff) {
        if ((param_4 < uVar3) || (*(int *)(iVar7 + 0x14) + uVar3 < param_4 + iVar8)) {
          if ((uVar3 < param_4) || (param_4 + iVar8 < *(int *)(iVar7 + 0x14) + uVar3)) {
            if ((param_4 < uVar3) &&
               ((uVar4 = param_4 + iVar8, uVar3 < uVar4 && (uVar4 <= uVar3 + *(int *)(iVar7 + 0x14))
                ))) {
              uVar3 = FUN_6805dd30(param_1);
              iVar5 = uVar4 - *(int *)(iVar7 + 0x18) << (uVar3 & 0xff);
              uVar3 = FUN_6805dd30(param_1);
              FUN_6807f378((*(int *)(iVar7 + 0x18) - param_4 << (uVar3 & 0xff)) + param_3,
                           *(undefined4 *)(iVar7 + 4),iVar5);
              iVar5 = *(int *)(iVar7 + 0x14);
              iVar6 = (*(int *)(iVar7 + 0x18) + iVar5) - uVar4;
            }
            else {
              if ((param_4 <= uVar3) ||
                 ((uVar3 = uVar3 + *(int *)(iVar7 + 0x14), uVar3 <= param_4 ||
                  (param_4 + iVar8 < uVar3)))) goto LAB_6805eddc;
              uVar3 = FUN_6805dd30(param_1);
              iVar5 = *(int *)(iVar7 + 0x14);
              iVar6 = *(int *)(iVar7 + 0x18);
              uVar4 = FUN_6805dd30(param_1);
              FUN_6807f378(param_3,(param_4 - *(int *)(iVar7 + 0x18) << (uVar4 & 0xff)) +
                                   *(int *)(iVar7 + 4),iVar5 - (param_4 - iVar6) << (uVar3 & 0xff));
              iVar5 = *(int *)(iVar7 + 0x14);
              iVar6 = param_4 - *(int *)(iVar7 + 0x18);
            }
            iVar5 = iVar5 - iVar6;
          }
          else {
            uVar3 = FUN_6805dd30(param_1);
            iVar5 = *(int *)(iVar7 + 0x14);
            uVar4 = FUN_6805dd30(param_1);
            FUN_6807f378((*(int *)(iVar7 + 0x18) - param_4 << (uVar4 & 0xff)) + param_3,
                         *(undefined4 *)(iVar7 + 4),iVar5 << (uVar3 & 0xff));
            iVar5 = *(int *)(iVar7 + 0x14);
          }
          iVar2 = iVar2 - iVar5;
        }
        else {
          uVar3 = FUN_6805dd30(param_1);
          uVar4 = FUN_6805dd30(param_1);
          FUN_6807f378(param_3,(param_4 - *(int *)(iVar7 + 0x18) << (uVar4 & 0xff)) +
                               *(int *)(iVar7 + 4),iVar8 << (uVar3 & 0xff));
          iVar2 = iVar2 - iVar8;
        }
      }
LAB_6805eddc:
    } while (iVar2 != 0);
    if ((*param_6 == param_5) ||
       (iVar2 = FUN_6805dd00(param_1), iVar2 == *(int *)(iVar7 + 0x18) + *param_6)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0xb;
    }
  }
  return iVar2;
}

