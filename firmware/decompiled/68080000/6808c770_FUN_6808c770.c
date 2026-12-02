// FUN_6808c770 @ 0x6808c770 (2450 bytes)

int * FUN_6808c770(int *param_1,uint *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  short sVar8;
  uint *puVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 local_24;
  undefined2 local_20;
  int local_1c;
  
  piVar2 = param_1;
  switch(param_3) {
  case 0:
  case 1:
                    /* "OFF" */
    puVar5 = &DAT_67ffc944;
    if (param_4 != 0) {
      puVar5 = &DAT_67ffc940;
    }
    if (puVar5 == (undefined1 *)0x0) {
      *(undefined1 *)param_2 = 0;
      return (int *)0x0;
    }
    iVar7 = 0;
    puVar9 = param_2;
    sVar8 = 0xfe;
    while( true ) {
      piVar2 = (int *)((int)param_2 + iVar7);
      if (puVar5[iVar7] == '\0') {
        *(char *)piVar2 = '\0';
        return piVar2;
      }
      *(undefined1 *)piVar2 = puVar5[iVar7];
      if (puVar5[iVar7 + 1] == '\0') {
        *(undefined1 *)((int)puVar9 + 1) = 0;
        return (int *)((int)piVar2 + 1);
      }
      *(undefined1 *)((int)piVar2 + 1) = puVar5[iVar7 + 1];
      if (puVar5[iVar7 + 2] == '\0') {
        *(undefined1 *)((int)puVar9 + 2) = 0;
        return (int *)((int)piVar2 + 2);
      }
      *(undefined1 *)((int)piVar2 + 2) = puVar5[iVar7 + 2];
      if (puVar5[iVar7 + 3] == '\0') {
        *(undefined1 *)((int)puVar9 + 3) = 0;
        return (int *)((int)piVar2 + 3);
      }
      *(undefined1 *)((int)piVar2 + 3) = puVar5[iVar7 + 3];
      if (puVar5[iVar7 + 4] == '\0') {
        *(undefined1 *)(puVar9 + 1) = 0;
        return piVar2 + 1;
      }
      *(undefined1 *)(piVar2 + 1) = puVar5[iVar7 + 4];
      if (puVar5[iVar7 + 5] == '\0') {
        *(undefined1 *)((int)puVar9 + 5) = 0;
        return (int *)((int)piVar2 + 5);
      }
      *(undefined1 *)((int)piVar2 + 5) = puVar5[iVar7 + 5];
      if (puVar5[iVar7 + 6] == '\0') {
        *(undefined1 *)((int)puVar9 + 6) = 0;
        return (int *)((int)piVar2 + 6);
      }
      *(undefined1 *)((int)piVar2 + 6) = puVar5[iVar7 + 6];
      if (puVar5[iVar7 + 7] == '\0') {
        *(undefined1 *)((int)puVar9 + 7) = 0;
        return (int *)((int)piVar2 + 7);
      }
      *(undefined1 *)((int)piVar2 + 7) = puVar5[iVar7 + 7];
      if (puVar5[iVar7 + 8] == '\0') {
        *(undefined1 *)(puVar9 + 2) = 0;
        return piVar2 + 2;
      }
      *(undefined1 *)(piVar2 + 2) = puVar5[iVar7 + 8];
      if (puVar5[iVar7 + 9] == '\0') {
        *(undefined1 *)((int)puVar9 + 9) = 0;
        return (int *)((int)piVar2 + 9);
      }
      *(undefined1 *)((int)piVar2 + 9) = puVar5[iVar7 + 9];
      if (puVar5[iVar7 + 10] == '\0') {
        *(undefined1 *)((int)puVar9 + 10) = 0;
        return (int *)((int)piVar2 + 10);
      }
      *(undefined1 *)((int)piVar2 + 10) = puVar5[iVar7 + 10];
      if (puVar5[iVar7 + 0xb] == '\0') {
        *(undefined1 *)((int)puVar9 + 0xb) = 0;
        return (int *)((int)piVar2 + 0xb);
      }
      *(undefined1 *)((int)piVar2 + 0xb) = puVar5[iVar7 + 0xb];
      if (puVar5[iVar7 + 0xc] == '\0') {
        *(undefined1 *)(puVar9 + 3) = 0;
        return piVar2 + 3;
      }
      *(undefined1 *)(piVar2 + 3) = puVar5[iVar7 + 0xc];
      if (puVar5[iVar7 + 0xd] == '\0') {
        *(undefined1 *)((int)puVar9 + 0xd) = 0;
        return (int *)((int)piVar2 + 0xd);
      }
      *(undefined1 *)((int)piVar2 + 0xd) = puVar5[iVar7 + 0xd];
      if (puVar5[iVar7 + 0xe] == '\0') {
        *(undefined1 *)((int)puVar9 + 0xe) = 0;
        return (int *)((int)piVar2 + 0xe);
      }
      *(undefined1 *)((int)piVar2 + 0xe) = puVar5[iVar7 + 0xe];
      if (puVar5[iVar7 + 0xf] == '\0') break;
      *(undefined1 *)((int)piVar2 + 0xf) = puVar5[iVar7 + 0xf];
      iVar1 = iVar7 + 0x10;
      if (puVar5[iVar1] == '\0') {
        *(undefined1 *)(puVar9 + 4) = 0;
        return piVar2 + 4;
      }
      puVar9 = (uint *)((int)puVar9 + 0x11);
      bVar10 = sVar8 == 0x10;
      iVar7 = iVar7 + 0x11;
      *(undefined1 *)(piVar2 + 4) = puVar5[iVar1];
      sVar8 = sVar8 + -0x11;
      if (bVar10) {
        *(undefined1 *)puVar9 = 0;
        return (int *)((int)param_2 + iVar7);
      }
    }
    *(undefined1 *)((int)puVar9 + 0xf) = 0;
    return (int *)((int)piVar2 + 0xf);
  default:
                    /* "%4ld" */
    pcVar6 = s__4ld_8023ddbd;
    goto LAB_6808cd9c;
  case 0x2d:
  case 0x3f:
  case 0x43:
    pcVar6 = s__s_d_s_s_d_8024087d + 8;
    goto LAB_6808cd9c;
  case 0x2f:
    switch(param_4) {
    case 0:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x504f5453;
      return (int *)0x504f5453;
    case 1:
      piVar2 = (int *)0x4e5552;
      *param_2 = 0x4e5552;
      break;
    case 2:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x59424454;
      *param_2 = 0x53434552;
      return (int *)0x53434552;
    case 3:
      param_2[1] = 0x544941;
      *param_2 = 0x57434552;
      return (int *)0x57434552;
    case 4:
      *param_2 = 0x434552;
      return (int *)0x434552;
    case 5:
      *(undefined2 *)(param_2 + 1) = 0x45;
      *param_2 = 0x53415245;
      return (int *)0x53415245;
    }
    break;
  case 0x31:
                    /* "%4ld" */
    piVar2 = (int *)thunk_EXT_FUN_0000e680(param_2,s__4ld_8023ddbd,param_4 + 1);
    return piVar2;
  case 0x37:
    iVar7 = FUN_6809f928();
    if (iVar7 != 1) {
                    /* "%.1f" */
      fVar11 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      piVar2 = (int *)thunk_EXT_FUN_0000e680
                                (param_2,s___1f_6808d1dc,SUB84((double)(fVar11 / DAT_6808d0b0),0),
                                 (int)((ulonglong)(double)(fVar11 / DAT_6808d0b0) >> 0x20));
      return piVar2;
    }
    iVar7 = param_4 / 100;
    goto LAB_6808cc3a;
  case 0x39:
    if (param_4 == 2) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x4c464853;
      return (int *)0x4c464853;
    }
    if (param_4 != 1) {
      if (param_4 != 0) {
        return param_1;
      }
switchD_6808ccaa_caseD_0:
      *param_2 = 0x66664f;
      return (int *)0x66664f;
    }
    *(undefined1 *)(param_2 + 1) = 0;
    goto LAB_6808ceb0;
  case 0x3a:
    switch(param_4) {
    case 0:
switchD_6808c9a2_caseD_0:
      param_2[1] = 0x323320;
      goto LAB_6808ceb0;
    case 1:
switchD_6808c9a2_caseD_1:
      *(undefined2 *)(param_2 + 2) = 0x33;
      uVar3 = 0x2e363120;
      goto LAB_6808cea0;
    case 2:
switchD_6808c9a2_caseD_2:
      *param_2 = 0x44495247;
      param_2[1] = 0x363120;
      return (int *)0x363120;
    case 3:
switchD_6808c9a2_caseD_3:
      *(undefined1 *)(param_2 + 2) = 0;
      uVar3 = 0x3820;
      break;
    case 4:
switchD_6808c9a2_caseD_4:
      *(undefined4 *)((int)param_2 + 3) = 0x382044;
      goto LAB_6808ceb0;
    case 5:
switchD_6808c9a2_caseD_5:
      *(undefined1 *)(param_2 + 2) = 0;
      uVar3 = 0x3420;
      break;
    case 6:
switchD_6808c9a2_caseD_6:
      *(undefined4 *)((int)param_2 + 3) = 0x342044;
      goto LAB_6808ceb0;
    default:
      goto switchD_6808ccaa_default;
    }
    uVar3 = uVar3 | 0x332e0000;
LAB_6808cea0:
    param_2[1] = uVar3;
LAB_6808ceb0:
    *param_2 = 0x44495247;
    return (int *)0x44495247;
  case 0x3b:
                    /* "%d%%" */
    pcVar6 = s__d___6808d1d4;
    goto LAB_6808cd9c;
  case 0x3c:
    if (param_4 == 1) {
switchD_6808c9a2_caseD_8:
      *(undefined2 *)(param_2 + 2) = 0x38;
      goto LAB_6808cd38;
    }
    if (param_4 != 0) {
      return param_1;
    }
switchD_6808c9a2_caseD_7:
    *(undefined4 *)((int)param_2 + 7) = 0x363120;
LAB_6808cd38:
    param_2[1] = 0x20454c46;
    *param_2 = 0x46554853;
    return (int *)0x46554853;
  case 0x3d:
    if (param_4 < 0x33) {
                    /* "%2ld" */
      piVar2 = (int *)thunk_EXT_FUN_0000e680(param_2,s__2ld_6808d1cc);
      return piVar2;
    }
LAB_6808ccc8:
                    /* "+%ld" */
    piVar2 = (int *)thunk_EXT_FUN_0000e680(param_2,s___ld_8023f1d6,param_4 + -0x32);
    return piVar2;
  case 0x40:
                    /* "%ld Bars" */
    pcVar6 = s__ld_Bars_6808d1c0;
    goto LAB_6808cd9c;
  case 0x44:
    if (param_4 != 0) {
switchD_6808caca_caseD_0:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x4e4f;
      return (int *)0x4e4f;
    }
switchD_6808caca_caseD_2:
    *param_2 = 0x46464f;
    return (int *)0x46464f;
  case 0x45:
    switch(param_4) {
    case 0:
      goto switchD_6808caca_caseD_2;
    case 1:
      *(undefined2 *)(param_2 + 1) = 0x53;
      *param_2 = 0x41454d31;
      return (int *)0x41454d31;
    case 2:
      *(undefined2 *)(param_2 + 1) = 0x53;
      *param_2 = 0x41454d32;
      return (int *)0x41454d32;
    case 3:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x54494157;
      return (int *)0x54494157;
    }
    break;
  case 0x46:
    switch(param_4) {
    case 0:
    case 3:
      goto switchD_6808caca_caseD_0;
    case 1:
      *(undefined4 *)((int)param_2 + 7) = 0x59414c;
      param_2[1] = 0x4c504345;
      *param_2 = 0x5220200a;
      return (int *)0x5220200a;
    case 2:
      goto switchD_6808caca_caseD_2;
    }
    break;
  case 0x47:
    switch(param_4) {
    case 0:
      param_2[1] = 0x454341;
      *param_2 = 0x4c504552;
      return (int *)0x4c504552;
    case 1:
      *param_2 = 0x58494d;
      return (int *)0x58494d;
    case 2:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x4f504950;
      *param_2 = 0x4f545541;
      return (int *)0x4f545541;
    case 3:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x4f504950;
      *param_2 = 0x554e414d;
      return (int *)0x554e414d;
    }
    break;
  case 0x48:
  case 0x49:
    switch(param_4) {
    case 0:
      *param_2 = 0x342f34;
      return (int *)0x342f34;
    case 1:
      *param_2 = 0x342f33;
      return (int *)0x342f33;
    case 2:
      uVar3 = 0x2f32;
      break;
    case 3:
switchD_6808cb4a_caseD_3:
      uVar3 = 0x2f31;
      break;
    case 4:
      *param_2 = 0x342f35;
      return (int *)0x342f35;
    case 5:
      *param_2 = 0x342f36;
      return (int *)0x342f36;
    case 6:
      *param_2 = 0x342f37;
      return (int *)0x342f37;
    default:
      goto switchD_6808ccaa_default;
    }
    *param_2 = uVar3 | 0x340000;
    return (int *)(uVar3 | 0x340000);
  case 0x4a:
    if (param_4 == 1) {
      *(undefined4 *)((int)param_2 + 3) = 0x434552;
      *param_2 = 0x522d5254;
      return (int *)0x522d5254;
    }
    if (param_4 == 0) {
      *(undefined2 *)(param_2 + 2) = 0x65;
      param_2[1] = 0x6d69542d;
      *param_2 = 0x6c616552;
      return (int *)0x6c616552;
    }
    break;
  case 0x4e:
    switch(param_4) {
    case 0:
      *(undefined2 *)param_2 = 0x31;
      return (int *)0x31;
    case 1:
      *param_2 = 0x322f31;
      return (int *)0x322f31;
    case 2:
      *param_2 = 0x332f31;
      return (int *)0x332f31;
    case 3:
      goto switchD_6808cb4a_caseD_3;
    default:
      break;
    }
  case 0x4f:
    iVar7 = param_4 + -0x32;
    if (0x32 < param_4) goto LAB_6808ccc8;
    goto LAB_6808cc3a;
  case 0x7e:
    piVar2 = (int *)param_1[0xb2];
    switch((int *)param_1[0xb2]) {
    case (int *)0x0:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x6e4f;
      return (int *)0x6e4f;
    case (int *)0x1:
    case (int *)0x3:
    case (int *)0x5:
    case (int *)0x7:
    case (int *)0x9:
      goto switchD_6808ccaa_caseD_0;
    case (int *)0x2:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x73444150;
      *param_2 = 0x206c6c41;
      return (int *)0x206c6c41;
    case (int *)0x4:
      iVar7 = param_1[0xb3];
      if (iVar7 != 0xa0) {
        uVar4 = FUN_6809eaa8((int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s-%d" */
        piVar2 = (int *)thunk_EXT_FUN_0000e680
                                  (param_2,s__s__d_6808d1b8,uVar4,param_1[0xb3] % 0x10 + 1);
        return piVar2;
      }
      param_2[1] = 0x435253;
      *param_2 = 0x20545845;
      return (int *)0x20545845;
    case (int *)0x6:
      *param_2 = 0x6c6c41;
      return (int *)0x6c6c41;
    case (int *)0x8:
      if (param_1[0xb4] == 0xd) {
        piVar2 = (int *)thunk_EXT_FUN_0000e680(param_2,s__s_d_s_s_d_8024087d + 8,0);
        return piVar2;
      }
                    /* "%+d" */
      piVar2 = (int *)thunk_EXT_FUN_0000e680(param_2,s___d_6808d1b4);
      return piVar2;
    }
    break;
  case 0x95:
    if (param_4 == 0) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x45544147;
      return (int *)0x45544147;
    }
    *(undefined2 *)(param_2 + 2) = 0x50;
    param_2[1] = 0x45545320;
    *param_2 = 0x444c4f48;
    return (int *)0x444c4f48;
  case 0x96:
    (**(code **)(*param_1 + 0x1c))(param_1,0x96,&local_24,&local_1c,0);
    if (local_1c == param_4) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x5453414c;
      return (int *)0x5453414c;
    }
    pcVar6 = s_x_ld_8023e247 + 1;
LAB_6808cd1c:
    piVar2 = (int *)thunk_EXT_FUN_0000e680(param_2,pcVar6,param_4);
    return piVar2;
  case 0x97:
    iVar7 = FUN_68094710(0x1e,0);
    if (0x2e < iVar7) {
      if (param_4 < 0x10) {
        piVar2 = (int *)thunk_EXT_FUN_0000e680
                                  (param_2,s__s_d_s_s_d_8024087d + 8,
                                   *(undefined4 *)(&DAT_6808d174 + param_4 * 4));
        return piVar2;
      }
      *param_2 = 0x444150;
      return (int *)0x444150;
    }
LAB_6808cc92:
    *param_2 = 0x2d2d2d;
    return (int *)0x2d2d2d;
  case 0x98:
    if (param_4 != 1) {
      *(undefined2 *)(param_2 + 2) = 0x43;
      param_2[1] = 0x4954414d;
      *param_2 = 0x4f524843;
      return (int *)0x4f524843;
    }
    break;
  case 0x99:
    iVar7 = FUN_68094710(0x1e,0);
    if (iVar7 < 0x2f) goto LAB_6808cc92;
    if (param_1[0x349] == 1) {
      iVar1 = FUN_6809e5c0(iVar7 + -0x2f);
      if (iVar1 != 0) {
        local_24 = 0x770002;
        local_20 = (undefined2)(iVar7 + -0x2f);
        iVar7 = FUN_6809f890(0x82e02518,&local_24);
        local_24 = CONCAT22(0x6e,(undefined2)local_24);
        iVar1 = FUN_6809f890(0x82e02518,&local_24);
        if (iVar7 != 0 && iVar1 != 0) {
          *(undefined1 *)(param_2 + 1) = 0;
          *param_2 = 0x434e5953;
          return (int *)0x434e5953;
        }
        if (param_4 < 0) {
          pcVar6 = s__s_d_s_s_d_8024087d + 8;
        }
        else {
                    /* "+%d" */
          pcVar6 = s___d_6808d168;
        }
        goto LAB_6808cd1c;
      }
      goto LAB_6808cc92;
    }
    if (-1 < param_4) {
                    /* "+%ld" */
      pcVar6 = s___ld_8023f1d6;
      goto LAB_6808cd9c;
    }
  case 0x9e:
    pcVar6 = s_x_ld_8023e247 + 1;
LAB_6808cd9c:
    piVar2 = (int *)thunk_EXT_FUN_0000e680(param_2,pcVar6,param_4);
    return piVar2;
  case 0x9a:
    iVar7 = param_4 + 1;
LAB_6808cc3a:
    piVar2 = (int *)thunk_EXT_FUN_0000e680(param_2,s_x_ld_8023e247 + 1,iVar7);
    return piVar2;
  case 0x9b:
    switch(param_4) {
    case 0:
      goto switchD_6808ccaa_caseD_0;
    case 1:
      param_2[1] = 0x676e69;
      *param_2 = 0x74696157;
      return (int *)0x74696157;
    case 2:
      *(undefined2 *)(param_2 + 1) = 0x68;
      *param_2 = 0x63746950;
      return (int *)0x63746950;
    case 3:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x79746963;
      *param_2 = 0x6f6c6556;
      return (int *)0x6f6c6556;
    case 4:
      param_2[1] = 0x706574;
      *param_2 = 0x73627553;
      return (int *)0x73627553;
    }
    break;
  case 0x9c:
    if ((0 < param_1[0x34b]) || (0 < param_1[0x346])) goto LAB_6808cc92;
                    /* "%ld%%" */
    pcVar6 = s__ld___6808d16c;
    goto LAB_6808cd9c;
  case 0x9d:
    switch(param_4) {
    case 0:
      goto switchD_6808c9a2_caseD_0;
    case 1:
      goto switchD_6808c9a2_caseD_1;
    case 2:
      goto switchD_6808c9a2_caseD_2;
    case 3:
      goto switchD_6808c9a2_caseD_3;
    case 4:
      goto switchD_6808c9a2_caseD_4;
    case 5:
      goto switchD_6808c9a2_caseD_5;
    case 6:
      goto switchD_6808c9a2_caseD_6;
    case 7:
      goto switchD_6808c9a2_caseD_7;
    case 8:
      goto switchD_6808c9a2_caseD_8;
    default:
      break;
    }
  case 0xa0:
    switch(param_4) {
    case 0:
      goto switchD_6808ccaa_caseD_0;
    case 1:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x36312f31;
      return (int *)0x36312f31;
    case 2:
      *(undefined1 *)(param_2 + 1) = 0;
      break;
    case 3:
      *(undefined2 *)(param_2 + 1) = 0x54;
      break;
    case 4:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x34362f31;
      return (int *)0x34362f31;
    default:
      goto switchD_6808ccaa_default;
    }
    *param_2 = 0x32332f31;
    return (int *)0x32332f31;
  }
switchD_6808ccaa_default:
  return piVar2;
}

