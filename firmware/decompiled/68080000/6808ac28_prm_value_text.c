// prm_value_text @ 0x6808ac28 (5434 bytes)
// Parameter value -> display text: PLAY 0..3 = Normal-A/Reverse-A/Normal-B/Reverse-B; SPEED shows SYNC when TEMPO SYNC is on; VINYL No/Yes; 0xf6 Off/Backing/Ensemble/TBD2; pan L%d/R%d with 13/115 = MONO

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Parameter value -> display text: PLAY 0..3 = Normal-A/Reverse-A/Normal-B/Reverse-B; SPEED shows
   SYNC when TEMPO SYNC is on; VINYL No/Yes; 0xf6 Off/Backing/Ensemble/TBD2; pan L%d/R%d with 13/115
   = MONO */

void prm_value_text(int *param_1,uint *param_2,undefined4 param_3,uint param_4,uint param_5)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  uint uVar12;
  double dVar13;
  undefined8 uVar14;
  int local_11c;
  uint local_118 [50];
  undefined1 *local_50;
  undefined1 local_4c [32];
  undefined1 local_2c;
  
  uVar3 = (**(code **)(*param_1 + 8))(param_1,param_3,0xffffffff);
  iVar4 = (**(code **)(*param_1 + 0x70))(param_1,param_3,uVar3,0);
  if (iVar4 == 0) {
    *param_2 = 0x2d2d2d;
    return;
  }
  local_50 = local_4c;
  local_4c[0] = 0;
  local_2c = 0;
  switch(param_3) {
  case 0:
                    /* "%s%ld" */
    pcVar9 = (char *)(param_4 + 1);
    pcVar7 = s__s_ld_8023e241;
    uVar8 = 0x802413f9;
    goto LAB_6808c212;
  case 1:
  case 0xb1:
  case 0xb2:
    param_4 = param_4 + 1;
    goto LAB_6808b8d4;
  case 2:
    if (param_4 != 2) {
      if (param_4 == 1) goto LAB_6808b9b0;
      if (param_4 != 0) break;
      goto LAB_6808b66c;
    }
    goto LAB_6808b108;
  default:
    goto switchD_6808ac7c_caseD_3;
  case 10:
  case 0x21:
  case 0xd7:
    fVar10 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = fVar10 / DAT_6808b2f8;
    goto LAB_6808af74;
  case 0xc:
    switch(param_4) {
    case 0:
      *(undefined4 *)((int)param_2 + 3) = 0x4c4149;
      *param_2 = 0x49524553;
      break;
    case 1:
      uVar8 = 0x2d33;
LAB_6808c544:
      *param_2 = uVar8 | 0x310000;
      break;
    case 2:
      uVar8 = 0x2d32;
LAB_6808c554:
      *param_2 = uVar8 | 0x320000;
      break;
    case 3:
      *(undefined2 *)(param_2 + 1) = 0x31;
      *param_2 = 0x2d312d32;
      break;
    case 4:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x4c454c4c;
      *param_2 = 0x41524150;
    }
    break;
  case 0xd:
    param_4 = param_4 + 1;
    goto LAB_6808b14c;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0xc0:
    pcVar7 = s__s_d_s_s_d_8024087d + 8;
    goto LAB_6808b8de;
  case 0x11:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
    if (param_4 != 0) {
      *param_2 = 0x206e4f;
      break;
    }
    goto switchD_6808b8f0_caseD_0;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    if (param_4 == 0) goto switchD_6808b8f0_caseD_0;
    param_4 = param_4 + 1;
                    /* "MFX%d" */
    pcVar7 = s_MFX_d_6808bce8;
    goto LAB_6808b8de;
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
    param_4 = 0x7f - param_4;
    goto LAB_6808b8d4;
  case 100:
  case 0x83:
  case 0x96:
  case 0x97:
    if (param_4 == 1) {
      *(undefined2 *)(param_2 + 1) = 0x54;
      *param_2 = 0x53495845;
    }
    else if (param_4 == 2) {
      param_2[1] = 0x474e49;
      *param_2 = 0x59414c50;
    }
    else if (param_4 == 5) {
      *(undefined2 *)(param_2 + 2) = 0x47;
      param_2[1] = 0x4e494452;
      *param_2 = 0x4f434552;
    }
    else {
      *(undefined2 *)(param_2 + 1) = 0x59;
      *param_2 = 0x54504d45;
    }
    break;
  case 0x65:
    if (param_4 == 2) {
      *(undefined4 *)((int)param_2 + 3) = 0x4f4552;
      *param_2 = 0x52455453;
      break;
    }
    if (param_4 != 1) {
      *param_2 = 0x2d2d2d;
      break;
    }
LAB_6808b252:
    *(undefined1 *)(param_2 + 1) = 0;
    *param_2 = 0x4f4e4f4d;
    break;
  case 0x67:
  case 0x68:
                    /* "%.10ld" */
    pcVar7 = s___10ld_8023e24c;
    goto LAB_6808b8de;
  case 0x69:
                    /* "%.3ld" */
    pcVar7 = s___3ld_8023e253;
    goto LAB_6808b8de;
  case 0x6a:
  case 0x6b:
  case 0x6e:
  case 0x72:
    if (param_4 == 0) {
      *param_2 = 0x46464f;
    }
    else {
      *param_2 = 0x204e4f;
    }
    break;
  case 0x6c:
    if (param_4 == 0) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x20595244;
    }
    else {
                    /* "%s%ld" */
                    /* "BUS" */
      thunk_EXT_FUN_0000e680(param_2,s__s_ld_8023e241,s_BUS_6808bedc,param_4);
    }
    break;
  case 0x6d:
  case 0x79:
    if (param_4 != 0) {
      param_4 = param_4 - 1;
      if (9 < param_4) {
        param_4 = 0;
      }
      uVar3 = *(undefined4 *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_4 * 4 + 0x1308);
      goto LAB_6808bbe4;
    }
    goto switchD_6808b8f0_caseD_0;
  case 0x6f:
    fVar10 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = fVar10 / DAT_6808b2f8;
    goto LAB_6808b1b8;
  case 0x73:
    if ((int)param_4 < 0) {
      pcVar7 = s___ldsemi_8023e2be + 1;
    }
    else {
                    /* "+%ldsemi" */
      pcVar7 = s___ldsemi_8023e2be;
    }
    goto LAB_6808b8de;
  case 0x74:
    if ((int)param_4 < 0) {
                    /* "-%ldcents" */
      pcVar7 = s___ldcents_8023e324;
    }
    else {
                    /* "+%ldcents" */
      pcVar7 = s___ldcents_6808bee0;
    }
    goto LAB_6808b8de;
  case 0x75:
    if (param_4 == 2) {
      *(undefined1 *)(param_2 + 2) = 0;
      uVar8 = 0x422d0000;
LAB_6808bcfe:
      param_2[1] = uVar8 | 0x6c61;
      *param_2 = 0x6d726f4e;
    }
    else {
      if (param_4 == 1) {
        uVar2 = 0x41;
      }
      else {
        if (param_4 == 0) {
          *(undefined1 *)(param_2 + 2) = 0;
          uVar8 = 0x412d0000;
          goto LAB_6808bcfe;
        }
        uVar2 = 0x42;
      }
      *(undefined2 *)(param_2 + 2) = uVar2;
      param_2[1] = 0x2d657372;
      *param_2 = 0x65766552;
    }
    break;
  case 0x76:
    iVar4 = (**(code **)(*param_1 + 8))(param_1,0x6e,param_5);
    if (iVar4 != 0) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x434e5953;
      break;
    }
                    /* "%.1f%%" */
    pcVar7 = s___1f___8023df88;
    fVar11 = DAT_6808bde8;
    goto LAB_6808bb88;
  case 0x77:
  case 0xb4:
    if (param_4 == 0) {
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x6f4e;
      break;
    }
    goto LAB_6808b6a4;
  case 0x78:
    if (param_4 == 0x73 || param_4 == 0xd) goto LAB_6808b252;
    if ((int)param_4 < 0x40) {
      param_4 = 0x40 - param_4;
                    /* "L%d" */
      pcVar7 = s_L_d_6808c5b0;
    }
    else {
      if (param_4 == 0x40) {
        *(undefined2 *)param_2 = 0x43;
        break;
      }
      param_4 = param_4 - 0x40;
                    /* "R%d" */
      pcVar7 = s_R_d_6808c5ac;
    }
    goto LAB_6808b8de;
  case 0x7a:
    if (param_4 == 0) {
      param_4 = _DAT_83ffb908 * 3;
      if (param_4 == 0) {
        *param_2 = 0x595244;
        break;
      }
                    /* "BUS-%d" */
      pcVar7 = s_BUS__d_8023e1ea;
    }
    else {
                    /* "BUS-%d" */
      pcVar7 = s_BUS__d_8023e1ea;
    }
    goto LAB_6808b8de;
  case 0x7b:
    switch(param_4) {
    case 0:
      goto switchD_6808b8f0_caseD_0;
    case 1:
switchD_6808b7f6_caseD_1:
      uVar8 = 0x2f31;
      goto LAB_6808c554;
    case 2:
switchD_6808b7f6_caseD_0:
      *param_2 = 0x342f31;
      break;
    case 3:
      *param_2 = 0x382f31;
      break;
    case 4:
      *(undefined1 *)(param_2 + 1) = 0;
      uVar8 = 0x2f31;
      goto LAB_6808c32a;
    case 5:
      *(undefined1 *)(param_2 + 1) = 0;
      uVar8 = 0x2f31;
      goto LAB_6808c33e;
    case 6:
      *(undefined1 *)(param_2 + 1) = 0;
      uVar8 = 0x2f31;
      goto LAB_6808c352;
    case 7:
      *param_2 = 0x382f33;
      break;
    case 8:
      *(undefined1 *)(param_2 + 1) = 0;
      uVar8 = 0x2f33;
LAB_6808c32a:
      *param_2 = uVar8 | 0x36310000;
      break;
    case 9:
      *(undefined1 *)(param_2 + 1) = 0;
      uVar8 = 0x2f33;
LAB_6808c33e:
      *param_2 = uVar8 | 0x32330000;
      break;
    case 10:
      *(undefined1 *)(param_2 + 1) = 0;
      uVar8 = 0x2f33;
LAB_6808c352:
      *param_2 = uVar8 | 0x34360000;
    }
    break;
  case 0x80:
    if ((int)param_5 < 0) {
      param_5 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
    }
    else {
      param_5 = param_5 & 0xffff;
    }
    uVar3 = FUN_6814a720(param_5);
    goto LAB_6808bbe4;
  case 0x81:
    if (0x7fffffff < param_4) {
      iVar4 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
      iVar5 = (**(code **)(*param_1 + 8))(param_1,0,0xffffffff);
      param_4 = iVar4 + iVar5 * 0x10;
    }
    uVar3 = FUN_6814a780(param_4);
    goto LAB_6808bbe4;
  case 0x82:
    iVar4 = (**(code **)(*param_1 + 8))(param_1,0,0xffffffff);
    iVar5 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
                    /* "%ld-%ld" */
    thunk_EXT_FUN_0000e680(param_2,s__ld__ld_8023e227,iVar4 + 1,iVar5 + 1);
    break;
  case 0x84:
    iVar4 = FUN_6809ef98(0x82e01144,0x84,0);
    if (iVar4 == 0) goto LAB_6808b390;
                    /* "P-%d(SD)" */
    pcVar7 = s_P__d_SD__6808c0a0;
    param_4 = param_4 + 1;
    goto LAB_6808b8de;
  case 0x85:
    if ((int)param_4 < 0) {
      FUN_680214a0();
                    /* "DEST:PRESS PAD   ROLL:CHG FLD" */
      thunk_EXT_FUN_0000f64e(param_2,s_DEST_PRESS_PAD_ROLL_CHG_FLD_80245504,0x1e);
      break;
    }
                    /* "DEST:%.02ld" */
    pcVar7 = s_DEST___02ld_6808c0ac;
    param_4 = param_4 + 1;
    goto LAB_6808b8de;
  case 0x86:
    iVar4 = FUN_6808a8b0(0x82e0e980);
    if (iVar4 == 0) {
      if ((int)param_4 < 0) {
        *(undefined4 *)((int)param_2 + 0xb) = 0x444150;
        param_2[2] = 0x50205353;
        param_2[1] = 0x4552503a;
        *param_2 = 0x54534544;
      }
      else {
        uVar8 = param_4 >> 4;
        if (0x9f < param_4) {
          uVar8 = 0;
        }
        thunk_EXT_FUN_0000e680
                  (local_118,s__s_d_s_s_d_8024087d + 6,
                   *(undefined4 *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + uVar8 * 4 + 0x1308)
                   ,(param_4 & 0xf) + 1);
                    /* "DEST: PAD %s" */
        thunk_EXT_FUN_0000e680(param_2,s_DEST__PAD__s_6808c59c,local_118);
      }
      break;
    }
    param_4 = FUN_680d1ae8(&DAT_82e46610);
                    /* "WAIT: IMPORTING %d%%" */
    pcVar7 = s_WAIT__IMPORTING__d___6808c0b8;
    goto LAB_6808b8de;
  case 0x87:
