// FUN_68077bee @ 0x68077bee (292 bytes)

int FUN_68077bee(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  *param_6 = 0;
  iVar1 = FUN_67ff8420(param_1,param_3,param_4,param_5,param_6,param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar7 = *param_6;
    iVar6 = 0;
    iVar1 = iVar7;
    do {
      iVar6 = FUN_6807782a(param_1,param_2,iVar6);
      if (iVar6 == 0) break;
      uVar2 = *(uint *)(iVar6 + 0x1c);
      if (uVar2 != 0xffffffff) {
        if ((param_4 < uVar2) || (*(int *)(iVar6 + 0x14) + uVar2 < param_4 + iVar7)) {
          if ((uVar2 < param_4) || (param_4 + iVar7 < uVar2 + *(int *)(iVar6 + 0x14))) {
            if ((uVar2 <= param_4) || (uVar8 = param_4 + iVar7, uVar8 <= uVar2)) {
LAB_68077cbe:
              if (uVar2 < param_4) {
                uVar8 = uVar2 + *(int *)(iVar6 + 0x14);
                if ((param_4 < uVar8) && (uVar8 <= param_4 + iVar7)) {
                  FUN_6807f378(param_3,(param_4 - uVar2 << *(sbyte *)(param_1 + 0x2e)) +
                                       *(int *)(iVar6 + 4),
                               *(int *)(iVar6 + 0x14) - (param_4 - uVar2) <<
                               *(sbyte *)(param_1 + 0x2e));
                  iVar3 = *(int *)(iVar6 + 0x14);
                  iVar4 = param_4 - *(int *)(iVar6 + 0x1c);
                  goto LAB_68077cee;
                }
              }
              goto LAB_68077cf4;
            }
            uVar5 = uVar2 + *(int *)(iVar6 + 0x14);
            if (uVar5 < uVar8) goto LAB_68077cbe;
            FUN_6807f378(param_3 + (uVar2 - param_4 << *(sbyte *)(param_1 + 0x2e)),
                         *(undefined4 *)(iVar6 + 4),
                         *(int *)(iVar6 + 0x14) - (uVar5 - uVar8) << *(sbyte *)(param_1 + 0x2e));
            iVar3 = *(int *)(iVar6 + 0x14);
            iVar4 = (*(int *)(iVar6 + 0x1c) + iVar3) - uVar8;
LAB_68077cee:
            iVar3 = iVar3 - iVar4;
          }
          else {
            FUN_6807f378(param_3 + (uVar2 - param_4 << *(sbyte *)(param_1 + 0x2e)),
                         *(undefined4 *)(iVar6 + 4),
                         *(int *)(iVar6 + 0x14) << *(sbyte *)(param_1 + 0x2e));
            iVar3 = *(int *)(iVar6 + 0x14);
          }
          iVar1 = iVar1 - iVar3;
        }
        else {
          FUN_6807f378(param_3,(param_4 - uVar2 << *(sbyte *)(param_1 + 0x2e)) + *(int *)(iVar6 + 4)
                       ,iVar7 << *(sbyte *)(param_1 + 0x2e));
          iVar1 = iVar1 - iVar7;
        }
      }
LAB_68077cf4:
    } while (iVar1 != 0);
    if ((*param_6 == param_5) || (*param_6 + param_4 == *(int *)(param_1 + 0x14))) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0x11;
    }
  }
  return iVar1;
}

