// FUN_680a6c90 @ 0x680a6c90 (4600 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680a6c90(int *param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  ushort uVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  code *pcVar16;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  
  sVar4 = (short)param_4;
  sVar1 = (short)param_3;
  switch(param_2) {
  case 0:
    DAT_80591a2a = param_3 != 0;
    FUN_680a34b8();
    break;
  case 1:
    DAT_80591a29 = param_3 != 0;
    break;
  case 2:
    *(short *)(param_1 + 5) = sVar1;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0x83:
    break;
  default:
    goto switchD_680a6caa_caseD_9;
  case 0x28:
    *(short *)(param_1 + 6) = sVar1;
    break;
  case 0x29:
    *(short *)((int)param_1 + 0x1a) = sVar1;
    break;
  case 0x2a:
    *(short *)(param_1 + 7) = sVar1;
    break;
  case 0x2b:
    *(short *)((int)param_1 + 0x1e) = sVar1;
    break;
  case 0x2c:
    *(short *)(param_1 + 8) = sVar1;
    break;
  case 0x2d:
    (**(code **)(*param_1 + 0x1c))(param_1,0x40,&local_3c,&local_40,0);
    if ((int)param_3 < (int)local_3c) {
      param_3 = local_3c;
    }
    if ((int)local_40 < (int)param_3) {
      param_3 = local_40;
    }
    *(short *)((int)param_1 + 0x26) = (short)param_3;
    break;
  case 0x2e:
    *(short *)((int)param_1 + 0x22) = sVar1;
    break;
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x41:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    goto switchD_680a6caa_caseD_2f;
  case 0x40:
    if (1 < (param_4 & 0xffff)) {
      return;
    }
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_3c,&local_40,param_4);
    if ((int)param_3 < (int)local_3c) {
      return;
    }
    if ((int)local_40 < (int)param_3) {
      return;
    }
    iVar7 = (int)sVar1;
    uVar14 = 0x11;
    goto LAB_680a6f60;
  case 0x42:
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_3c,&local_40,param_4);
    if ((int)param_3 < (int)local_3c) {
      return;
    }
    if ((int)local_40 < (int)param_3) {
      return;
    }
    iVar7 = (int)sVar1;
    uVar14 = 0x13;
    goto LAB_680a6f60;
  case 0x43:
    if (1 < (param_4 & 0xffff)) {
      return;
    }
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_3c,&local_40,param_4);
    if ((int)param_3 < (int)local_3c) {
      return;
    }
    if ((int)local_40 < (int)param_3) {
      return;
    }
    sVar4 = FUN_68094710(0x13,param_4);
    iVar7 = (int)(short)(sVar4 + sVar1);
    uVar14 = 0x14;
