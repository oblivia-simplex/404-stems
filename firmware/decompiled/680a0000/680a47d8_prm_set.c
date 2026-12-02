// prm_set @ 0x680a47d8 (8788 bytes)
// General parameter setter (mirror of prm_get); setting One Shot (0x100) also clears GATE (0x6a), LOOP (0x6b) and TOP (0x72)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* General parameter setter (mirror of prm_get); setting One Shot (0x100) also clears GATE (0x6a),
   LOOP (0x6b) and TOP (0x72) */

void prm_set(int *param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  int iVar15;
  code *pcVar16;
  uint uVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  undefined4 local_48;
  int local_44;
  uint local_38;
  uint local_34;
  
  sVar2 = (short)param_4;
  if ((param_2 - 0x104U & 0xffff) < 0x11) {
    if ((int)param_4 < 0) {
      uVar7 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
      FUN_67fdcc70(param_2 + -0x7b,uVar7,param_3);
      local_48 = CONCAT22(local_48._2_2_,2);
      uVar4 = (**(code **)(*param_1 + 100))(param_1);
      local_48 = CONCAT22(uVar4,(undefined2)local_48);
      local_44 = param_2;
      iVar5 = FUN_680a6c30(param_1 + 1);
      if (0 < iVar5) {
        iVar15 = 0;
        do {
          puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(puVar6,&local_48);
          }
          iVar15 = iVar15 + 1;
        } while (iVar5 != iVar15);
      }
    }
    else {
      FUN_67fdcca0(param_2 + -0x7b,param_4 & 0xffff,param_3);
      local_48 = CONCAT22(local_48._2_2_,2);
      uVar4 = (**(code **)(*param_1 + 100))(param_1);
      local_48 = CONCAT22(uVar4,(undefined2)local_48);
      local_44 = param_2;
      iVar5 = FUN_680a6c30(param_1 + 1);
      if (0 < iVar5) {
        iVar15 = 0;
        do {
          puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(puVar6,&local_48);
          }
          iVar15 = iVar15 + 1;
        } while (iVar5 != iVar15);
      }
    }
    goto joined_r0x680a4892;
  }
  iVar5 = (**(code **)(*param_1 + 0x38))(param_1,param_2,0);
  if (iVar5 != 0) {
    return;
  }
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_34,&local_38,param_4);
  if (param_2 < 0x80) {
    if (param_2 == 1) {
      iVar5 = FUN_67fdb090(0);
      param_1[0x2a] = iVar5;
      uVar7 = 1;
LAB_680a4aa0:
      FUN_67fdcc58(uVar7,param_3);
    }
    else {
      if (param_2 == 0) {
        uVar7 = 0;
        goto LAB_680a4aa0;
      }
      if ((param_2 == 6) || (param_4 < 0x80000000)) {
        FUN_67fdcca0(param_2,param_4,param_3);
        if ((param_2 - 2U & 0xffff) < 4) goto LAB_680a4b7c;
LAB_680a4b40:
        if (param_2 == 10 && param_4 == 1000) {
          if ((int)param_3 < 2) {
            param_3 = 1;
          }
          if (39999 < (int)param_3) {
            param_3 = 40000;
          }
          param_1[0x191] = param_3;
        }
      }
      else {
        uVar7 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
        FUN_67fdcc70(param_2,uVar7,param_3);
        if (3 < (param_2 - 2U & 0xffff)) goto LAB_680a4b40;
LAB_680a4b7c:
        FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      }
    }
    local_48 = CONCAT22(local_48._2_2_,2);
    uVar4 = (**(code **)(*param_1 + 100))(param_1);
    local_48 = CONCAT22(uVar4,(undefined2)local_48);
    local_44 = param_2;
    iVar5 = FUN_680a6c30(param_1 + 1);
    if (0 < iVar5) {
      iVar15 = 0;
      do {
        puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
        if (puVar6 != (undefined4 *)0x0) {
          (**(code **)*puVar6)(puVar6,&local_48);
        }
        iVar15 = iVar15 + 1;
      } while (iVar5 != iVar15);
    }
    goto joined_r0x680a4892;
  }
  sVar1 = (short)param_3;
  switch(param_2) {
  case 0x80:
    goto switchD_680a493a_caseD_80;
  case 0x81:
  case 0x82:
    if ((int)param_3 < -0xf) {
      (**(code **)(*param_1 + 0x18))(param_1,0,0,0xffffffff);
      iVar5 = *param_1;
      uVar7 = 1;
LAB_680a54e4:
      pcVar16 = *(code **)(iVar5 + 0x18);
      iVar5 = 0;
    }
    else if ((int)param_3 < 0xa0) {
      (**(code **)(*param_1 + 0x18))
                (param_1,0,(int)(param_3 + ((uint)((int)param_3 >> 0x1f) >> 0x1c)) >> 4,0xffffffff);
      pcVar16 = *(code **)(*param_1 + 0x18);
      uVar7 = 1;
      iVar5 = (int)(short)(sVar1 - ((ushort)((uint)((int)sVar1 << 1) >> 0x1c) + sVar1 & 0xfff0));
    }
    else {
      (**(code **)(*param_1 + 0x18))(param_1,0,9,0xffffffff);
      uVar7 = 1;
      iVar5 = 0xf;
      pcVar16 = *(code **)(*param_1 + 0x18);
    }
    iVar15 = -1;
LAB_680a64ec:
    (*pcVar16)(param_1,uVar7,iVar5,iVar15);
    break;
  case 0x83:
  case 0x96:
  case 0x97:
    local_48 = CONCAT22(local_48._2_2_,2);
    uVar4 = (**(code **)(*param_1 + 100))(param_1);
    local_48 = CONCAT22(uVar4,(undefined2)local_48);
    local_44 = param_2;
    iVar5 = FUN_680a6c30(param_1 + 1);
    if (0 < iVar5) {
      iVar15 = 0;
      do {
        puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
        if (puVar6 != (undefined4 *)0x0) {
          (**(code **)*puVar6)(puVar6,&local_48);
        }
        iVar15 = iVar15 + 1;
      } while (iVar5 != iVar15);
    }
    goto joined_r0x680a4892;
  case 0x84:
    if ((param_4 == 1) || (_DAT_805923fc != param_3)) {
      iVar5 = FUN_6809ef98(0x82e01144,0x84,0);
      if (iVar5 == 0) {
        FUN_68099628(&DAT_80591adc,0xe3,param_3,0);
        FUN_680a29c8(0x833b8504);
      }
      FUN_6809e540(&DAT_80591800);
      thunk_EXT_FUN_0000e668(s_Set_Current_project__ld_680a5adc,param_3);
      _DAT_805923fc = param_3;
      prm_set(&DAT_82e009d0,1,0,0xffffffff);
      prm_set(&DAT_82e009d0,0,0,0xffffffff);
      FUN_680a6c90(&DAT_82dffc88,0x7a,0,0);
      FUN_67fdc340();
      FUN_67fdc358();
      FUN_67fdc318();
    }
    break;
  case 0x85:
    _DAT_80245970 = param_3;
    break;
  case 0x86:
    _DAT_80245974 = param_3;
    break;
  case 0x87:
    _DAT_80592400 = param_3;
    break;
  case 0x88:
    _DAT_80245978 = param_3;
    break;
  case 0x89:
    _DAT_8024597c = param_3;
    break;
  case 0x8a:
    *(short *)((int)param_1 + 0x16) = sVar1;
    break;
  case 0x8b:
    local_48 = CONCAT22(local_48._2_2_,2);
    uVar4 = (**(code **)(*param_1 + 100))(param_1);
    local_48 = CONCAT22(uVar4,(undefined2)local_48);
    local_44 = 0x8b;
    iVar5 = FUN_680a6c30(param_1 + 1);
    if (0 < iVar5) {
      iVar15 = 0;
      do {
        puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
        if (puVar6 != (undefined4 *)0x0) {
          (**(code **)*puVar6)(puVar6,&local_48);
        }
        iVar15 = iVar15 + 1;
      } while (iVar5 != iVar15);
    }
    goto LAB_680a6830;
  case 0x8e:
    *(bool *)(param_1 + 6) = param_3 != 0;
    break;
  case 0x8f:
    *(bool *)(param_1 + 8) = param_3 != 0;
    break;
  case 0x91:
    if ((int)param_3 < 3) {
      if (param_3 == 0) {
        if (param_4 == 0xffffffff) {
          iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          iVar15 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
          param_4 = iVar5 + iVar15 * 0x10;
LAB_680a67b4:
          uVar7 = 0;
          goto LAB_680a67b6;
        }
        uVar7 = 0;
        uVar12 = 0;
        uVar13 = 0;
      }
      else {
        if (param_3 == 1) {
          iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          iVar15 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
          param_4 = iVar5 + iVar15 * 0x10;
          uVar7 = 0x7f;
LAB_680a67b6:
          uVar12 = 0;
        }
        else {
          if (param_3 != 2) {
            param_4 = 0xffffffff;
            goto LAB_680a67b4;
          }
          (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
          param_4 = 0xffffffff;
          uVar7 = 0x7f;
          uVar12 = 1;
        }
        uVar13 = 0;
      }
    }
    else {
      (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
      (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
      param_4 = 0xffffffff;
      uVar7 = 0x7f;
      uVar12 = 1;
      uVar13 = 1;
    }
    FUN_67fdbe68(param_4,uVar7,uVar12,uVar13);
    param_1[9] = param_3;
    break;
  case 0x92:
    iVar15 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
    iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
    if (param_3 == 0) {
      iVar15 = iVar15 + iVar5 * 0x10;
      uVar7 = 0;
    }
    else {
      iVar15 = -1;
      uVar7 = 0x7f;
    }
    FUN_67fdbe68(iVar15,uVar7,param_3 != 0,0);
    param_1[10] = param_3;
    break;
  case 0x9a:
    _DAT_80245980 = param_3;
    break;
  case 0x9b:
    _DAT_8059240c = param_3;
    break;
  case 0x9c:
    _DAT_80245984 = param_3;
    break;
  case 0x9d:
    _DAT_80592410 = param_3;
    break;
  case 0x9e:
    _DAT_8024598c = param_3;
    break;
  case 0x9f:
    _DAT_80245988 = param_3;
    break;
  case 0xa0:
    _DAT_80592414 = param_3;
    break;
  case 0xa1:
    _DAT_80245990 = param_3;
    break;
  case 0xa2:
    if (0xf < (param_4 & 0xffff)) {
      return;
    }
    if (param_3 == 0xffffffff) {
      do {
        FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,param_4,0xffffffff,1);
        param_4 = param_4 + 1;
      } while (param_4 != 0x10);
      local_48 = CONCAT22(local_48._2_2_,2);
      uVar4 = (**(code **)(*param_1 + 100))(param_1);
      local_48 = CONCAT22(uVar4,(undefined2)local_48);
      local_44 = 0xa2;
      iVar5 = FUN_680a6c30(param_1 + 1);
      if (0 < iVar5) {
        iVar15 = 0;
        do {
          puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(puVar6,&local_48);
          }
          iVar15 = iVar15 + 1;
        } while (iVar5 != iVar15);
      }
    }
    else {
      if (0 < (int)param_4) {
        if ((param_4 - 1 < 0x10) && (uVar8 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10, uVar8 < 0xa1)) {
          iVar5 = *(int *)(uVar8 * 0x80 + (param_4 - 1) * 4 + -0x7d1c3af8) + 1000;
        }
        else {
          iVar5 = 999;
        }
        if ((int)param_3 <= iVar5) {
          return;
        }
      }
      iVar5 = (**(code **)(*param_1 + 8))(param_1,0x66,0xffffffff);
      if (iVar5 + -1000 < (int)param_3) {
        return;
      }
      if (((((int)param_4 < 0xf) && (param_4 + 1 < 0x10)) &&
          (uVar8 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10, uVar8 < 0xa1)) &&
         ((iVar5 = *(int *)(uVar8 * 0x80 + (param_4 + 1) * 4 + -0x7d1c3af8), iVar5 != -1 &&
          (iVar5 + -1000 <= (int)param_3)))) {
        return;
      }
      FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,param_4,param_3,1);
      local_48 = CONCAT22(local_48._2_2_,2);
      uVar4 = (**(code **)(*param_1 + 100))(param_1);
      local_48 = CONCAT22(uVar4,(undefined2)local_48);
      local_44 = 0xa2;
      iVar5 = FUN_680a6c30(param_1 + 1);
      if (0 < iVar5) {
        iVar15 = 0;
        do {
          puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(puVar6,&local_48);
          }
          iVar15 = iVar15 + 1;
        } while (iVar5 != iVar15);
      }
    }
    goto LAB_680a6830;
  case 0xa3:
    _DAT_80592418 = param_3;
    break;
  case 0xa4:
    _DAT_80245994 = param_3;
    break;
  case 0xa5:
    if ((int)param_3 < (int)local_34) {
      return;
    }
    if ((int)local_38 < (int)param_3) {
      return;
    }
    if (param_4 == 0xffffffff) {
      if (0xf < param_3) {
        return;
      }
      uVar8 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10;
    }
    else {
      if (0xf < param_3) {
        return;
      }
      uVar3 = ((sVar2 >> 0xf & 0x7fffU) >> 0xb) + sVar2;
      uVar8 = (int)(short)(sVar2 - (uVar3 & 0xfff0)) + ((int)(short)uVar3 & 0xfffffff0U);
    }
    if (0xa0 < uVar8) {
      return;
    }
    if (*(int *)(uVar8 * 0x80 + param_3 * 4 + -0x7d1c3af8) < 0) {
      return;
    }
    param_1[0x2b] = param_3;
    break;
  case 0xa6:
    if (0xf < (param_4 & 0xffff)) {
      return;
    }
    if ((int)param_3 < (int)local_34) {
      param_3 = local_34;
    }
    if ((int)local_38 < (int)param_3) {
      param_3 = local_38;
    }
    param_1[(param_4 & 0xffff) + 0x2c] = param_3;
    break;
  case 0xa7:
    if ((int)param_3 < (int)local_34) {
      param_3 = local_34;
    }
    if ((int)local_38 < (int)param_3) {
      param_3 = local_38;
    }
    param_1[0x3c] = param_3;
    if ((param_4 == 0xffffffff) && (iVar5 = param_1[param_3 + 0x2c], iVar5 != -1)) {
      (**(code **)(*param_1 + 0x18))
                (param_1,0xa8,(int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c)) >> 4,0xffffffff);
    }
    break;
  case 0xa8:
    if ((int)param_3 < (int)local_34) {
      param_3 = local_34;
    }
    if ((int)local_38 < (int)param_3) {
      param_3 = local_38;
    }
    param_1[0x3d] = param_3;
    break;
  case 0xa9:
    uVar7 = 0xa8;
    if ((int)param_3 < (int)local_34) {
      param_3 = local_34;
    }
    if ((int)local_38 < (int)param_3) {
      param_3 = local_38;
    }
    iVar5 = *param_1;
    param_1[0x3e] = param_3;
    goto LAB_680a55c8;
  case 0xaa:
    param_1[0x3f] = param_3;
    break;
  case 0xab:
    _DAT_8059241c = param_3;
    break;
  case 0xac:
    param_1[0x40] = param_3;
    break;
  case 0xad:
    _DAT_80245998 = param_3;
    break;
  case 0xae:
    _DAT_8024599c = param_3;
    break;
  case 0xaf:
    _DAT_802459a0 = param_3;
    break;
  case 0xb0:
    _DAT_802459a4 = param_3;
    break;
  case 0xb1:
    _DAT_80592420 = param_3;
    break;
  case 0xb2:
    _DAT_802459a8 = param_3;
    break;
  case 0xb3:
    _DAT_80592424 = param_3;
    break;
  case 0xb4:
    _DAT_80592428 = param_3;
    break;
  case 0xb6:
    _DAT_802459b4 = param_3;
    if ((int)param_3 < 3) {
      FUN_6805b890(0x80d4ef44,0xe,param_3 & 0xff);
      uVar7 = 0;
LAB_680a5966:
      FUN_6805b890(0x80d4ef44,0x13,uVar7);
      uVar7 = 1;
    }
    else {
      if (param_3 == 3) {
        uVar7 = 1;
        goto LAB_680a5966;
      }
      uVar7 = 0;
    }
    FUN_6805b890(0x80d4ef44,0x18,uVar7);
    FUN_6805b890(0x80d4ef44,0x11,_DAT_802459c0 & 0xff);
    FUN_6805b890(0x80d4ef44,0x10,_DAT_802459c4 & 0xff);
    break;
  case 0xb7:
    _DAT_802459b8 = param_3;
    FUN_6805b890(0x80d4ef44,0xc,param_3 & 0xff);
    break;
  case 0xb8:
    _DAT_802459bc = param_3;
    FUN_6805b890(0x80d4ef44,0xb,param_3 & 0xff);
    break;
  case 0xb9:
    _DAT_8059242c = param_3;
    break;
  case 0xba:
    _DAT_802459c0 = param_3;
    FUN_6805b890(0x80d4ef44,0x11,param_3 & 0xff);
    break;
  case 0xbb:
    _DAT_802459c4 = param_3;
    FUN_6805b890(0x80d4ef44,0x10,param_3 & 0xff);
    break;
  case 0xbd:
    if ((int)param_3 < (int)_DAT_802459b0) {
      _DAT_802459b0 = param_3 << 1;
      _DAT_802459ac = param_3;
    }
    break;
  case 0xbe:
    if ((int)_DAT_802459ac < (int)param_3) {
      _DAT_802459ac = (int)param_3 / 2;
      _DAT_802459b0 = param_3;
    }
    break;
  case 0xbf:
    if (_DAT_80592404 != param_3) {
      if (param_3 == 0) {
        FUN_67fdc580(param_1[0xc]);
      }
      else {
        thunk_EXT_FUN_0000f84a(param_1 + 0x199,0x40,0xff);
        iVar5 = _DAT_82e00a78;
        iVar15 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
        iVar15 = iVar15 + iVar5 * 0x10;
        param_1[0xc] = iVar15;
        (**(code **)(*param_1 + 0x18))(param_1,0xfa,iVar15,0xffffffff);
        FUN_67fdc580(param_1[0xc]);
        (**(code **)(*param_1 + 0x18))(param_1,0xdd,0,0xffffffff);
      }
      _DAT_80592404 = param_3;
      FUN_67fdc3a8();
    }
    break;
  case 0xc0:
    if (param_1[0xb] != param_3) {
      param_1[0xb] = param_3;
    }
    break;
  case 0xc1:
    param_1[0xc] = param_3;
    break;
  case 0xc2:
    if (param_1[0x11] != param_3) {
      FUN_680a2af0();
      FUN_6809dae0();
      param_1[0x193] = 0;
      param_1[0x194] = 0;
      param_1[0x195] = 0;
      FUN_67fdc2c8();
      if (param_3 == 0) {
        FUN_67fdbe38();
      }
      param_1[0x14] = (uint)(param_3 != 0);
      param_1[0x11] = param_3;
      thunk_EXT_FUN_0000f89e(param_1 + 0x4b,0x284);
      uVar7 = FUN_6809ef98(0x82e01144,0x25,0);
      FUN_680a2b80(0x82e01144,0x25,uVar7,100);
      param_1[0x27] = 0;
      param_1[0x13] = 0;
      if (param_1[0x11] != 0) {
        (**(code **)(*param_1 + 0x18))(param_1,0xcf,0,0xffffffff);
        (**(code **)(*param_1 + 0x18))(param_1,0xd0,0,0xffffffff);
        (**(code **)(*param_1 + 0x18))(param_1,0xcd,0,0xffffffff);
        (**(code **)(*param_1 + 0x18))(param_1,0xce,0,0xffffffff);
        (**(code **)(*param_1 + 0x18))(param_1,0xe6,0,0xffffffff);
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        iVar5 = FUN_68093300(10,uVar7);
        param_1[0x17] = iVar5;
        if (_DAT_805923fc == param_1[0x12]) {
          if ((-1 < param_1[0x15]) && (iVar5 = FUN_6809e5c0(), iVar5 == 0)) {
            (**(code **)(*param_1 + 0x18))(param_1,0xc3,0xffffffff,0xffffffff);
            (**(code **)(*param_1 + 0x18))(param_1,0xe3,0,0xffffffff);
          }
          if ((-1 < param_1[0x16]) && (iVar5 = FUN_6809e5c0(), iVar5 == 0)) {
            (**(code **)(*param_1 + 0x18))(param_1,0xc4,0xffffffff,0xffffffff);
            (**(code **)(*param_1 + 0x18))(param_1,0xe4,0,0xffffffff);
          }
          iVar5 = sys_get(&DAT_80591adc,0x1c6,0);
          if (-1 < param_1[0x15]) {
            prm_set(&DAT_82e009d0,5,iVar5 + 1,(int)(short)param_1[0x15]);
          }
          if (-1 < param_1[0x16]) {
            prm_set(&DAT_82e009d0,5,iVar5 + 1,(int)(short)param_1[0x16]);
          }
        }
        else {
          (**(code **)(*param_1 + 0x18))(param_1,0xc3,0xffffffff,0xffffffff);
          (**(code **)(*param_1 + 0x18))(param_1,0xc4,0xffffffff,0xffffffff);
          (**(code **)(*param_1 + 0x18))(param_1,0xe3,0,0xffffffff);
          (**(code **)(*param_1 + 0x18))(param_1,0xe4,0,0xffffffff);
          (**(code **)(*param_1 + 0x18))(param_1,0xe5,0,0xffffffff);
        }
        param_1[0x12] = _DAT_805923fc;
      }
      if (param_3 == 0) {
        FUN_67fdc308();
        prm_set(&DAT_82e009d0,10,param_1[0x17],0xffffffff);
      }
      else {
        (**(code **)(*param_1 + 0x18))(param_1,0xe3,param_1[0x1a],0xffffffff);
        (**(code **)(*param_1 + 0x18))(param_1,0xe4,param_1[0x1b],0xffffffff);
        (**(code **)(*param_1 + 0x18))(param_1,0xe5,param_1[0x20],0xffffffff);
      }
      thunk_EXT_FUN_0000408c(100);
      do {
        iVar5 = FUN_67fdd240(0x82e2cd08);
      } while (iVar5 != 0);
      goto LAB_680a60c8;
    }
    break;
  case 0xc3:
    if (param_1[0x15] != param_3) {
      if (((param_1[0x15] == 0xffffffff) || (FUN_680a6c40(0xe), param_1[0x15] == -1)) &&
         (param_1[0x45] == 0)) {
        prm_set(&DAT_82e009d0,0xf0,0xffffffff,0xffffffff);
      }
      param_1[0x15] = param_3;
      (**(code **)(*param_1 + 0x18))(param_1,0xe3,param_1[0x1a],0xffffffff);
      param_1[0x18] = 0;
      if ((short)param_1[0x15] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        uVar7 = FUN_68093300(0x6f,uVar7);
      }
      else {
        uVar7 = prj_get_current(0x6f);
      }
      prm_set(&DAT_82e009d0,3,uVar7,(int)(short)param_1[0x15]);
      prm_set(&DAT_82e009d0,4,0,(int)(short)param_1[0x15]);
      prm_set(&DAT_82e009d0,2,0,(int)(short)param_1[0x15]);
      iVar5 = sys_get(&DAT_80591adc,0x1c6,0);
      prm_set(&DAT_82e009d0,5,iVar5 + 1,(int)(short)param_1[0x15]);
      prm_set(&DAT_82e009d0,0x76,10000,(int)(short)param_1[0x15]);
      if (((param_1[0x45] != 1) || (param_1[0x16] == -1)) || (iVar5 = FUN_6809e6c8(), iVar5 == 0)) {
        uVar7 = 0;
LAB_680a5fce:
        prm_set(&DAT_82e009d0,0xf0,uVar7,0xffffffff);
      }
    }
    break;
  case 0xc4:
    if (param_1[0x16] != param_3) {
      if (((param_1[0x16] == 0xffffffff) || (FUN_680a6c40(0xe), param_1[0x16] == -1)) &&
         (param_1[0x45] == 1)) {
        prm_set(&DAT_82e009d0,0xf0,0xffffffff,0xffffffff);
      }
      param_1[0x19] = 0;
      param_1[0x16] = param_3;
      (**(code **)(*param_1 + 0x18))(param_1,0xe4,param_1[0x1b],0xffffffff);
      if ((short)param_1[0x16] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        uVar7 = FUN_68093300(0x6f,uVar7);
      }
      else {
        uVar7 = prj_get_current(0x6f);
      }
      prm_set(&DAT_82e009d0,3,uVar7,(int)(short)param_1[0x16]);
      prm_set(&DAT_82e009d0,4,0,(int)(short)param_1[0x16]);
      prm_set(&DAT_82e009d0,2,0,(int)(short)param_1[0x16]);
      iVar5 = sys_get(&DAT_80591adc,0x1c6,0);
      prm_set(&DAT_82e009d0,5,iVar5 + 1,(int)(short)param_1[0x16]);
      prm_set(&DAT_82e009d0,0x76,10000,(int)(short)param_1[0x16]);
      if (((param_1[0x45] != 0) || (param_1[0x15] == -1)) || (iVar5 = FUN_6809e6c8(), iVar5 == 0)) {
        uVar7 = 1;
        goto LAB_680a5fce;
      }
    }
    break;
  case 0xc9:
    if (param_1[0x15] == -1) {
      return;
    }
    if (param_1[0x18] != param_3) {
      param_1[0x18] = 0;
      if ((short)param_1[0x15] < 0) {
        iVar5 = FUN_68093300(2);
      }
      else {
        iVar5 = prj_get_current();
      }
      if (iVar5 == 0) {
        if ((short)param_1[0x15] < 0) {
          uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          FUN_68093300(0x6f,uVar7);
        }
        else {
          prj_get_current(0x6f);
        }
        if ((short)param_1[0x15] < 0) {
          FUN_68093300(3);
        }
        else {
          prj_get_current();
        }
        if ((short)param_1[0x15] < 0) {
          iVar5 = FUN_68093300(3);
        }
        else {
          iVar5 = prj_get_current();
        }
        if ((short)param_1[0x15] < 0) {
          uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          FUN_68093300(0x6f,uVar7);
        }
        else {
          prj_get_current(0x6f);
        }
        iVar5 = iVar5 + param_3;
        if (param_3 == 100 || param_3 == 0xffffff9c) {
          iVar5 = (iVar5 / 100) * 100;
        }
        if (param_3 == 10 || param_3 == 0xfffffff6) {
          iVar5 = (iVar5 / 10) * 10;
        }
        goto LAB_680a60fa;
      }
      iVar15 = prj_get_current(10,1000);
      if ((short)param_1[0x15] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        iVar9 = FUN_68093300(0x6f,uVar7);
      }
      else {
        iVar9 = prj_get_current(0x6f);
      }
      if ((short)param_1[0x16] < 0) {
        iVar10 = FUN_68093300(2);
      }
      else {
        iVar10 = prj_get_current();
      }
      iVar11 = 0xffff;
      if ((param_4 & 0xffff) == 0xffff) {
        if (iVar5 == 1) {
          iVar11 = param_1[0x15];
        }
        else {
          if (iVar10 != 0) {
            iVar11 = param_1[0x16];
          }
          if (iVar10 == 0 || iVar11 == -1) {
            iVar11 = param_1[0x15];
          }
        }
        if ((short)iVar11 < 0) {
          uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          iVar5 = FUN_68093300(0x6f,uVar7);
        }
        else {
          iVar5 = prj_get_current(0x6f);
        }
        iVar15 = iVar15 + param_3;
        if (param_3 == 100 || param_3 == 0xffffff9c) {
          iVar15 = (iVar15 / 100) * 100;
        }
        if (param_3 == 10 || param_3 == 0xfffffff6) {
          iVar15 = (iVar15 / 10) * 10;
        }
        if ((iVar15 * 10000) / iVar5 < 0x1f5) {
          iVar15 = iVar5 / 0x14;
        }
        if (14999 < (iVar15 * 10000) / iVar5) {
          iVar15 = (iVar5 * 15000) / 10000;
        }
        prm_set(&DAT_82e009d0,10,iVar15,1000);
      }
      prm_set(&DAT_82e009d0,0x76,(iVar15 * 10000) / iVar9,(int)(short)param_1[0x15]);
      iVar5 = 0xffff;
      if ((param_4 & 0xffff) == 0xffff) {
        if (iVar10 != 0) {
          iVar5 = param_1[0x16];
        }
        if (iVar10 != 0 && iVar5 != -1) {
          uVar7 = 0xca;
LAB_680a6bea:
          prm_set(&DAT_82e009d0,uVar7,param_3,1);
        }
      }
    }
    break;
  case 0xca:
    if (param_1[0x16] == -1) {
      return;
    }
    if (param_1[0x19] != param_3) {
      param_1[0x19] = 0;
      if ((short)param_1[0x16] < 0) {
        iVar5 = FUN_68093300(2);
      }
      else {
        iVar5 = prj_get_current();
      }
      if (iVar5 == 0) {
        if ((short)param_1[0x16] < 0) {
          iVar5 = FUN_68093300(3);
        }
        else {
          iVar5 = prj_get_current();
        }
        if ((short)param_1[0x16] < 0) {
          uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          FUN_68093300(0x6f,uVar7);
        }
        else {
          prj_get_current(0x6f);
        }
        iVar5 = iVar5 + param_3;
        if (param_3 == 100 || param_3 == 0xffffff9c) {
          iVar5 = (iVar5 / 100) * 100;
        }
        if (param_3 != 10 && param_3 != 0xfffffff6) goto LAB_680a611e;
        iVar15 = (int)(short)param_1[0x16];
        iVar5 = (iVar5 / 10) * 10;
        goto LAB_680a6122;
      }
      iVar15 = prj_get_current(10,1000);
      if ((short)param_1[0x16] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        iVar9 = FUN_68093300(0x6f,uVar7);
      }
      else {
        iVar9 = prj_get_current(0x6f);
      }
      if ((short)param_1[0x15] < 0) {
        iVar10 = FUN_68093300(2);
      }
      else {
        iVar10 = prj_get_current();
      }
      iVar11 = 0xffff;
      if ((param_4 & 0xffff) == 0xffff) {
        if (iVar5 == 1) {
          iVar11 = param_1[0x16];
        }
        else {
          if (iVar10 != 0) {
            iVar11 = param_1[0x15];
          }
          if (iVar10 == 0 || iVar11 == -1) {
            iVar11 = param_1[0x16];
          }
        }
        if ((short)iVar11 < 0) {
          uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          iVar5 = FUN_68093300(0x6f,uVar7);
        }
        else {
          iVar5 = prj_get_current(0x6f);
        }
        iVar15 = iVar15 + param_3;
        if (param_3 == 100 || param_3 == 0xffffff9c) {
          iVar15 = (iVar15 / 100) * 100;
        }
        if (param_3 == 10 || param_3 == 0xfffffff6) {
          iVar15 = (iVar15 / 10) * 10;
        }
        if ((iVar15 * 10000) / iVar5 < 0x1f5) {
          iVar15 = iVar5 / 0x14;
        }
        if (14999 < (iVar15 * 10000) / iVar5) {
          iVar15 = (iVar5 * 15000) / 10000;
        }
        prm_set(&DAT_82e009d0,10,iVar15,1000);
      }
      prm_set(&DAT_82e009d0,0x76,(iVar15 * 10000) / iVar9,(int)(short)param_1[0x16]);
      iVar5 = 0xffff;
      if ((param_4 & 0xffff) == 0xffff) {
        if (iVar10 != 0) {
          iVar5 = param_1[0x15];
        }
        if (iVar10 != 0 && iVar5 != -1) {
          uVar7 = 0xc9;
          goto LAB_680a6bea;
        }
      }
    }
    break;
  case 0xcb:
    if ((short)param_1[0x15] < 0) {
      iVar5 = FUN_68093300(2);
    }
    else {
      iVar5 = prj_get_current();
    }
    if ((short)param_1[0x16] < 0) {
      iVar15 = FUN_68093300(2);
    }
    else {
      iVar15 = prj_get_current();
    }
    if (iVar5 == 0) {
      if ((short)param_1[0x15] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        iVar5 = FUN_68093300(0x6f,uVar7);
      }
      else {
        iVar5 = prj_get_current(0x6f);
      }
LAB_680a60fa:
      iVar15 = (int)(short)param_1[0x15];
LAB_680a6122:
      prm_set(&DAT_82e009d0,3,iVar5,iVar15);
    }
    else if (iVar5 == 1 || iVar15 == 0) {
      prm_set(&DAT_82e009d0,0x76,10000,(int)(short)param_1[0x15]);
      if ((short)param_1[0x15] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        uVar7 = FUN_68093300(0x6f,uVar7);
      }
      else {
        uVar7 = prj_get_current(0x6f);
      }
      fVar19 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      iVar5 = prm_set(&DAT_82e009d0,10,(int)fVar19,1000);
      if (iVar15 != 0) {
        iVar5 = param_1[0x16];
      }
      if (iVar15 != 0 && iVar5 != -1) {
        if (0x7fffffff < (uint)(int)(short)iVar5) {
          pcVar16 = *(code **)(_DAT_82e009d0 + 8);
          goto LAB_680a666c;
        }
LAB_680a6624:
        uVar7 = prj_get_current(0x6f);
LAB_680a6676:
        sVar2 = (short)param_1[0x16];
LAB_680a6686:
        fVar18 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        prm_set(&DAT_82e009d0,0x76,(int)((fVar19 / fVar18) * DAT_680a69b8 + 0.5),(int)sVar2);
      }
    }
    else if (iVar5 == 2 || iVar15 == 1) {
      prm_set(&DAT_82e009d0,0x76,10000,(int)(short)param_1[0x16]);
      if ((short)param_1[0x16] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        uVar7 = FUN_68093300(0x6f,uVar7);
      }
      else {
        uVar7 = prj_get_current(0x6f);
      }
      fVar19 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      prm_set(&DAT_82e009d0,10,(int)fVar19,1000);
      if (-1 < (short)param_1[0x15]) goto LAB_680a65d8;
      pcVar16 = *(code **)(_DAT_82e009d0 + 8);
LAB_680a6638:
      uVar7 = (*pcVar16)(&DAT_82e009d0,1,0xffffffff);
      uVar7 = FUN_68093300(0x6f,uVar7);
LAB_680a6642:
      sVar2 = (short)param_1[0x15];
      goto LAB_680a6686;
    }
    break;
  case 0xcc:
    if ((short)param_1[0x16] < 0) {
      iVar5 = FUN_68093300(2);
    }
    else {
      iVar5 = prj_get_current();
    }
    if ((short)param_1[0x15] < 0) {
      iVar15 = FUN_68093300(2);
    }
    else {
      iVar15 = prj_get_current();
    }
    if (iVar5 == 0) {
      if ((short)param_1[0x16] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        iVar5 = FUN_68093300(0x6f,uVar7);
      }
      else {
        iVar5 = prj_get_current(0x6f);
      }
LAB_680a611e:
      iVar15 = (int)(short)param_1[0x16];
      goto LAB_680a6122;
    }
    if (iVar5 == 1 || iVar15 == 0) {
      prm_set(&DAT_82e009d0,0x76,10000,(int)(short)param_1[0x16]);
      if ((short)param_1[0x16] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        uVar7 = FUN_68093300(0x6f,uVar7);
      }
      else {
        uVar7 = prj_get_current(0x6f);
      }
      fVar19 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      iVar5 = prm_set(&DAT_82e009d0,10,(int)fVar19,1000);
      if (iVar15 != 0) {
        iVar5 = param_1[0x15];
      }
      if (iVar15 != 0 && iVar5 != -1) {
        if (0x7fffffff < (uint)(int)(short)iVar5) {
          pcVar16 = *(code **)(_DAT_82e009d0 + 8);
          goto LAB_680a6638;
        }
LAB_680a65d8:
        uVar7 = prj_get_current(0x6f);
        goto LAB_680a6642;
      }
    }
    else if (iVar5 == 2 || iVar15 == 1) {
      prm_set(&DAT_82e009d0,0x76,10000,(int)(short)param_1[0x15]);
      if ((short)param_1[0x15] < 0) {
        uVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        uVar7 = FUN_68093300(0x6f,uVar7);
      }
      else {
        uVar7 = prj_get_current(0x6f);
      }
      fVar19 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      prm_set(&DAT_82e009d0,10,(int)fVar19,1000);
      if (-1 < (short)param_1[0x16]) goto LAB_680a6624;
      pcVar16 = *(code **)(_DAT_82e009d0 + 8);
LAB_680a666c:
      uVar7 = (*pcVar16)(&DAT_82e009d0,1,0xffffffff);
      uVar7 = FUN_68093300(0x6f,uVar7);
      goto LAB_680a6676;
    }
    break;
  case 0xcd:
    uVar4 = (undefined2)param_1[0x15];
    param_1[0x1c] = param_3;
    goto LAB_680a538a;
  case 0xce:
    param_1[0x1d] = param_3;
    uVar4 = (undefined2)param_1[0x16];
