// FUN_68077de4 @ 0x68077de4 (534 bytes)

int FUN_68077de4(int param_1,undefined4 *param_2,int param_3,uint param_4,int param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  
  iVar7 = 0;
  uVar1 = param_4 + param_5;
  *param_6 = 0;
  iVar10 = param_5;
  iVar3 = param_1;
  uVar5 = param_4;
  do {
    iVar7 = FUN_6807782a(param_1,param_2,iVar7);
    if (iVar7 == 0) {
      if (iVar10 != 0) goto LAB_68077fbe;
      goto LAB_68077fb6;
    }
    uVar2 = *(uint *)(iVar7 + 0x1c);
    if (uVar2 != 0xffffffff) {
      if ((uVar2 <= param_4) && (uVar1 <= uVar2 + *(int *)(iVar7 + 0x14))) {
        FUN_6807f378((param_4 - *(int *)(iVar7 + 0x1c) << *(sbyte *)(param_1 + 0x2e)) +
                     *(int *)(iVar7 + 4),param_3,param_5 << *(sbyte *)(param_1 + 0x2e),
                     *(int *)(iVar7 + 4),uVar1,iVar3,param_2,param_3,uVar5);
        *param_6 = *param_6 + iVar10;
        iVar10 = 0;
        iVar3 = param_4 - *(int *)(iVar7 + 0x1c) << *(sbyte *)(param_1 + 0x2e);
        uVar5 = iVar3 + *(int *)(iVar7 + 4);
        uVar1 = *(int *)(iVar7 + 4) + iVar3 + (param_5 + -1 << *(sbyte *)(param_1 + 0x2e));
        if (*(uint *)(iVar7 + 0xc) != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar5) {
            uVar5 = 0;
          }
          if (uVar1 <= *(uint *)(iVar7 + 0x10)) {
            uVar1 = 0;
          }
        }
        FUN_680784fe(iVar7,uVar5,uVar1);
        *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(param_1 + 0xaa068);
        goto LAB_68077fb6;
      }
      if ((uVar2 < param_4) || (uVar1 < uVar2 + *(int *)(iVar7 + 0x14))) {
        if ((param_4 < uVar2) && (uVar2 < uVar1)) {
          uVar6 = uVar2 + *(int *)(iVar7 + 0x14);
          if (uVar1 <= uVar6) {
            FUN_6807f378(*(undefined4 *)(iVar7 + 4),
                         (uVar2 - param_4 << *(sbyte *)(param_1 + 0x2e)) + param_3,
                         *(int *)(iVar7 + 0x14) - (uVar6 - uVar1) << *(sbyte *)(param_1 + 0x2e),
                         *(undefined4 *)(iVar7 + 4),uVar1,iVar3,param_2,param_3,uVar5);
            iVar4 = uVar1 - *(int *)(iVar7 + 0x1c);
            iVar10 = iVar10 - iVar4;
            *param_6 = *param_6 + iVar4;
            uVar2 = *(uint *)(iVar7 + 4);
            uVar6 = ((uVar1 - *(int *)(iVar7 + 0x1c)) + -1 << *(sbyte *)(param_1 + 0x2e)) + uVar2;
            if ((*(uint *)(iVar7 + 0x10) != 0) && (uVar6 <= *(uint *)(iVar7 + 0x10))) {
              uVar6 = 0;
            }
            goto LAB_68077f3e;
          }
        }
        if (uVar2 < param_4) {
          uVar6 = uVar2 + *(int *)(iVar7 + 0x14);
          if ((param_4 < uVar6) && (uVar6 <= uVar1)) {
            uVar6 = (uint)*(byte *)(param_1 + 0x2e);
            FUN_6807f378((param_4 - uVar2 << uVar6) + *(int *)(iVar7 + 4),param_3,
                         *(int *)(iVar7 + 0x14) - (param_4 - uVar2) << uVar6,uVar6,uVar1,iVar3,
                         param_2,param_3,uVar5);
            iVar4 = *(int *)(iVar7 + 0x14) - (param_4 - *(int *)(iVar7 + 0x1c));
            *param_6 = *param_6 + iVar4;
            iVar10 = iVar10 - iVar4;
            uVar2 = (param_4 - *(int *)(iVar7 + 0x1c) << *(sbyte *)(param_1 + 0x2e)) +
                    *(int *)(iVar7 + 4);
            if ((*(uint *)(iVar7 + 0xc) != 0) && (*(uint *)(iVar7 + 0xc) <= uVar2)) {
              uVar2 = 0;
            }
            uVar6 = (*(int *)(iVar7 + 0x14) + -1 << *(sbyte *)(param_1 + 0x2e)) +
                    *(int *)(iVar7 + 4);
            goto LAB_68077f3e;
          }
        }
      }
      else {
        FUN_6807f378(*(undefined4 *)(iVar7 + 4),
                     (uVar2 - param_4 << *(sbyte *)(param_1 + 0x2e)) + param_3,
                     *(int *)(iVar7 + 0x14) << *(sbyte *)(param_1 + 0x2e),param_3,uVar1,iVar3,
                     param_2,param_3,uVar5);
        iVar4 = *(int *)(iVar7 + 0x14);
        *param_6 = *param_6 + iVar4;
        iVar10 = iVar10 - iVar4;
        uVar2 = *(uint *)(iVar7 + 4);
        uVar6 = (*(int *)(iVar7 + 0x14) + -1 << *(sbyte *)(param_1 + 0x2e)) + uVar2;
LAB_68077f3e:
        FUN_680784fe(iVar7,uVar2,uVar6);
        *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(param_1 + 0xaa068);
      }
    }
    if (iVar10 == 0) {
LAB_68077fb6:
      if ((*(byte *)(param_1 + 0xaa048) & 1) != 0) {
LAB_68077fbe:
        iVar3 = FUN_67ff83ca(param_1,param_3,param_4,param_5,param_6);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (((*(byte *)(param_1 + 0xaa048) & 1) != 0) && (param_5 != iVar10)) {
          pbVar9 = (byte *)*param_2;
          pbVar8 = pbVar9;
          do {
            if ((*pbVar8 & 1) == 0) {
              return 0;
            }
            FUN_68078512(pbVar8);
            pbVar8 = *(byte **)(pbVar8 + 0x24);
          } while (pbVar8 != pbVar9);
        }
      }
      return 0;
    }
  } while( true );
}