LAB_6808b390:
                    /* "P-%d" */
    pcVar7 = s_P__d_8023e1e5;
    param_4 = param_4 + 1;
    goto LAB_6808b8de;
  case 0x88:
                    /* "1/%ld" */
    pcVar7 = s_1__ld_8023e22f;
    goto LAB_6808b8de;
  case 0x89:
                    /* "x%ld" */
    pcVar7 = s_x_ld_8023e247;
    goto LAB_6808b8de;
  case 0x8b:
    uVar3 = FUN_67fda770();
    goto LAB_6808bbe4;
  case 0x9a:
  case 0xaf:
switchD_6808ac7c_caseD_9a:
                    /* "%ld%%" */
    pcVar7 = s__ld___8023df82;
    goto LAB_6808b8de;
  case 0x9b:
                    /* "%ldsemitones" */
    thunk_EXT_FUN_0000e680(param_2,s__ldsemitones_8023e317,param_4);
  case 0x9c:
    if (_DAT_80245984 == 1) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x392d4b42;
    }
    else if (_DAT_80245984 == 0) {
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x4146;
    }
    else {
      *(undefined2 *)(param_2 + 1) = 0x42;
      *param_2 = 0x35205348;
    }
    break;
  case 0x9d:
    switch(param_4) {
    case 0:
      *(undefined2 *)(param_2 + 3) = 0x4e;
      param_2[2] = 0x4f495349;
      param_2[1] = 0x56494420;
      *param_2 = 0x454d4954;
      break;
    case 1:
      *(undefined2 *)(param_2 + 1) = 0x4c;
      *param_2 = 0x4556454c;
      break;
    case 2:
      *(undefined2 *)(param_2 + 2) = 0x54;
      param_2[1] = 0x4e454953;
      *param_2 = 0x4e415254;
      break;
    case 3:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x4b434142;
      break;
    case 4:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x54414542;
    }
    break;
  case 0xa0:
    if (param_4 == 2) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x54464f53;
    }
    else if (param_4 == 1) {
      *param_2 = 0x44494d;
    }
    else if (param_4 == 0) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x44524148;
    }
    break;
  case 0xa1:
    switch(param_4) {
    case 0:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3233;
      break;
    case 1:
      *param_2 = 0x543631;
      break;
    case 2:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3631;
      break;
    case 3:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x5438;
      break;
    case 4:
      *(undefined2 *)param_2 = 0x38;
      break;
    case 5:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x5434;
      break;
    case 6:
      *(undefined2 *)param_2 = 0x34;
      break;
    case 7:
    case 9:
switchD_6808b7f6_caseD_3:
      *(undefined2 *)param_2 = 0x32;
      break;
    case 8:
switchD_6808b7f6_caseD_2:
      *(undefined2 *)param_2 = 0x31;
    }
    break;
  case 0xa3:
    if (_DAT_80592418 == 0) {
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x53495359;
      *param_2 = 0x4c414e41;
    }
    else {
      *param_2 = 0x455845;
    }
    break;
  case 0xad:
    if (param_4 == 2) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x65746152;
      break;
    }
    if (param_4 != 1) {
      if (param_4 == 0) {
        *param_2 = 0x4d5042;
      }
      break;
    }
    *(undefined1 *)(param_2 + 1) = 0;
    uVar8 = 0x6954;