LAB_680a538a:
    uVar14 = 3;
    local_48 = CONCAT22(uVar4,0xea9);
    if (param_3 == 0) {
      uVar14 = 4;
    }
    local_44 = CONCAT31(local_44._1_3_,uVar14);
    FUN_680849d0(&local_48);
    break;
  case 0xcf:
    if ((int)local_38 < (int)param_3) {
      param_3 = local_38;
    }
    if (param_3 != 0) {
      iVar5 = FUN_68095780(0x82e2cd08,param_1[0x15]);
      if ((int)param_3 < iVar5) {
        return;
      }
      iVar5 = FUN_68095780(0x82e2cd08,param_1[0x15]);
      iVar15 = FUN_67fdd028(0x82e2cd08,param_1[0x15]);
      if (iVar15 + iVar5 <= (int)param_3) {
        return;
      }
    }
    param_1[0x1e] = param_3;
    break;
  case 0xd0:
    if ((int)local_38 < (int)param_3) {
      param_3 = local_38;
    }
    if (param_3 != 0) {
      iVar5 = FUN_68095780(0x82e2cd08,param_1[0x16]);
      if ((int)param_3 < iVar5) {
        return;
      }
      iVar5 = FUN_68095780(0x82e2cd08,param_1[0x16]);
      iVar15 = FUN_67fdd028(0x82e2cd08,param_1[0x16]);
      if (iVar15 + iVar5 <= (int)param_3) {
        return;
      }
    }
    param_1[0x1f] = param_3;
    _DAT_80592434 = _DAT_80592434 + 1;
    break;
  case 0xd1:
  case 0xd2:
    iVar5 = 0x54;
    if (param_2 == 0xd2) {
      iVar5 = 0x58;
    }
    if (0xf < (param_4 & 0xffff)) {
      return;
    }
    uVar17 = *(uint *)((int)param_1 + iVar5);
    uVar8 = (int)uVar17 >> 0x1f;
    if (param_3 == 0xffffffff) {
      do {
        FUN_68093650(0x82e2cd08,(int)(uVar17 + (uVar8 >> 0x1c)) >> 4,(int)uVar17 % 0x10,param_4,
                     0xffffffff,1);
        param_4 = param_4 + 1;
      } while (param_4 != 0x10);
      local_48 = CONCAT22(local_48._2_2_,2);
      uVar4 = (**(code **)(*param_1 + 100))(param_1);
      local_48 = CONCAT22(uVar4,(undefined2)local_48);
      local_44 = param_2;
      iVar5 = FUN_680a6c30(param_1 + 1);
      if (0 < iVar5) {
        iVar15 = 0;
        do {
          puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(puVar6,&local_48);
          }
          iVar15 = iVar15 + 1;
        } while (iVar5 != iVar15);
      }
    }
    else {
      if (0 < (int)param_4) {
        if ((param_4 - 1 < 0x10) && (uVar17 < 0xa1)) {
          iVar5 = *(int *)(uVar17 * 0x80 + (param_4 - 1) * 4 + -0x7d1c3af8) + 1000;
        }
        else {
          iVar5 = 999;
        }
        if ((int)param_3 <= iVar5) {
          return;
        }
      }
      iVar5 = (**(code **)(*param_1 + 8))(param_1,0x66,(int)(short)uVar17);
      if (iVar5 + -1000 < (int)param_3) {
        return;
      }
      if (((int)param_4 < 0xf) && (param_4 + 1 < 0x10)) {
        iVar5 = (int)(uVar17 + (uVar8 >> 0x1c)) >> 4;
        if (((uVar17 < 0xa1) &&
            (iVar15 = *(int *)(uVar17 * 0x80 + (param_4 + 1) * 4 + -0x7d1c3af8), iVar15 != -1)) &&
           (iVar15 + -1000 <= (int)param_3)) {
          return;
        }
      }
      else {
        iVar5 = (int)(uVar17 + (uVar8 >> 0x1c)) >> 4;
      }
      FUN_68093650(0x82e2cd08,iVar5,(int)uVar17 % 0x10,param_4,param_3,1);
      local_48 = CONCAT22(local_48._2_2_,2);
      uVar4 = (**(code **)(*param_1 + 100))(param_1);
      local_48 = CONCAT22(uVar4,(undefined2)local_48);
      local_44 = param_2;
      iVar5 = FUN_680a6c30(param_1 + 1);
      if (0 < iVar5) {
        iVar15 = 0;
        do {
          puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(puVar6,&local_48);
          }
          iVar15 = iVar15 + 1;
        } while (iVar5 != iVar15);
      }
    }