LAB_680a6f60:
    FUN_67fdbce8(uVar14,iVar7,param_4);
    break;
  case 0x47:
    uVar6 = (**(code **)(*param_1 + 8))(param_1,0x2f,0);
    if ((uVar6 & 0xfffffffe) == 4) {
      return;
    }
    goto switchD_680a6caa_caseD_2f;
  case 0x77:
    FUN_680a2b80(0x82e01144,0x2a,0,0);
    switch(param_3) {
    case 0:
      param_1[0xae] = -1;
      param_1[0xb6] = -1;
      FUN_6809dae0();
      post_cmd(0xe,1,0);
      iVar7 = *param_1;
      param_1[0xd] = 0;
      goto LAB_680a7b0a;
    case 1:
      iVar7 = param_1[0xd];
      if (iVar7 == 0) {
        FUN_67fdc328();
        FUN_6809dae0();
      }
      else if ((((iVar7 != 0xb) && (-1 < iVar7)) && (_DAT_82dfff48 == 0)) &&
              (iVar7 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar7 == 0)) {
        if (param_1[0xb5] == 0) {
          param_1[0xae] = -1;
        }
        param_1[0xb5] = 0;
      }
      param_1[0xb6] = -1;
      iVar7 = *param_1;
      iVar17 = 1;
LAB_680a7b06:
      param_1[0xd] = iVar17;
LAB_680a7b0a:
      pcVar16 = *(code **)(iVar7 + 0x18);
      uVar14 = 0x7b;
LAB_680a7b0e:
      uVar15 = 0;
LAB_680a7b10:
      (*pcVar16)(param_1,uVar14,uVar15,0);
      break;
    case 2:
      FUN_6809dae0();
      FUN_680a2af0();
      FUN_6809dae0();
      param_1[0xd] = 1;
      param_1[0xb6] = -1;
      uVar14 = sys_get(&DAT_80591adc,0xb,1);
      FUN_680a6c90(&DAT_82dffc88,0x45,uVar14,0);
      break;
    case 3:
      if (param_1[0xd] != 8) {
        FUN_6809dae0();
        param_1[0xae] = -1;
      }
      param_1[0xb6] = -1;
      iVar7 = *param_1;
      param_1[0xd] = 1;
      goto LAB_680a7954;
    case 4:
      FUN_6809dae0();
      FUN_680a2af0();
      FUN_6809dae0();
      param_1[0xae] = -1;
      FUN_67fdc328();
      param_1[0xd] = 1;
      param_1[0xb5] = 0;
      param_1[0xb6] = -1;
      goto switchD_680a6caa_caseD_3;
    case 5:
      thunk_FUN_68069f90(param_4);
      if ((param_4 != 0x819) || (param_1[0x827] != 0)) break;
      uVar14 = 0x79;
      uVar15 = 0xffffffff;
      pcVar16 = *(code **)(*param_1 + 0x18);
      goto LAB_680a7b10;
    case 6:
      FUN_6809dae0();
      FUN_680a2af0();
      param_1[0xae] = -1;
      param_1[0xd] = 6;
      param_1[0xb6] = -1;
      thunk_EXT_FUN_0000f89e(param_1 + 0xbe,0x280);
      break;
    case 7:
      FUN_6809dae0();
      FUN_680a2af0();
      param_1[0xae] = -1;
      param_1[0xd] = 7;
      param_1[0xb5] = 0;
      param_1[0xb6] = -1;
      goto switchD_680a6caa_caseD_3;
    case 8:
      iVar7 = (**(code **)(*param_1 + 8))(param_1,0x7c,0);
      if (iVar7 == 1) {
        iVar7 = FUN_68094710(2,0);
        iVar17 = (int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1c)) >> 4;
        param_1[0xae] = iVar7 % 0x10;
        param_1[0xd] = 8;
        FUN_6809d518(iVar7,0);
        (**(code **)(*param_1 + 0x18))(param_1,0x7a,iVar17,0);
        (**(code **)(*param_1 + 0x18))(param_1,0x82,iVar17,0);
        iVar7 = *param_1;
      }
      else {
        FUN_6809dae0();
        FUN_680a2af0();
        param_1[0xae] = -1;
        param_1[0xb6] = -1;
        iVar7 = *param_1;
        param_1[0xd] = 8;
        param_1[0xb7] = 0;
      }
      (**(code **)(iVar7 + 0x18))(param_1,0x83,0,0);
      param_1[0xbc] = 0;
      break;
    case 9:
      FUN_6809dae0();
      FUN_680a2af0();
      param_1[0xae] = -1;
      param_1[0xd] = 9;
      param_1[0xb9] = -1;
      param_1[0xba] = -1;
      param_1[0xbb] = 0;
      break;
    case 10:
      FUN_6809dae0();
      FUN_680a2af0();
      param_1[0xae] = -1;
      param_1[0xb6] = -1;
      iVar7 = *param_1;
      param_1[0xd] = 10;
      param_1[0xb7] = 0;
