// FUN_68074708 @ 0x68074708 (992 bytes)

void FUN_68074708(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  
  iVar2 = FUN_67fdf578(0x82e0e980);
  if (iVar2 == param_3) {
    (*(code *)0xe669)(s_cannot_set_CUR_PAD_68074b90);
    return;
  }
  switch(param_2) {
  case 5:
  case 0xf:
  case 0x10:
    iVar2 = FUN_6809e370(param_3);
    if ((iVar2 != 0) && (iVar2 = FUN_6809e370(param_3), iVar2 != 0)) {
      FUN_6809cf38(0x80d4e630,0xffffffff,param_3);
      iVar2 = FUN_6809e458(param_3);
      if (iVar2 != 0) {
        FUN_6809e530();
      }
      iVar2 = FUN_6809e0e8(param_3);
      if (iVar2 != 0) {
        FUN_6809dfb0(iVar2,1);
      }
      FUN_6809e388(param_3);
    }
    if (param_2 == 7) goto code_r0x680747dc;
    if (param_2 == 6) goto code_r0x680747a6;
  default:
    if ((param_2 != 0xe) || (param_4 == 0)) {
      iVar2 = FUN_6809be88(0x80d4e630,param_2,param_3,param_4,param_5,param_6,param_7);
      bVar12 = param_2 == 4;
      if ((param_2 == 4) && (iVar2 != 0)) {
        iVar2 = FUN_6809f9e0(0x21);
        if ((iVar2 != 0) && (iVar2 = FUN_6809be40(), iVar2 != 5)) {
          iVar2 = prj_get_param(0x82e2cd08,0x7b,param_3);
          if (iVar2 == 0) {
            prj_set_param(0x82e2cd08,0x7b,2,param_3);
          }
          piVar7 = (int *)(param_1 + 4);
          bVar12 = *piVar7 == -1;
          if (!bVar12) {
            piVar7 = (int *)(param_1 + 8);
            bVar12 = *piVar7 == -1;
          }
          if (!bVar12) {
            piVar7 = (int *)(param_1 + 0xc);
            bVar12 = *piVar7 == -1;
          }
          if ((bVar12) || (piVar7 = (int *)(param_1 + 0x10), *piVar7 == -1)) {
            *piVar7 = param_3;
          }
          FUN_67fdfe38(param_1,param_3,0x7f,0,0);
        }
        bVar12 = true;
        iVar2 = 1;
      }
      goto LAB_68074800;
    }
    iVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    if (iVar2 == param_3) {
      uVar6 = 0;
    }
    else {
      iVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      if (iVar2 != param_3) break;
      uVar6 = 1;
    }
    iVar2 = FUN_6809a988(param_1,uVar6,param_3);
    if ((iVar2 == 0) && (iVar2 = FUN_6809e370(param_3), iVar2 != 0)) {
      FUN_6809cf38(0x80d4e630,0xffffffff,param_3);
      iVar2 = FUN_6809e458(param_3);
      if (iVar2 != 0) {
        FUN_6809e530();
      }
      iVar2 = FUN_6809e0e8(param_3);
      if (iVar2 != 0) {
        FUN_6809dfb0(iVar2,1);
      }
      FUN_6809e388(param_3);
    }
    break;
  case 6:
code_r0x680747a6:
    FUN_6809e370(param_3);
    FUN_6809cf38(0x80d4e630,0xffffffff,param_3);
    iVar2 = FUN_6809e458(param_3);
    if (iVar2 != 0) {
      FUN_6809e530();
    }
    iVar2 = FUN_67fe3960(param_3);
    if (iVar2 != 0) {
      FUN_67fe6960(iVar2,1);
    }
    break;
  case 7:
code_r0x680747dc:
    FUN_6814b338(param_1,param_3);
  }
  iVar2 = FUN_6809be88(0x80d4e630,param_2,param_3,param_4,param_5,param_6,param_7);
  bVar12 = false;
LAB_68074800:
  if ((((int)param_2 < 0xc) && (param_2 != 8)) && ((param_2 & 0xfffffffd) != 5 && iVar2 != 0)) {
    iVar2 = prj_get_param(0x82e2cd08,0x79,param_3);
    iVar3 = prj_get_param(0x82e2cd08,0x6d,param_3);
    if (iVar2 != 0) {
      piVar8 = (int *)(param_1 + 4);
      piVar9 = (int *)(param_1 + 8);
      piVar10 = (int *)(param_1 + 0xc);
      piVar7 = (int *)(param_1 + 0x10);
      if (iVar3 == 0) {
        iVar3 = 0;
        do {
          if (param_3 != iVar3) {
            prj_get_param(0x82e2cd08,0x6d,iVar3);
            iVar11 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
            if ((((iVar3 != iVar11) &&
                 (iVar11 = prm_get(&DAT_82e009d0,0xc4,0xffffffff), iVar3 != iVar11)) &&
                ((iVar11 = prj_get_param(0x82e2cd08,0x79,iVar3), iVar11 == iVar2 &&
                 ((bVar1 = FUN_6809be88(0x80d4e630,param_2,iVar3,param_4,param_5,0,0),
                  (bVar1 & bVar12) == 1 && (iVar11 = FUN_6809f9e0(0x21), iVar11 != 0)))))) &&
               (iVar11 = FUN_6809be40(), iVar11 != 5)) {
              iVar11 = prj_get_param(0x82e2cd08,0x7b,iVar3);
              if (iVar11 == 0) {
                prj_set_param(0x82e2cd08,0x7b,2,iVar3);
              }
              piVar4 = piVar8;
              if ((((*piVar8 == -1) || (piVar4 = piVar9, *piVar9 == -1)) ||
                  (piVar4 = piVar10, *piVar10 == -1)) || (piVar4 = piVar7, *piVar7 == -1)) {
                *piVar4 = iVar3;
              }
              FUN_67fdfe38(param_1,iVar3,0x7f,0,0);
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 0xa0);
      }
      else {
        iVar11 = 0;
        do {
          if (((((param_3 != iVar11) &&
                ((iVar5 = prj_get_param(0x82e2cd08,0x6d,iVar11), iVar3 != iVar5 || (iVar5 == 0))))
               && (iVar5 = prm_get(&DAT_82e009d0,0xc3,0xffffffff), iVar11 != iVar5)) &&
              ((iVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff), iVar11 != iVar5 &&
               (iVar5 = prj_get_param(0x82e2cd08,0x79,iVar11), iVar5 == iVar2)))) &&
             ((bVar1 = FUN_6809be88(0x80d4e630,param_2,iVar11,param_4,param_5,0,0),
              (bVar1 & bVar12) == 1 &&
              ((iVar5 = FUN_6809f9e0(0x21), iVar5 != 0 && (iVar5 = FUN_6809be40(), iVar5 != 5))))))
          {
            iVar5 = prj_get_param(0x82e2cd08,0x7b,iVar11);
            if (iVar5 == 0) {
              prj_set_param(0x82e2cd08,0x7b,2,iVar11);
            }
            piVar4 = piVar8;
            if (((*piVar8 == -1) || (piVar4 = piVar9, *piVar9 == -1)) ||
               (piVar4 = piVar10, *piVar10 == -1)) {
              *piVar4 = iVar11;
            }
            else if (*piVar7 == -1) {
              *piVar7 = iVar11;
            }
            FUN_67fdfe38(param_1,iVar11,0x7f,0,0);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != 0xa0);
      }
    }
  }
  return;
}

