// FUN_68085038 @ 0x68085038 (424 bytes)

int FUN_68085038(short param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  short sVar9;
  int iVar10;
  short *psVar11;
  
  psVar5 = (short *)FUN_68074578();
  if (psVar5 == (short *)0x0) {
    return -0x6a;
  }
  sVar9 = -1;
  iVar4 = *psVar5 * 0x10;
  psVar11 = (short *)(&DAT_83539498 + iVar4);
  if ((*(short *)(iVar4 + -0x7cac6b66) != 0) && (*(short *)(iVar4 + -0x7cac6b66) != param_1)) {
    sVar9 = -0x68;
    goto switchD_6808508e_default;
  }
  switch(param_3) {
  case 7:
    FUN_67fe4360(psVar11,psVar5,(int)(short)(0x200 / (int)*psVar11));
    goto LAB_680850b6;
  case 8:
    if (*(int *)(psVar5 + 2) == 0) break;
LAB_680850b6:
    iVar4 = FUN_67fe43b8(psVar11,psVar5,param_2);
    return iVar4;
  case 9:
    iVar3 = FUN_67feadf8(psVar11,psVar5);
    if (iVar3 == 1) {
LAB_67fd8c98:
      piVar8 = *(int **)(psVar5 + 2);
      sVar2 = *psVar11;
      sVar9 = psVar5[1];
      iVar7 = (int)sVar9;
      *(undefined1 *)(iVar4 + -0x7cac6b5b) = 2;
      iVar3 = FUN_680743c0(piVar8);
      iVar10 = (int)sVar9 * (int)sVar2 + iVar3;
      *(ushort *)((int)piVar8 + 10) =
           *(short *)((int)piVar8 + 10) - (ushort)*(byte *)(iVar3 + iVar7 * sVar2);
      FUN_680743e8(param_2,iVar10,(int)sVar2);
      sVar9 = (short)piVar8[2];
      iVar4 = *(int *)(&DAT_835394a0 + iVar4);
      sVar6 = sVar9 + -1;
      *(short *)(piVar8 + 2) = sVar6;
      if (iVar4 != 0) {
        iVar3 = piVar8[1];
        if (iVar3 == 0) {
          if ((sVar6 == 0) && (iVar3 = *piVar8, iVar3 != 0)) {
            do {
              if (piVar8 == *(int **)(iVar4 + 4)) {
                sVar9 = *(short *)(iVar4 + 2);
                if (sVar9 == 0) {
                  sVar9 = *(short *)(iVar3 + 8);
                  *(int *)(iVar4 + 4) = iVar3;
                }
                else {
                  if (sVar9 <= iVar7) goto LAB_67fd8d4e;
                  sVar9 = sVar9 + -1;
                }
                *(short *)(iVar4 + 2) = sVar9;
              }
LAB_67fd8d4e:
              iVar4 = *(int *)(iVar4 + 0xc);
            } while (iVar4 != 0);
          }
          else {
            do {
              if (piVar8 == *(int **)(iVar4 + 4)) {
                sVar1 = *(short *)(iVar4 + 2);
                if ((short)(sVar9 + -1) == sVar1) {
                  *(short *)(iVar4 + 2) = sVar6;
                  if (sVar6 == 0) {
                    *(undefined4 *)(iVar4 + 4) = 0;
                  }
                }
                else if (iVar7 < sVar1) {
                  *(short *)(iVar4 + 2) = sVar1 + -1;
                }
              }
              iVar4 = *(int *)(iVar4 + 0xc);
            } while (iVar4 != 0);
          }
        }
        else {
          do {
            if (piVar8 == *(int **)(iVar4 + 4)) {
              sVar1 = *(short *)(iVar4 + 2);
              if ((short)(sVar9 + -1) == sVar1) {
                *(int *)(iVar4 + 4) = iVar3;
                *(undefined2 *)(iVar4 + 2) = 0;
              }
              else if (iVar7 < sVar1) {
                *(short *)(iVar4 + 2) = sVar1 + -1;
              }
            }
            iVar4 = *(int *)(iVar4 + 0xc);
          } while (iVar4 != 0);
        }
      }
      if (sVar6 < 1) {
        FUN_67fdb2d8(psVar11,piVar8);
        return 1;
      }
      FUN_67fdb350(iVar10,(int)sVar2);
      return 1;
    }
    break;
  case 10:
    if ((*(int *)(psVar5 + 2) != 0) && (psVar5[1] < *(short *)(*(int *)(psVar5 + 2) + 8)))
    goto LAB_67fd8c98;
  }
switchD_6808508e_default:
  return (int)sVar9;
}