LAB_680a7954:
      pcVar16 = *(code **)(iVar7 + 0x18);
      uVar14 = 0x83;
      goto LAB_680a7b0e;
    case 0xb:
      if (0 < param_1[0xd]) {
        iVar7 = 0xb;
LAB_680a7978:
        param_1[0xd] = iVar7;
        param_1[0xb6] = -1;
      }
      break;
    case 0xc:
      if (0 < param_1[0xd]) {
        iVar7 = 0xc;
        goto LAB_680a7978;
      }
      break;
    case 0xffffffff:
      iVar7 = *param_1;
      iVar17 = -1;
      goto LAB_680a7b06;
    }
    param_1[0xb5] = 0;
    break;
  case 0x78:
    if ((param_4 & 0xffff) < 0xa0) {
      param_1[(param_4 & 0xffff) + 0xe] = param_3;
    }
    break;
  case 0x79:
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_3c,&local_40,param_4);
    if ((int)param_3 < (int)local_3c) {
      return;
    }
    if ((int)local_40 < (int)param_3) {
      return;
    }
    param_1[0xae] = param_3;
    if ((int)param_4 < 0) {
      return;
    }
    break;
  case 0x7a:
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_3c,&local_40,param_4);
    if ((int)param_3 < (int)local_3c) {
      return;
    }
    if ((int)local_40 < (int)param_3) {
      return;
    }
    param_1[0xaf] = param_3;
    break;
  case 0x7b:
    if ((((param_3 == 1) || (iVar7 = FUN_6809ef98(0x82e01144,0x35,0), iVar7 != 0)) ||
        (iVar7 = FUN_6809ef98(0x82e01144,0x36,0), iVar7 == 1)) ||
       ((DAT_82e0b92c != '\0' ||
        ((iVar7 = FUN_6809b930(0x82e0b71c), iVar7 != 0 && ((1 << DAT_82e0b81d & 0x7beU) != 0)))))) {
      iVar7 = FUN_6809ef98(0x82e01144,0x1b,0xffffffff);
      iVar17 = FUN_6809b930(0x82e0b71c);
      if (((iVar17 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) || (DAT_82e0b92c != '\0')) {
        iVar7 = FUN_6809b100(0x82e0b71c);
      }
      FUN_680a6c90(&DAT_82dffc88,0x37,iVar7,0);
      iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x66666667) >> 0x20);
    }
    else {
      iVar17 = FUN_68094710(2,0);
      iVar7 = _DAT_82e00a60;
      if (_DAT_82e00a20 == 0) {
        iVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar7 == 0) {
          pcVar16 = *(code **)(_DAT_82e009d0 + 8);
          iVar7 = (int)(short)((short)(iVar17 + ((uint)(iVar17 >> 0x1f) >> 0x1c) >> 4) + 0x21);
        }
        else {
          iVar7 = 10;
          pcVar16 = *(code **)(_DAT_82e009d0 + 8);
        }
        iVar7 = (*pcVar16)(&DAT_82e009d0,iVar7,0xffffffff);
      }
      iVar17 = FUN_6809ef98(0x82e01144,0x36,0);
      uVar14 = _DAT_82dfff44;
      if ((iVar17 == 2) && (iVar7 = _DAT_82e00a60, _DAT_82e00a20 == 0)) {
        iVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar7 == 0) {
          iVar7 = (int)(short)((short)uVar14 + 0x21);
        }
        else {
          iVar7 = 10;
        }
        iVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,iVar7,0xffffffff);
      }
      iVar10 = _DAT_82dfff48;
      iVar17 = _DAT_82dffcbc;
      iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if ((DAT_82e0d71c == '\0') &&
         (((iVar17 == 0 || (iVar10 == 0 && iVar17 == -1)) || (iVar9 != 0)))) {
        iVar10 = prm_get(&DAT_82e009d0,0xef,0xffffffff);
        sVar4 = (short)iVar10;
        local_34 = CONCAT22(local_34._2_2_,sVar4);
        local_38 = 0x6f0002;
        iVar11 = FUN_6809f890(0x82e02518,&local_38);
        iVar7 = _DAT_82e00a60;
        if (_DAT_82e00a20 == 0) {
          iVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
          if (iVar7 == 0) {
            pcVar16 = *(code **)(_DAT_82e009d0 + 8);
            iVar7 = (int)(short)((short)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1c) >> 4) + 0x21);
          }
          else {
            iVar7 = 10;
            pcVar16 = *(code **)(_DAT_82e009d0 + 8);
          }
          iVar7 = (*pcVar16)(&DAT_82e009d0,iVar7,0xffffffff);
        }
        iVar12 = prm_get(&DAT_82e009d0,0x6e,(int)sVar4);
        local_38 = 0x760002;
        local_34 = CONCAT22(local_34._2_2_,sVar4);
        iVar13 = FUN_6809f890(0x82e02518,&local_38);
        iVar10 = FUN_6809e5c0(iVar10);
        if (iVar10 == 0) {
          iVar10 = prm_get(&DAT_82e009d0,0,0xffffffff);
          iVar11 = prm_get(&DAT_82e009d0,1,0xffffffff);
          iVar7 = _DAT_82e00a60;
          if (_DAT_82e00a20 == 0) {
            iVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
            if (iVar7 == 0) {
              iVar11 = iVar11 + iVar10 * 0x10;
              pcVar16 = *(code **)(_DAT_82e009d0 + 8);
              iVar7 = (int)(short)((short)(iVar11 + ((uint)(iVar11 >> 0x1f) >> 0x1c) >> 4) + 0x21);
            }
            else {
              iVar7 = 10;
              pcVar16 = *(code **)(_DAT_82e009d0 + 8);
            }
            iVar7 = (*pcVar16)(&DAT_82e009d0,iVar7,0xffffffff);
          }
          iVar10 = 0;
        }
        else {
          if (iVar12 == 0) {
            fVar18 = (float)VectorSignedToFloat((iVar13 * iVar11) / 100,(byte)(in_fpscr >> 0x16) & 3
                                               );
            fVar18 = fVar18 / DAT_680a8074;
          }
          else {
            fVar18 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            fVar19 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)thunk_EXT_FUN_0001ce68(fVar18 / fVar19);
            fVar18 = fVar18 * fVar19;
          }
          iVar7 = (int)fVar18;
          iVar10 = iVar7;
        }
        iVar11 = FUN_6809f928();
        if (iVar11 == 1) {
          iVar10 = FUN_6809b920();
        }
        if (iVar9 == 0) {
          if (iVar17 == 0) goto LAB_680a8016;
        }
        else {
          iVar7 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
          if ((iVar7 == -1) || (iVar17 = prm_get(&DAT_82e009d0,0xd8,0xffffffff), iVar17 == 0)) {
            iVar10 = prm_get(&DAT_82e009d0,10,0xffffffff);
            iVar7 = (**(code **)(*param_1 + 8))(param_1,0x79,0);
            if ((iVar7 != -1) &&
               (iVar7 = FUN_68094710(2,0), iVar10 = _DAT_82e00a60, _DAT_82e00a20 == 0)) {
              iVar17 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
              if (iVar17 == 0) {
                pcVar16 = *(code **)(_DAT_82e009d0 + 8);
                iVar7 = (int)(short)((short)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1c) >> 4) + 0x21);
              }
              else {
                iVar7 = 10;
                pcVar16 = *(code **)(_DAT_82e009d0 + 8);
              }
              iVar10 = (*pcVar16)(&DAT_82e009d0,iVar7,0xffffffff);
            }
          }
          else {
            iVar17 = sys_get(&DAT_80591adc,0x1c8,0);
            if ((iVar17 == 0) || (iVar17 = FUN_6809f9e0(0x24), iVar17 != 0)) {
              uVar14 = 0;
            }
            else {
              uVar14 = 1;
            }
            iVar17 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
            iVar9 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
            if ((iVar17 == -1) ||
               (iVar10 = prm_get(&DAT_82e009d0,2,(int)(short)iVar17), iVar10 != 1)) {
              if ((iVar9 == -1) ||
                 (iVar10 = prm_get(&DAT_82e009d0,2,(int)(short)iVar9), iVar10 != 1)) {
                if ((iVar7 == 0) && (iVar17 != -1)) goto LAB_680a7ef4;
                if ((iVar7 != 1) || (iVar9 == -1)) {
                  iVar10 = prm_get(&DAT_82e009d0,10,0xffffffff);
                  goto LAB_680a7f72;
                }
              }
              iVar10 = prm_get(&DAT_82e009d0,0xc6,0xffffffff);
              iVar7 = FUN_6809e6c8(iVar9);
              iVar17 = iVar9;
            }
            else {
LAB_680a7ef4:
              iVar10 = prm_get(&DAT_82e009d0,0xc5,0xffffffff);
              iVar7 = FUN_6809e6c8(iVar17);
            }
            if (iVar7 != 0) {
              iVar10 = FUN_67fdc2f0(0xe,iVar17,uVar14);
            }
          }