joined_r0x680a4892:
    if (0xb < param_2 - 0x67U) goto LAB_680a6830;
    goto joined_r0x680a48a2;
  case 0xd3:
    param_1[0x25] = param_3;
    if ((int)param_4 < 0) break;
    iVar5 = *param_1;
    uVar7 = 7;
LAB_680a546e:
    pcVar16 = *(code **)(iVar5 + 0x18);
    goto LAB_680a573a;
  case 0xd4:
    param_1[0x26] = param_3;
    if (-1 < (int)param_4) {
      iVar5 = *param_1;
      uVar7 = 8;
      goto LAB_680a546e;
    }
    break;
  case 0xd5:
    param_1[0x27] = param_3;
    break;
  case 0xd6:
    param_1[0x13] = param_3;
    break;
  case 0xd7:
    param_1[0x24] = param_3;
    break;
  case 0xd8:
    param_1[0x14] = param_3;
    break;
  case 0xd9:
    if ((_DAT_80592408 != param_3) && (_DAT_80592408 = param_3, param_3 == 0)) {
      FUN_67fdbe48();
    }
    break;
  case 0xda:
    _DAT_80592430 = param_3;
    break;
  case 0xdb:
    if ((param_1[0xd] != param_3) && (param_1[0xd] = param_3, param_3 == 1)) {
      iVar5 = *param_1;
      uVar7 = 0xdd;
      goto LAB_680a54e4;
    }
    break;
  case 0xdc:
    param_1[0xe] = param_3;
    break;
  case 0xdd:
    if (param_1[0xf] != param_3) {
      param_1[0xf] = param_3;
      if (param_3 == 0) {
        uVar7 = sys_get(&DAT_80591adc,0xac,0);
        (**(code **)(*param_1 + 0x18))(param_1,0xdb,uVar7,0xffffffff);
        param_1[0x10] = -1;
      }
      else {
        FUN_680a6c40(4,param_4);
        (**(code **)(*param_1 + 0x18))(param_1,0xdb,0,0xffffffff);
        (**(code **)(*param_1 + 0x18))(param_1,0xbf,0,0xffffffff);
      }
    }
    break;
  case 0xde:
    if (param_1[0x10] != param_3) {
      if (-1 < param_1[0x10]) {
        FUN_680a6c40(4);
      }
      param_1[0x10] = param_3;
    }
    break;
  case 0xdf:
    param_1[0x28] = param_3;
    break;
  case 0xe0:
    param_1[0x29] = param_3;
    break;
  case 0xe3:
    if (param_1[0x1a] != param_3) {
      FUN_68099568(0,7,param_3 & 0xff);
    }
    iVar5 = param_1[0x15];
    param_1[0x1a] = param_3;
    if (iVar5 < 0) break;