LAB_6808c42a:
    *param_2 = uVar8 | 0x656d0000;
    break;
  case 0xae:
    iVar4 = (**(code **)(*param_1 + 8))(param_1,0,0xffffffff);
    iVar5 = (**(code **)(*param_1 + 8))(param_1,1,0xffffffff);
    iVar4 = prj_get_current(0x6f,iVar5 + iVar4 * 0x10);
    uVar8 = iVar4 / 100;
    pcVar9 = (char *)(iVar4 % 100);
                    /* "%d.%.2d>%ld" */
    pcVar7 = s__d___2d>_ld_8023e235;
    goto LAB_6808c212;
  case 0xb0:
                    /* "%.1f sec" */
    pcVar7 = s___1f_sec_8023e1d1;
    fVar11 = 10.0;
LAB_6808bb88:
    fVar10 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    thunk_EXT_FUN_0000e680
              (local_118,pcVar7,SUB84((double)(fVar10 / fVar11),0),
               (int)((ulonglong)(double)(fVar10 / fVar11) >> 0x20));
    thunk_EXT_FUN_0000f4a8(param_2,local_118);
    break;
  case 0xb3:
    if (param_4 == 0) {
      param_2[2] = 0x736973;
      param_2[1] = 0x6168706d;
      *param_2 = 0x45657250;
    }
    else {
      *(undefined4 *)((int)param_2 + 7) = 0x736973;
      param_2[1] = 0x73616870;
      *param_2 = 0x6d456544;
    }
    break;
  case 0xb5:
    iVar4 = (**(code **)(*param_1 + 8))(param_1,0xb6,0xffffffff);
    if (iVar4 == 4) {
      *param_2 = 0x66666f;
      break;
    }
    goto switchD_6808ac7c_caseD_3;
  case 0xb6:
    switch(param_4) {
    case 0:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x5d352f31;
      uVar8 = 0x4652;
      goto LAB_6808bf9a;
    case 1:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x5d352f32;
      uVar8 = 0x5752;
LAB_6808bf9a:
      *param_2 = uVar8 | 0x5b540000;
      break;
    case 2:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x5d352f33;
      *param_2 = 0x5b434152;
      break;
    case 3:
      *(undefined2 *)(param_2 + 2) = 0x5d;
      param_2[1] = 0x352f345b;
      *param_2 = 0x656b6146;
      break;
    case 4:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x5d352f35;
      *param_2 = 0x5b46464f;
    }
    break;
  case 0xb9:
    if (param_4 == 2) {
      param_2[3] = 0x545550;
      param_2[2] = 0x4e49202b;
      uVar8 = 0x20580000;
    }
    else {
      if (param_4 == 1) {
        *(undefined2 *)(param_2 + 1) = 0x54;
        *param_2 = 0x55504e49;
        break;
      }
      if (param_4 != 0) break;
      uVar8 = 0x580000;
    }
    param_2[1] = uVar8 | 0x494d;
    *param_2 = 0x20444150;
    break;
  case 0xba:
    param_4 = param_4 + 0x1e;
    goto LAB_6808b8d4;
  case 0xbb:
    param_4 = param_4 * 2 + 0x32;
    goto LAB_6808b8d4;
  case 0xbc:
                    /* "%04ld" */
    pcVar7 = s__04ld_6808c3fc;
    goto LAB_6808b8de;
  case 0xbf:
  case 0xc2:
  case 0xd9:
  case 0xf5:
  case 0x100:
    if (param_4 != 0) {
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x6e4f;
      break;
    }