LAB_680a7f72:
          iVar17 = prm_get(&DAT_82e009d0,0xe7,0xffffffff);
          iVar9 = prm_get(&DAT_82e009d0,0xe8,0xffffffff);
          iVar11 = prm_get(&DAT_82e009d0,0xd8,0xffffffff);
          iVar7 = iVar10;
          if (iVar11 == 0) {
            if (iVar9 < 1) {
              if (-1 < iVar9) goto LAB_680a7fd6;
              iVar7 = 4000 - iVar10;
              iVar11 = -0x51eb851f;
            }
            else {
              iVar7 = 20000 - iVar10;
              iVar11 = 0x51eb851f;
            }
            iVar7 = (int)((ulonglong)((longlong)(iVar9 * iVar7) * (longlong)iVar11) >> 0x20);
            iVar7 = ((iVar7 >> 5) - (iVar7 >> 0x1f)) + iVar10;
          }
LAB_680a7fd6:
          prm_set(&DAT_82e009d0,0xd7,iVar7,0xffffffff);
          if (iVar17 < 1) {
            if (-1 < iVar17) goto LAB_680a8016;
            iVar9 = 4000 - iVar7;
            iVar11 = -0x51eb851f;
          }
          else {
            iVar9 = 20000 - iVar7;
            iVar11 = 0x51eb851f;
          }
          iVar17 = (int)((ulonglong)((longlong)(iVar9 * iVar17) * (longlong)iVar11) >> 0x20);
          iVar7 = iVar7 + ((iVar17 >> 5) - (iVar17 >> 0x1f));