LAB_680a55a2:
    iVar5 = (int)(short)iVar5;
    pcVar16 = *(code **)(*param_1 + 0x18);
    uVar7 = 6;
    goto LAB_680a55ce;
  case 0xe4:
    if (param_1[0x1b] != param_3) {
      FUN_68099568(1,7,param_3 & 0xff);
    }
    iVar5 = param_1[0x16];
    param_1[0x1b] = param_3;
    if (-1 < iVar5) goto LAB_680a55a2;
    break;
  case 0xe5:
    if (param_1[0x20] != param_3) {
      FUN_68099568(2,7,param_3 & 0xff);
    }
    iVar5 = *param_1;
    param_1[0x20] = param_3;
    uVar7 = 6;
LAB_680a55c8:
    pcVar16 = *(code **)(iVar5 + 0x18);
    iVar5 = -1;
LAB_680a55ce:
    (*pcVar16)(param_1,uVar7,param_3,iVar5);
    break;
  case 0xe6:
    local_44._0_1_ = 3;
    param_1[0x21] = param_3;
    local_48 = 0xffff00a9;
    if (param_3 == 0) {
      local_44._0_1_ = 4;
    }
    uVar14 = 3;
    FUN_680849d0(&local_48);
    if (param_1[0x21] == 0) {
      uVar14 = 4;
    }
    local_48 = 0xffff14a9;
    local_44 = CONCAT31(local_44._1_3_,uVar14);
    FUN_680849d0(&local_48);
    break;
  case 0xe7:
    param_1[0x22] = param_3;
    break;
  case 0xe8:
    param_1[0x23] = param_3;
    break;
  case 0xea:
    param_1[0x2a] = param_3;
    break;
  case 0xeb:
    param_1[0x41] = param_3;
    post_cmd(0x40c,param_3,4);
    post_cmd(0x40c,param_3,0);
    break;
  case 0xec:
    param_1[0x42] = param_3;
    local_48 = CONCAT22(local_48._2_2_,2);
    uVar4 = (**(code **)(*param_1 + 100))(param_1);
    local_48 = CONCAT22(uVar4,(undefined2)local_48);
    local_44 = 0xec;
    iVar5 = FUN_680a6c30(param_1 + 1);
    if (iVar5 < 1) {
      return;
    }
    iVar15 = 0;
    do {
      puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
      if (puVar6 != (undefined4 *)0x0) {
        (**(code **)*puVar6)(puVar6,&local_48);
      }
      iVar15 = iVar15 + 1;
    } while (iVar5 != iVar15);
    return;
  case 0xee:
    param_1[0x43] = param_3;
    break;
  case 0xef:
    param_1[0x44] = param_3;
    goto LAB_680a60c8;
  case 0xf0:
    param_1[0x45] = param_3;