switchD_6808b8f0_caseD_0:
    *param_2 = 0x66664f;
    break;
  case 0xc3:
  case 0xc4:
    if ((int)param_4 < 0) {
      *(undefined2 *)(param_2 + 1) = 0x79;
      *param_2 = 0x74706d65;
      break;
    }
    FUN_680963c8(param_4,local_118,&local_11c);
    if (9 < local_118[0]) {
      local_118[0] = 0;
    }
    uVar8 = *(uint *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + local_118[0] * 4 + 0x1308);
    pcVar9 = (char *)(local_11c + 1);
                    /* "%s-%d" */
    pcVar7 = s__s__d_6808bdc4;
    goto LAB_6808c212;
  case 0xc5:
    uVar8 = _DAT_82e00a24;
    goto LAB_6808b636;
  case 0xc6:
    uVar8 = _DAT_82e00a28;
LAB_6808b636:
    if ((int)uVar8 < 0) {
LAB_6808b66c:
      *(undefined2 *)param_2 = 0x2d;
      break;
    }
    iVar4 = (int)(short)uVar8;
    if (iVar4 < 0) {
      iVar5 = FUN_68093300(2,iVar4);
      uVar3 = FUN_68093300(3,iVar4);
    }
    else {
      iVar5 = prj_get_current();
      uVar3 = prj_get_current(3,iVar4);
    }
    fVar11 = DAT_6808bde8;
    if (iVar5 == 0) {
      fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = fVar11 / DAT_6808bde8;
      iVar4 = FUN_68088620();
      if (iVar4 == 1) {
        param_4 = (uint)fVar11;
LAB_6808b14c:
        pcVar7 = s__s_d_s_s_d_8024087d + 8;
        goto LAB_6808b8de;
      }
      dVar13 = (double)fVar11;
      if (iVar4 == 0) goto LAB_6808af78;
LAB_6808b1bc:
      pcVar9 = (char *)((ulonglong)dVar13 >> 0x20);
      uVar8 = SUB84(dVar13,0);
      pcVar7 = (char *)0x80245342;
    }
    else {
      if (1 < iVar5 - 1U) break;
      uVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
      uVar3 = FUN_68093300(10,uVar3);
      iVar4 = FUN_68088620();
      fVar10 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = fVar10 / fVar11;
      if (iVar4 == 1) {
        param_4 = (uint)fVar10;
        goto LAB_6808b14c;
      }
      if (iVar4 != 0) {
LAB_6808b1b8:
        dVar13 = (double)fVar10;
        goto LAB_6808b1bc;
      }
LAB_6808af74:
      dVar13 = (double)fVar10;
LAB_6808af78:
                    /* "%.1f" */
      pcVar9 = (char *)((ulonglong)dVar13 >> 0x20);
      uVar8 = SUB84(dVar13,0);
      pcVar7 = s___1f_8023d0e1;
    }
    goto LAB_6808c212;
  case 199:
    uVar8 = _DAT_82e00a24;
    if (0x7fffffff < _DAT_82e00a24) goto LAB_6808b66c;