LAB_680a8016:
          FUN_680a6c90(&DAT_82dffc88,0x37,iVar7,0);
        }
        if (iVar10 == 0) {
          return;
        }
        iVar7 = (int)((ulonglong)((longlong)iVar10 * 0x66666667) >> 0x20);
      }
      else {
        FUN_680a6c90(&DAT_82dffc88,0x37,iVar7,0);
        iVar17 = FUN_6809f928();
        if (iVar17 == 1) {
          iVar7 = FUN_6809b920();
        }
        if (iVar7 == 0) {
          return;
        }
        iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x66666667) >> 0x20);
      }
    }
    FUN_680a3d30(0x82dfeed0,0x275,(iVar7 >> 2) - (iVar7 >> 0x1f),0xffffffff);
    break;
  case 0x7c:
    iVar7 = FUN_68094710(0,0);
    iVar17 = param_1[0xb0];
    if (iVar7 == 3) {
      if (iVar17 < 3) {
        param_1[0xb0] = 3;
      }
    }
    else {
      if ((3 < iVar17) && (param_1[param_1[0xae] + param_1[0xaf] * 0x10 + 0xe] == 0)) {
        (**(code **)(*param_1 + 0x18))(param_1,0x79,0xffffffff,0);
        iVar17 = param_1[0xb0];
      }
      param_1[0xb0] = iVar7;
      if ((param_4 == 0xffffffff) && (iVar17 == iVar7)) {
        return;
      }
    }
    break;
  case 0x7d:
    param_1[0xb1] = param_3;
    if (param_3 == 0) {
      FUN_67fdb5c8(0);
    }
    else {
      FUN_67fdb5c8(1);
    }
    break;
  case 0x7e:
    if (param_3 == 0xffffffff) {
      param_3 = 3;
      switch(param_1[0xb2]) {
      default:
        param_1[0xb2] = -1;
        return;
      case 4:
        iVar7 = FUN_67fdbe98(param_4);
        if (iVar7 == 0) {
          param_1[0xb2] = 5;
        }
switchD_680a7650_caseD_5:
        if (param_4 == 0xa0) {
          uVar14 = 5;
          iVar7 = 0;
LAB_680a766a:
          FUN_68084ed0(uVar14,iVar7,0x10);
        }
        else {
          uVar2 = ((sVar4 >> 0xf & 0x7fffU) >> 0xb) + sVar4;
          FUN_68084ed0(5,(int)(short)uVar2 >> 4,(int)(short)(sVar4 - (uVar2 & 0xfff0)));
        }
        break;
      case 6:
        param_3 = 7;
      case 2:
        param_1[0xb2] = param_3;
switchD_680a7650_caseD_7:
        param_1[0xb4] = 0x80;
        param_3 = param_3 & 0xff;
        goto LAB_680a79be;
      case 8:
switchD_680a7650_caseD_9:
        param_1[0xb4] = 0x80;
        FUN_68084ed0(9,param_1[0xb3],param_4 + 0xd);
      }
    }
    else if (param_3 == 2) {
      if (param_1[0xb2] == 4) {
        return;
      }
      param_1[0xb2] = 2;
      param_1[0xb3] = param_4;
      param_3 = 2;
LAB_680a79be:
      iVar7 = 0;
LAB_680a79c0:
      FUN_68084ed0(param_3,iVar7,0);
    }
    else if (param_3 == 4) {
      if (param_1[0xb2] == 2) {
        return;
      }
      param_1[0xb2] = 4;
      param_1[0xb3] = param_4;
      if (param_4 == 0xa0) {
        iVar7 = prj_get_param(0x82e2cd08,0,0);
        iVar7 = iVar7 / 5;
        uVar14 = 4;
        goto LAB_680a766a;
      }
      uVar2 = (((ushort)(param_4 >> 0x10) & 0x7fff) >> 0xb) + sVar4;
      FUN_68084ed0(4,(int)(short)uVar2 >> 4,(int)(short)(sVar4 - (uVar2 & 0xfff0)));
    }
    else {
      param_1[0xb2] = param_3;
      switch(param_3) {
      case 5:
        goto switchD_680a7650_caseD_5;
      case 6:
        param_1[0xb4] = param_4 + 0xd;
        param_1[0xb3] = param_4;
        iVar17 = prj_get_param(0x82e2cd08,0,0);
        iVar7 = prj_get_param(0x82e2cd08,1,0);
        iVar7 = iVar7 + iVar17 * 0x10;
        param_3 = 6;
        goto LAB_680a79c0;
      default:
        goto switchD_680a7650_caseD_7;
      case 8:
        iVar7 = prj_get_param(0x82e2cd08,0,0);
        iVar17 = prj_get_param(0x82e2cd08,1,0);
        param_1[0xb3] = iVar17 + iVar7 * 0x10;
        param_1[0xb4] = param_4 + 0xd;
        FUN_68084ed0(8);
        break;
      case 9:
        goto switchD_680a7650_caseD_9;
      }
    }
    break;
  case 0x7f:
    param_1[0xb3] = param_3;
    break;
  case 0x81:
    param_1[0xb6] = param_3;
    break;
  case 0x82:
    param_1[0xb7] = param_3;
    break;
  case 0x85:
    if ((param_4 & 0xffff) < 0xa0) {
      param_1[(param_4 & 0xffff) + 0xbe] = param_3;
    }
    break;
  case 0x87:
    param_1[0x15e] = param_3;
    break;
  case 0x88:
    param_1[0xb5] = param_3;
    break;
  case 0x89:
    param_1[0xb8] = param_3;
    break;
  case 0x8a:
    param_1[0xb9] = param_3;
    break;
  case 0x8b:
    param_1[0xba] = param_3;
    break;
  case 0x8c:
    iVar7 = UnsignedSaturate(param_3,1);
    UnsignedDoesSaturate(param_3,1);
    param_1[0xbb] = iVar7;
    break;
  case 0x8d:
    param_1[0x200] = param_3;
    break;
  case 0x8e:
    param_1[param_4 + 0x15f] = param_3;
    return;
  case 0x8f:
    if (0xa0 < (param_4 & 0xffff)) {
      return;
    }
    param_1[(param_4 & 0xffff) + 0x2a5] = param_3;
    return;
  case 0x90:
    if ((int)param_4 < 0xa2) {
      param_1[param_4 + 0x201] = param_3;
    }
    break;
  case 0x91:
    param_1[0x2a3] = param_3;
    iVar7 = FUN_68094710(3,0);
    iVar17 = param_1[0x2a3];
    if (iVar7 <= iVar17) {
      iVar17 = iVar7 + -1;
      param_1[0x2a3] = iVar17;
    }
    if (param_1[0x2a4] <= iVar17 + 1) {
      param_1[0x2a4] = iVar17 + 1;
    }
    break;
  case 0x92:
    uVar6 = FUN_68094710(3,0);
    if ((int)uVar6 < (int)param_3) {
      param_3 = uVar6;
    }
    if (param_4 == 100) {
      param_3 = uVar6;
    }
    if ((int)param_3 <= (int)(param_1[0x2a3] + 1U)) {
      param_3 = param_1[0x2a3] + 1U;
    }
    param_1[0x2a4] = param_3;
    break;
  case 0x93:
    param_1[0xbd] = param_3;
    FUN_68082ec0(param_3 & 0xff);
    break;
  case 0x94:
    param_1[0xbc] = param_3;
    break;
  case 0x95:
    FUN_680897f8();
    FUN_67fdbe28();
    if (param_1[0x346] != param_3) {
      if (param_3 == 1) {
        (**(code **)(*param_1 + 0x18))(param_1,0x9a,0,0);
        (**(code **)(*param_1 + 0x1c))(param_1,0x96,&local_38,&local_3c,0);
        param_1[0x347] = local_3c;
        if (param_4 == 100) {
          (**(code **)(*param_1 + 0x18))(param_1,0x98,1,0);
        }
        param_1[0x34c] = 0;
        param_1[0x346] = 1;
        break;
      }
      if (param_4 == 100) {
        (**(code **)(*param_1 + 0x18))(param_1,0x98,0,0);
      }
      param_1[0x34c] = 0;
    }
    param_1[0x346] = param_3;
    break;
  case 0x96:
    param_1[0x347] = param_3;
    break;
  case 0x97:
    param_1[0x348] = param_3;
    break;
  case 0x98:
    param_1[0x349] = param_3;
    FUN_67fda760();
    if (param_3 == 1 && param_4 == 100) {
      param_1[0x34a] = 0;
    }
    if ((param_3 == 1) && (param_1[0x34c] == 2)) {
      param_1[0x34c] = 1;
    }
    break;
  case 0x99:
    if ((param_4 != 100) && (param_1[0x349] == 1)) {
      iVar7 = FUN_68094710(0x1e,0);
      if (iVar7 < 0x2f) {
        return;
      }
      iVar17 = FUN_6809e5c0(iVar7 + -0x2f);
      if (iVar17 == 0) {
        return;
      }
      local_34 = CONCAT22(local_34._2_2_,(short)(iVar7 + -0x2f));
      local_38 = 0x770002;
      iVar7 = FUN_6809f890(0x82e02518,&local_38);
      local_38 = CONCAT22(0x6e,(undefined2)local_38);
      iVar17 = FUN_6809f890(0x82e02518,&local_38);
      if (iVar7 == 0) {
        local_38 = CONCAT22(0x73,(undefined2)local_38);
        FUN_6809ef28(0x82e02518,&local_38,param_3);
        iVar7 = 0;
        uVar5 = 0x74;
      }
      else {
        if (iVar17 != 0) {
          return;
        }
        fVar18 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (float)thunk_EXT_FUN_0001ea28(fVar18 / 12.0);
        uVar5 = 0x76;
        iVar7 = (int)(fVar18 * DAT_680a7694);
      }
      local_38 = CONCAT22(uVar5,(undefined2)local_38);
      FUN_6809ef28(0x82e02518,&local_38,iVar7);
      return;
    }
    if (param_3 + 0xc < 0x19) {
      iVar7 = param_3 - _DAT_82e00aec;
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0xc;
      }
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0xc;
      }
      if (_DAT_82e00ae8 - 1U < 6) {
        iVar7 = iVar7 % 0xc;
        switch(_DAT_82e00ae8) {
        case 1:
          cVar3 = *(char *)(iVar7 + -0x7d1fef8c);
          break;
        case 2:
          cVar3 = *(char *)(iVar7 + -0x7d1fef7f);
          break;
        case 3:
          cVar3 = *(char *)(iVar7 + -0x7d1fef72);
          break;
        case 4:
          cVar3 = *(char *)(iVar7 + -0x7d1fef65);
          break;
        case 5:
          cVar3 = *(char *)(iVar7 + -0x7d1fef58);
          break;
        case 6:
          cVar3 = *(char *)(iVar7 + -0x7d1fef4b);
        }
        if (cVar3 != '\x01') break;
      }
      param_1[0x34a] = param_3;
      if (param_4 != 100) {
        FUN_680897d8();
      }
    }
    break;
  case 0x9a:
    param_1[0x34b] = param_3;
    if (param_3 == 1) {
      (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,0x4e,&local_3c,&local_40,0);
      if (((int)local_3c < 2) && (0 < (int)local_40)) {
        FUN_67fdbce8(0x1f,1,0);
        local_38 = CONCAT22(local_38._2_2_,2);
        uVar5 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
        local_38 = CONCAT22(uVar5,(undefined2)local_38);
        local_34 = 0x4e;
        iVar7 = FUN_680a6c30(0x82dffc8c);
        if (0 < iVar7) {
          iVar17 = 0;
          do {
            puVar8 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar17);
            if (puVar8 != (undefined4 *)0x0) {
              (**(code **)*puVar8)(puVar8,&local_38);
            }
            iVar17 = iVar17 + 1;
          } while (iVar7 != iVar17);
        }
      }
    }
    else if (param_3 == 0) {
      (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,0x4e,&local_3c,&local_40,0);
      if (((int)local_3c < 1) && (-1 < (int)local_40)) {
        FUN_67fdbce8(0x1f,0,0);
        local_38 = CONCAT22(local_38._2_2_,2);
        uVar5 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
        local_38 = CONCAT22(uVar5,(undefined2)local_38);
        local_34 = 0x4e;
        iVar7 = FUN_680a6c30(0x82dffc8c);
        if (0 < iVar7) {
          iVar17 = 0;
          do {
            puVar8 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar17);
            if (puVar8 != (undefined4 *)0x0) {
              (**(code **)*puVar8)(puVar8,&local_38);
            }
            iVar17 = iVar17 + 1;
          } while (iVar7 != iVar17);
        }
      }
    }
    else {
      if ((int)param_3 < 9) {
        uVar14 = 2;
      }
      else {
        uVar14 = 3;
      }
      FUN_680a6c90(&DAT_82dffc88,0x4e,uVar14,0);
    }
    break;
  case 0x9b:
    param_1[0x34c] = param_3;
    break;
  case 0x9c:
    param_1[0x34d] = param_3;
    break;
  case 0x9d:
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_3c,&local_38,param_4);
    if ((int)param_3 < (int)local_3c) {
      param_3 = local_3c;
    }
    if ((int)local_38 < (int)param_3) {
      param_3 = local_38;
    }
    param_1[0x34e] = param_3;
    break;
  case 0x9e:
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_3c,&local_38,param_4);
    if ((int)param_3 < (int)local_3c) {
      param_3 = local_3c;
    }
    if ((int)local_38 < (int)param_3) {
      param_3 = local_38;
    }
    param_1[0x34f] = param_3;
    break;
  case 0x9f:
    param_1[0x350] = param_3;
    break;
  case 0xa0:
    param_1[0x351] = param_3;
  }