LAB_680a60c8:
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    break;
  case 0xf1:
    if (param_1[0x46] != param_3) {
      param_1[0x46] = param_3;
    }
    break;
  case 0xf2:
    if (param_1[0x47] != param_3) {
      param_1[0x47] = param_3;
    }
    break;
  case 0xf3:
    uVar8 = (**(code **)(*param_1 + 8))(param_1,0x70,param_4);
    iVar5 = *param_1;
    param_3 = uVar8 & 0xffffffe7 | (param_3 & 3) << 3;
    goto LAB_680a5734;
  case 0xf4:
    param_1[0x48] = param_3;
    break;
  case 0xf5:
    uVar8 = (**(code **)(*param_1 + 8))(param_1,0x70,param_4);
    iVar5 = *param_1;
    param_3 = uVar8 & 0xfffffffe | param_3 & 1;
    goto LAB_680a5734;
  case 0xf6:
    uVar8 = (**(code **)(*param_1 + 8))(param_1,0x70,param_4);
    iVar5 = *param_1;
    param_3 = uVar8 & 0xfffffff9 | (param_3 & 3) << 1;
LAB_680a5734:
    pcVar16 = *(code **)(iVar5 + 0x18);
    uVar7 = 0x70;
LAB_680a573a:
    (*pcVar16)(param_1,uVar7,param_3,param_4);
    break;
  case 0xf8:
    if (0xa0 < (param_4 & 0xffff)) {
      return;
    }
    param_1[(param_4 & 0xffff) + 0x4b] = param_3;
    _DAT_802496f0 = _DAT_802496f0 | 0x200;
    break;
  case 0xfa:
    if (param_1[0x18e] != param_3) {
      FUN_680a6c40(0x13);
    }
    param_1[0x18e] = param_3;
    break;
  case 0xfb:
    prj_get_param(0x82e2cd08,0,0);
    prj_get_param(0x82e2cd08,1,0);
    if (((param_4 != 0xffffffff) && (param_3 == 1)) && (param_1[0x49] != 1)) {
      uVar8 = ((int)param_4 >> 8) - 1;
      if ((uVar8 & 0xffff) < 3) {
        FUN_67fdccc0(0x82e2cd08,param_4 & 0xff,*(undefined4 *)(&DAT_680a6654 + uVar8 * 4),0);
      }
      FUN_6809cfc8(&DAT_80591800);
    }
    param_1[0x49] = param_3;
    break;
  case 0xfc:
    param_1[0x4a] = param_3;
    break;
  case 0xfd:
    param_1[399] = param_3;
    break;
  case 0xfe:
    if (param_1[400] != param_3) {
      if (param_3 == 1) {
        uVar8 = 0;
        do {
          while (param_4 == uVar8) {
            (**(code **)(*param_1 + 0x18))(param_1,0xf8,0,param_4);
            uVar8 = uVar8 + 1;
            if (uVar8 == 0xa1) goto LAB_680a583c;
          }
          (**(code **)(*param_1 + 0x18))(param_1,0xf8,1,(int)(short)uVar8);
          uVar8 = uVar8 + 1;
        } while (uVar8 != 0xa1);
LAB_680a583c:
        (**(code **)(*param_1 + 0x18))(param_1,0xf8,param_4 != 0xffffffff,0xa0);
      }
      else {
        thunk_EXT_FUN_0000f89e(param_1 + 0x4b,0x284);
      }
      uVar7 = FUN_6809ef98(0x82e01144,0x25,0);
      FUN_680a2b80(0x82e01144,0x25,uVar7,100);
    }
    param_1[400] = param_3;
    break;
  case 0xff:
    if (param_1[0x192] != param_3) {
      FUN_68099568(0,8,param_3 & 0xff);
    }
    param_1[0x192] = param_3;
    if (param_1[0x15] != -1) {
      if ((int)param_3 < 0x3f) {
        iVar5 = 100;
      }
      else {
        if (DAT_802457bc == '\x02') {
          iVar5 = (0x7f - param_3) * 0x4f6;
          uVar8 = thunk_EXT_FUN_00016460((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a)) >> 6);
        }
        else if (DAT_802457bc == '\x01') {
          iVar5 = (0x7f - param_3) * 0x4f6;
          uVar8 = thunk_EXT_FUN_00016488((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a)) >> 6);
        }
        else {
          if (DAT_802457bc == '\0') {
            iVar5 = param_3 * 100 + -0x189c;
            iVar5 = 100 - ((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a)) >> 6);
            goto LAB_680a6428;
          }
          iVar5 = (0x7f - param_3) * 0x4f6;
          uVar8 = thunk_EXT_FUN_000164b0((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a)) >> 6);
        }
        iVar5 = (int)((longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20) >> 0x20);
        iVar5 = (iVar5 >> 6) - (iVar5 >> 0x1f);
      }