LAB_6808b688:
    iVar4 = (int)(short)uVar8;
    if (iVar4 < 0) {
      iVar5 = FUN_68093300(2,iVar4);
    }
    else {
      iVar5 = prj_get_current();
    }
    if (iVar5 == 2) {
      if (iVar4 < 0) {
        uVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        uVar3 = FUN_68093300(0x76,uVar3);
        uVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
        iVar4 = FUN_68093300(0x6f,uVar6);
      }
      else {
        uVar3 = prj_get_current(0x76,iVar4);
        iVar4 = prj_get_current(0x6f,iVar4);
      }
      uVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
      iVar5 = FUN_68093300(10,uVar6);
      fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      if ((iVar4 * 15000) / 10000 < iVar5) {
        dVar13 = (double)(fVar11 / DAT_6808c494);
      }
      else {
        dVar13 = (double)(fVar11 / DAT_6808c494);
        if (iVar4 / 0x14 <= iVar5) goto LAB_6808c15e;
      }
                    /* "%.1f%%(!)" */
      pcVar9 = (char *)((ulonglong)dVar13 >> 0x20);
      uVar8 = SUB84(dVar13,0);
      pcVar7 = s___1f______8023df8f;
    }
    else {
      if (iVar5 == 1) {
        if (iVar4 < 0) {
          uVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          uVar3 = FUN_68093300(0x76,uVar3);
        }
        else {
          uVar3 = prj_get_current(0x76,iVar4);
        }
        fVar10 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = DAT_6808bde8;
      }
      else {
        if (iVar5 != 0) break;
        if (iVar4 < 0) {
          uVar3 = FUN_68093300(3,iVar4);
          uVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
          uVar6 = FUN_68093300(0x6f,uVar6);
        }
        else {
          uVar3 = prj_get_current(3,iVar4);
          uVar6 = prj_get_current(0x6f,iVar4);
        }
        fVar10 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = fVar10 * DAT_6808bde8;
        fVar11 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      }
      dVar13 = (double)(fVar10 / fVar11);
LAB_6808c15e:
                    /* "%.1f%%" */
      pcVar9 = (char *)((ulonglong)dVar13 >> 0x20);
      uVar8 = SUB84(dVar13,0);
      pcVar7 = s___1f___8023df88;
    }
    goto LAB_6808c212;
  case 200:
    uVar8 = _DAT_82e00a28;
    if (-1 < (int)_DAT_82e00a28) goto LAB_6808b688;
    goto LAB_6808b66c;
  case 0xd8:
    goto switchD_6808ac7c_caseD_d8;
  case 0xda:
    if (param_4 == 0) {
      *param_2 = 0x6f4e20;
      break;
    }
