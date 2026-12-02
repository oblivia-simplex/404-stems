// FUN_68140ed0 @ 0x68140ed0 (30 bytes)

undefined4 FUN_68140ed0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  uVar1 = 0xffffff81;
  switch(param_2[2]) {
  case 0:
    iVar2 = prj_get_current(0x66,param_2[1] + *param_2 * 0x10);
    iVar9 = param_2[5];
    thunk_EXT_FUN_0000f84a(param_2 + 7,0x40,0xff);
    if (1 < iVar9) {
      iVar11 = iVar2 / iVar9;
      iVar6 = iVar2 - iVar11 * iVar9;
      iVar13 = iVar11 + 1;
      iVar14 = iVar6 * iVar13;
      uVar4 = iVar9 - 1U & 3;
      iVar5 = iVar6;
      if (iVar9 - 2U < 3) {
        uVar8 = 0;
      }
      else {
        iVar2 = iVar11 * iVar9 - iVar2;
        uVar8 = 0;
        iVar7 = iVar11 * 4 + 4;
        iVar3 = 0;
        iVar15 = iVar14;
        do {
          if (iVar5 < 1) {
            (param_2 + uVar8)[7] = ((uVar8 | 1) - iVar6) * iVar11 + iVar14;
            if (0 < iVar5) goto code_r0x68140fea;
code_r0x68141032:
            (param_2 + uVar8)[8] = iVar11 * (iVar2 + 2) + iVar15;
            if (0 < iVar5) goto code_r0x68140ffc;
code_r0x68141040:
            (param_2 + uVar8)[9] = iVar11 * (iVar2 + 3) + iVar15;
            if (iVar5 < 1) goto code_r0x68141052;
code_r0x68140fc4:
            iVar10 = iVar7 + iVar3;
            iVar5 = iVar5 + -1;
          }
          else {
            iVar5 = iVar5 + -1;
            (param_2 + uVar8)[7] = iVar13 + iVar3;
            if (iVar5 < 1) goto code_r0x68141032;
code_r0x68140fea:
            iVar5 = iVar5 + -1;
            (param_2 + uVar8)[8] = (uVar8 | 2) * iVar13;
            if (iVar5 < 1) goto code_r0x68141040;
code_r0x68140ffc:
            iVar5 = iVar5 + -1;
            (param_2 + uVar8)[9] = (uVar8 | 3) * iVar13;
            if (0 < iVar5) goto code_r0x68140fc4;
code_r0x68141052:
            iVar10 = ((uVar8 + 4) - iVar6) * iVar11 + iVar14;
          }
          piVar12 = param_2 + uVar8;
          uVar8 = uVar8 + 4;
          iVar15 = iVar15 + iVar11 * 4;
          iVar3 = iVar3 + iVar7;
          piVar12[10] = iVar10;
        } while ((iVar9 - 1U & 0xfffffffc) != uVar8);
      }
      if (uVar4 != 0) {
        if (iVar5 < 1) {
          param_2[uVar8 + 7] = ((uVar8 + 1) - iVar6) * iVar11 + iVar14;
        }
        else {
          iVar5 = iVar5 + -1;
          param_2[uVar8 + 7] = (uVar8 + 1) * iVar13;
        }
        if (uVar4 != 1) {
          if (iVar5 < 1) {
            iVar2 = ((uVar8 + 2) - iVar6) * iVar11 + iVar14;
          }
          else {
            iVar2 = (uVar8 + 2) * iVar13;
            iVar5 = iVar5 + -1;
          }
          param_2[uVar8 + 8] = iVar2;
          if (uVar4 != 2) {
            iVar14 = ((uVar8 + 3) - iVar6) * iVar11 + iVar14;
            if (0 < iVar5) {
              iVar14 = (uVar8 + 3) * iVar13;
            }
            param_2[uVar8 + 9] = iVar14;
          }
        }
      }
    }
    break;
  case 1:
    FUN_68141708(param_1,param_2);
    break;
  case 2:
    FUN_68141bf8(param_1,param_2);
    return 0xffffff81;
  default:
    goto LAB_68140f86;
  case 4:
    iVar2 = FUN_681413e0(param_1,param_2);
    if (iVar2 != 1) {
      return 0xffffff81;
    }
  }
  uVar1 = 0;
LAB_68140f86:
  return uVar1;
}