switchD_680a6caa_caseD_3:
  local_38 = CONCAT22(local_38._2_2_,2);
  uVar5 = (**(code **)(*param_1 + 100))(param_1);
  local_38 = CONCAT22(uVar5,(undefined2)local_38);
  local_34 = param_2;
  iVar7 = FUN_680a6c30(param_1 + 1);
  if (0 < iVar7) {
    iVar17 = 0;
    do {
      puVar8 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar17);
      if (puVar8 != (undefined4 *)0x0) {
        (**(code **)*puVar8)(puVar8,&local_38);
      }
      iVar17 = iVar17 + 1;
    } while (iVar7 != iVar17);
  }
switchD_680a6caa_caseD_9:
  return;
switchD_680a6caa_caseD_2f:
  if (param_2 == 0x4d) {
    FUN_67fdbe28();
  }
  if (1 < (param_4 & 0xffff)) {
    return;
  }
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_3c,&local_40,param_4);
  if ((int)param_3 < (int)local_3c) {
    return;
  }
  if ((int)local_40 < (int)param_3) {
    return;
  }
  FUN_67fdbce8(param_2 + -0x2f,(int)sVar1,param_4);
  if (param_2 == 0x31 && param_4 == 0) {
    FUN_6809dae0();
  }
  goto switchD_680a6caa_caseD_3;
}