LAB_6808b6a4:
    *param_2 = 0x736559;
    break;
  case 0xdb:
    if (param_4 == 0) {
      *param_2 = 0x6c6556;
    }
    else {
      *param_2 = 0x786946;
    }
    break;
  case 0xe1:
    if (param_1[0x15] < 0) {
LAB_6808b968:
      *(undefined2 *)(param_2 + 1) = 0x2d;
      *param_2 = 0x2d3a2d2d;
      break;
    }
    uVar8 = (**(code **)(*param_1 + 8))(param_1,0x68,(int)(short)param_1[0x15]);
    iVar4 = param_1[0x15];
    goto LAB_6808b6f0;
  case 0xe2:
    if (param_1[0x16] < 0) goto LAB_6808b968;
    uVar8 = (**(code **)(*param_1 + 8))(param_1,0x68,(int)(short)param_1[0x16]);
    iVar4 = param_1[0x16];
LAB_6808b6f0:
    uVar14 = FUN_67fdb0a8(&DAT_80591800,iVar4);
    fVar11 = (float)thunk_EXT_FUN_0001f5c6
                              (uVar8 - (uint)uVar14,
                               (((int)uVar8 >> 0x1f) - (int)((ulonglong)uVar14 >> 0x20)) -
                               (uint)(uVar8 < (uint)uVar14));