LAB_680a6428:
      (**(code **)(*param_1 + 0x18))(param_1,9,iVar5,(int)(short)param_1[0x15]);
    }
    if (param_1[0x16] != -1) {
      iVar5 = param_1[0x192];
      if (iVar5 < 0x3c) {
        if (DAT_802457bc == '\x02') {
          uVar8 = thunk_EXT_FUN_00016460((iVar5 * 0x4f6) / 0x44);
LAB_680a64d0:
          iVar15 = (int)((longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20) >> 0x20);
          iVar5 = iVar15 >> 6;
        }
        else {
          if (DAT_802457bc == '\x01') {
            uVar8 = thunk_EXT_FUN_00016488((iVar5 * 0x4f6) / 0x44);
            goto LAB_680a64d0;
          }
          if (DAT_802457bc != '\0') {
            uVar8 = thunk_EXT_FUN_000164b0((iVar5 * 0x4f6) / 0x44);
            goto LAB_680a64d0;
          }
          iVar5 = iVar5 * 100;
          iVar15 = (int)((ulonglong)((longlong)iVar5 * 0x22b63cbf) >> 0x20);
          iVar5 = iVar5 / 0x3b + (iVar5 >> 0x1f);
        }
        iVar5 = iVar5 - (iVar15 >> 0x1f);
      }
      else {
        iVar5 = 100;
      }
      uVar7 = 9;
      iVar15 = (int)(short)param_1[0x16];
      pcVar16 = *(code **)(*param_1 + 0x18);
      goto LAB_680a64ec;
    }
    break;
  case 0x100:
    uVar8 = (**(code **)(*param_1 + 8))(param_1,0x70,param_4);
    (**(code **)(*param_1 + 0x18))(param_1,0x70,uVar8 & 0xffffffdf | (param_3 & 1) << 5,param_4);
    if (param_3 != 0) {
      (**(code **)(*param_1 + 0x18))(param_1,0x6b,0,param_4);
      (**(code **)(*param_1 + 0x18))(param_1,0x72,0,param_4);
      uVar7 = 0x6a;
      param_3 = 0;
      pcVar16 = *(code **)(*param_1 + 0x18);
      goto LAB_680a573a;
    }
    break;
  case 0x101:
    if (param_4 == 0x3ea) {
      param_1[0x195] = param_3;
    }
    else if (param_4 == 0x3e9) {
      param_1[0x194] = param_3;
    }
    else if (param_4 == 1000) {
      param_1[0x193] = param_3;
    }
  }
  local_48 = CONCAT22(local_48._2_2_,2);
  uVar4 = (**(code **)(*param_1 + 100))(param_1);
  local_48 = CONCAT22(uVar4,(undefined2)local_48);
  local_44 = param_2;
  iVar5 = FUN_680a6c30(param_1 + 1);
  if (0 < iVar5) {
    iVar15 = 0;
    do {
      puVar6 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar15);
      if (puVar6 != (undefined4 *)0x0) {
        (**(code **)*puVar6)(puVar6,&local_48);
      }
      iVar15 = iVar15 + 1;
    } while (iVar5 != iVar15);
  }
  if (param_2 - 0x67U < 0xc) {
joined_r0x680a48a2:
    if ((1 << (param_2 - 0x67U & 0xff) & 0xc03U) != 0) {
switchD_680a493a_caseD_80:
      return;
    }
  }
LAB_680a6830:
  FUN_6809ee60();
  return;
}

