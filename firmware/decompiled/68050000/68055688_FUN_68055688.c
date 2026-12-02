// FUN_68055688 @ 0x68055688 (356 bytes)

undefined4
FUN_68055688(int param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6,
            uint *param_7,int *param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  bVar1 = true;
  uVar6 = 0xffffffff;
  uVar2 = 0;
  uVar8 = 0;
  uVar11 = 0xffffffff;
LAB_680557ca:
  do {
    if (param_3 < param_2) break;
    uVar7 = param_2 & 0x1f;
    uVar9 = *(uint *)(*(int *)(param_1 + 0xc) + (param_2 >> 5) * 4);
    if (uVar9 == 0) {
      if (uVar6 != 0xffffffff) {
        if (*param_6 <= uVar2) {
          if (param_5 == 3) {
            bVar1 = false;
            uVar8 = uVar2;
            uVar11 = uVar6;
          }
          else if (uVar8 < uVar2) {
            uVar8 = uVar2;
            uVar11 = uVar6;
          }
        }
        uVar2 = 0;
        uVar6 = 0xffffffff;
      }
      iVar5 = 0x20 - uVar7;
LAB_68055702:
      param_2 = param_2 + iVar5;
    }
    else {
      if (uVar9 == 0xffffffff) {
        if (uVar6 == 0xffffffff) {
          uVar6 = param_2;
        }
        iVar5 = 0x20 - uVar7;
        uVar2 = uVar2 + iVar5;
        if (param_4 <= uVar2) {
          bVar1 = false;
          uVar8 = uVar2;
          uVar11 = uVar6;
        }
        goto LAB_68055702;
      }
      while (bVar1) {
        if (0x1f < uVar7) {
          if (uVar6 == 0xffffffff) goto LAB_680557b2;
          if ((*param_6 <= uVar2) && ((param_5 == 3 || (uVar8 < uVar2)))) {
            uVar8 = uVar2;
            uVar11 = uVar6;
          }
          goto LAB_680557ca;
        }
        if ((uVar9 >> (uVar7 & 0xff) & 1) == 0) {
          if (uVar6 != 0xffffffff) {
            if (*param_6 <= uVar2) {
              if (param_5 == 3) {
                bVar1 = false;
                uVar8 = uVar2;
                uVar11 = uVar6;
              }
              else if (uVar8 < uVar2) {
                uVar8 = uVar2;
                uVar11 = uVar6;
              }
            }
            uVar2 = 0;
            uVar6 = 0xffffffff;
          }
        }
        else {
          if (uVar6 == 0xffffffff) {
            uVar6 = param_2;
          }
          uVar2 = uVar2 + 1;
          if (param_4 <= uVar2) {
            bVar1 = false;
            uVar8 = uVar2;
            uVar11 = uVar6;
          }
        }
        uVar3 = param_2 + 1;
        uVar7 = uVar7 + 1;
        if (uVar6 == 0xffffffff) {
          uVar10 = *param_6;
          uVar4 = (param_2 + uVar10) - param_6[1];
          uVar4 = (param_2 + uVar10) - (uVar4 - uVar10 * (uVar4 / uVar10));
          uVar7 = uVar7 + (uVar4 - uVar3);
          uVar3 = uVar4;
          if (0x1f < uVar7) {
            iVar5 = uVar4 - uVar7;
            uVar7 = 0x20;
            uVar3 = iVar5 + 0x20;
          }
        }
        param_2 = uVar3;
        if (param_3 < uVar3) {
          uVar7 = 0x20;
        }
      }
    }
    if (uVar6 == 0xffffffff) {
LAB_680557b2:
      uVar7 = *param_6;
      iVar5 = (param_2 - 1) + uVar7;
      uVar9 = iVar5 - param_6[1];
      param_2 = iVar5 - (uVar9 - uVar7 * (uVar9 / uVar7));
    }
  } while (bVar1);
  uVar6 = *param_6;
  *param_7 = uVar11;
  *param_8 = uVar6 * (uVar8 / uVar6);
  return 0;
}