LAB_6808ba0c:
    uVar12 = VectorFloatToUnsigned(fVar11 / DAT_6808bd5c,3);
    uVar8 = uVar12 / 0x3c;
    pcVar9 = (char *)(uVar12 + (uVar8 * 0x10 - uVar12 / 0x3c) * -4);
    if (0xe0f < (int)uVar12) {
                    /* "%2d:%02d:%02d" */
      thunk_EXT_FUN_0000e680
                (param_2,s__2d__02d__02d_8023e203,uVar12 / 0xe10,
                 uVar8 + ((uVar8 / 0x3c) * 0x10 - uVar8 / 0x3c) * -4,pcVar9);
      break;
    }
                    /* "-%02d:%02d" */
    pcVar7 = s___02d__02d_8023e1f8;
    goto LAB_6808c212;
  case 0xe7:
  case 0xe8:
    if (param_1[0x14] != 0) goto LAB_6808b66c;
    if ((int)param_4 < 0) goto switchD_6808ac7c_caseD_9a;
                    /* "%+ld%%" */
    pcVar7 = s___ld___6808bde0;
    goto LAB_6808b8de;
  case 0xed:
    sVar1 = (**(code **)(*param_1 + 8))(param_1,0,0xffffffff);
    iVar4 = (**(code **)(*param_1 + 8))(param_1,(int)(short)(sVar1 + 0x17),0xffffffff);
    if (iVar4 == 0) {
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x4f4e;
    }
    else {
      *param_2 = 0x534559;
    }
    break;
  case 0xee:
    if (param_4 == 0) {
      param_2[1] = 0x746365;
      *param_2 = 0x72694420;
    }
    else {
      *(undefined2 *)(param_2 + 1) = 0x68;
      *param_2 = 0x63746143;
    }
    break;
  case 0xf1:
    switch(param_4) {
    case 0:
      *(undefined2 *)(param_2 + 1) = 0x6d;
      *param_2 = 0x6f726843;
      break;
    case 1:
      *param_2 = 0x6a614d;
      break;
    case 2:
      *param_2 = 0x6e694d;
      break;
    case 3:
      *(undefined4 *)((int)param_2 + 3) = 0x6e6169;
      *param_2 = 0x69726f44;
      break;
    case 4:
      *(undefined4 *)((int)param_2 + 3) = 0x2e6479;
      *param_2 = 0x79726850;
      break;
    case 5:
      uVar8 = 0x4d0000;
      goto LAB_6808c0d8;
    case 6:
      uVar8 = 0x6d0000;
LAB_6808c0d8:
      param_2[1] = uVar8 | 0x2061;
      *param_2 = 0x746e6550;
    }
    break;
  case 0xf2:
    thunk_EXT_FUN_0000f4a8(param_2,*(undefined4 *)(&DAT_6808c56c + param_4 * 4));
    break;
  case 0xf6:
    switch(param_4) {
    case 0:
      goto switchD_6808b8f0_caseD_0;
    case 1:
      param_2[1] = 0x676e69;
      *param_2 = 0x6b636142;
      break;
    case 2:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x656c626d;
      *param_2 = 0x65736e45;
      break;
    case 3:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x32444254;
    }
    break;
  case 0xf8:
    if (param_4 == 1) {
LAB_6808b9b0:
      *(undefined2 *)param_2 = 0x4d;
      break;
    }
    goto switchD_6808ac7c_caseD_d8;
  case 0xfd:
    if (param_5 != 0x65) {
      if (param_5 != 100) {
        if (param_5 != 0xffffffff) break;
        switch(param_4) {
        case 0:
          goto switchD_6808b7f6_caseD_0;
        case 1:
          goto switchD_6808b7f6_caseD_1;
        case 2:
          goto switchD_6808b7f6_caseD_2;
        case 3:
          goto switchD_6808b7f6_caseD_3;
        default:
          goto switchD_6808b914_default;
        }
      }
      switch(param_4) {
      case 0:
        uVar2 = 0x34;
        break;
      case 1:
        uVar2 = 0x32;
        break;
      case 2:
        uVar8 = 0x3a52;
        goto LAB_6808c544;
      case 3:
        uVar8 = 0x3a52;
        goto LAB_6808c554;
      default:
        goto switchD_6808b914_default;
      }
      *(undefined2 *)(param_2 + 1) = uVar2;
      *param_2 = 0x2f313a52;
      break;
    }
    switch(param_4) {
    case 0:
      *(undefined2 *)(param_2 + 2) = 0x4c;
      param_2[1] = 0x4c4f520a;
      *param_2 = 0x4d342f31;
      break;
    case 1:
      *(undefined2 *)(param_2 + 2) = 0x4c;
      param_2[1] = 0x4c4f520a;
      *param_2 = 0x4d322f31;
      break;
    case 2:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x4c4c4f52;
      uVar8 = 0x2031;
      goto LAB_6808c522;
    case 3:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x4c4c4f52;
      uVar8 = 0x2032;
LAB_6808c522:
      *param_2 = uVar8 | 0xa4d0000;
    }
    break;
  case 0x102:
    uVar3 = (**(code **)(*param_1 + 8))(param_1,0x82,0xffffffff);
    iVar4 = FUN_67fdb0a8(&DAT_80591800,uVar3);
    iVar5 = (**(code **)(*param_1 + 8))(param_1,0x68,param_5);
    (**(code **)(*param_1 + 8))(param_1,0x67,param_5);
    iVar5 = iVar5 - iVar4;
    if (iVar5 < 48000) {
                    /* "-%02ldms" */
      pcVar7 = s___02ldms_6808c560;
      param_4 = iVar5 / 0x30;
      goto LAB_6808b8de;
    }
    fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    goto LAB_6808ba0c;
  case 0x103:
    if ((param_5 & 0xffff) != 0xffff) {
      FUN_6814e958(0x82e2cd08,param_5,param_2);
      break;
    }
    uVar3 = FUN_6814ee18(0x82e2cd08);
LAB_6808bbe4:
    thunk_EXT_FUN_0000f4a8(param_2,uVar3);
    break;
  case 0x104:
    if ((int)param_4 < 1) {
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x2d2d;
      break;
    }
    uVar8 = (param_4 - 1 >> 1) + 1;
                    /* "%ld%s" */
    pcVar7 = s__ld_s_8023e311;
    if ((param_4 - 1 & 1) == 0) {
      pcVar9 = s_BANK_A_8023dffa + 5;
    }
    else {
      pcVar9 = s_SyncOut_USB_8023f2bc + 10;
    }
LAB_6808c212:
    thunk_EXT_FUN_0000e680(param_2,pcVar7,uVar8,pcVar9);
    break;
  case 0x105:
    switch(param_4) {
    case 0:
      goto switchD_6808b8f0_caseD_0;
    case 1:
      *param_2 = 0x3c2038;
      break;
    case 2:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x3c3c2038;
      break;
    case 3:
      *param_2 = 0x3e2038;
      break;
    case 4:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x3e3e2038;
      break;
    case 5:
      *(undefined1 *)(param_2 + 1) = 0;
      goto LAB_6808c272;
    case 6:
      *(undefined2 *)(param_2 + 1) = 0x3c;
LAB_6808c272:
      *param_2 = 0x3c203631;
      break;
    case 7:
      *(undefined1 *)(param_2 + 1) = 0;
      goto LAB_6808c28e;
    case 8:
      *(undefined2 *)(param_2 + 1) = 0x3e;
LAB_6808c28e:
      *param_2 = 0x3e203631;
    }
    break;
  case 0x106:
    param_4 = param_4 + 8;
LAB_6808b8d4:
    pcVar7 = s_x_ld_8023e247 + 1;
LAB_6808b8de:
    thunk_EXT_FUN_0000e680(param_2,pcVar7,param_4);
    break;
  case 0x107:
    switch(param_4) {
    case 0:
      goto switchD_6808b8f0_caseD_0;
    case 1:
      *param_2 = 0x776f4c;
      break;
    case 2:
      uVar8 = 0x694d;
LAB_6808c3c8:
      *param_2 = uVar8 | 0x640000;
      break;
    case 3:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x68676948;
    }
    break;
  case 0x108:
    switch(param_4) {
    case 0:
      *(undefined2 *)(param_2 + 1) = 0x65;
      *param_2 = 0x74696857;
      break;
    case 1:
      *(undefined4 *)((int)param_2 + 3) = 0x656c70;
      *param_2 = 0x70727550;
      break;
    case 2:
      *(undefined4 *)((int)param_2 + 3) = 0x74656c;
      *param_2 = 0x6c6f6956;
      break;
    case 3:
      param_2[1] = 0x61746e;
      *param_2 = 0x6567614d;
      break;
    case 4:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x6b6e6950;
      break;
    case 5:
      uVar8 = 0x6552;
      goto LAB_6808c3c8;
    case 6:
      *(undefined4 *)((int)param_2 + 3) = 0x65676e;
      uVar8 = 0x724f;
      goto LAB_6808c46a;
    case 7:
      *(undefined2 *)(param_2 + 1) = 0x6e;
      *param_2 = 0x6f6d654c;
      break;
    case 8:
      *(undefined4 *)((int)param_2 + 3) = 0x776f6c;
      *param_2 = 0x6c6c6559;
      break;
    case 9:
      *(undefined1 *)(param_2 + 1) = 0;
      uVar8 = 0x694c;
      goto LAB_6808c42a;
    case 10:
      *(undefined2 *)(param_2 + 1) = 0x6e;
      *param_2 = 0x65657247;
      break;
    case 0xb:
      *(undefined4 *)((int)param_2 + 7) = 0x6e6565;
      uVar8 = 0x65724774;
      goto LAB_6808c482;
    case 0xc:
      *(undefined1 *)(param_2 + 1) = 0;
      uVar8 = 0x7943;
LAB_6808c46a:
      *param_2 = uVar8 | 0x6e610000;
      break;
    case 0xd:
      *(undefined2 *)(param_2 + 2) = 0x65;
      uVar8 = 0x756c4274;
LAB_6808c482:
      param_2[1] = uVar8;
      *param_2 = 0x6867694c;
      break;
    case 0xe:
      param_2[1] = 0x65756c;
      *param_2 = 0x42796b53;
      break;
    case 0xf:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x65756c42;
    }
  }
switchD_6808b914_default:
  FUN_68099550(&local_50);
  return;
switchD_6808ac7c_caseD_d8:
  if (param_4 == 0) {
    *(undefined2 *)param_2 = 0x20;
  }
  else {
LAB_6808b108:
    *(undefined2 *)param_2 = 0x53;
  }
  goto switchD_6808b914_default;
switchD_6808ac7c_caseD_3:
  pcVar7 = s_x_ld_8023e247 + 1;
  goto LAB_6808b8de;
}

