// FUN_68022828 @ 0x68022828 (24 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68022828(undefined4 param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_40c [100];
  undefined1 auStack_3a8 [100];
  undefined1 auStack_344 [100];
  undefined1 auStack_2e0 [100];
  undefined1 auStack_27c [100];
  undefined1 auStack_218 [100];
  undefined1 auStack_1b4 [100];
  undefined1 auStack_150 [100];
  undefined1 auStack_ec [100];
  undefined1 auStack_88 [104];
  undefined4 uStack_20;
  
  iVar4 = _DAT_8059239c;
  iVar6 = iRam80592384;
  switch(param_1) {
  case 0x32:
    uVar7 = 0xb6;
    goto code_r0x68022aca;
  case 0x33:
    uVar7 = 0xb6;
    uVar3 = 1;
    break;
  case 0x34:
    uVar7 = 0xad;
    goto code_r0x68022aca;
  case 0x35:
    uVar7 = 0xad;
    uVar3 = 1;
    break;
  case 0x36:
    iVar4 = prm_get(&DAT_82e009d0,0xad,0xffffffff);
    iVar6 = 0xaf;
    if (iVar4 == 1) {
      iVar6 = 0xb0;
    }
    if (iVar4 == 0) {
      iVar6 = 0xae;
    }
    goto code_r0x68022b24;
  case 0x37:
    iVar4 = prm_get(&DAT_82e009d0,0xad,0xffffffff);
    iVar6 = 0xaf;
    if (iVar4 == 1) {
      iVar6 = 0xb0;
    }
    uVar7 = 1;
    if (iVar4 == 0) {
      iVar6 = 0xae;
    }
    goto code_r0x68022c52;
  case 0x38:
    iVar8 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if ((iVar8 == 0) && (iVar8 = prm_get(&DAT_82e009d0,0xd9,0xffffffff), iVar8 == 0)) {
      iVar6 = iVar6 + iVar4 * 0x10;
      prm_set(&DAT_82e009d0,0,(int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x1c)) >> 4,0xffffffff);
      prm_set(&DAT_82e009d0,1,iVar6 % 0x10,0xffffffff);
    }
    FUN_6809e6e0(iRam80592384);
    post_cmd(5,0,0);
    FUN_680946f8(&DAT_82e46610);
    iVar6 = 0x3ea;
    goto code_r0x680a8080;
  default:
    return;
  case 0x45:
    uVar7 = 0xbd;
    goto code_r0x68022aca;
  case 0x4f:
    uVar2 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
    if (uVar2 < 2) {
      uVar7 = 0xba;
code_r0x68022c6e:
      uVar3 = 0xffffffff;
      goto code_r0x68022c94;
    }
    if (uVar2 == 2) {
      uVar7 = 0xbb;
      goto code_r0x68022c6e;
    }
    goto SUB_6806bdc8;
  case 0x50:
    uVar2 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
    if (uVar2 < 2) {
      uVar7 = 0xba;
    }
    else {
      if (uVar2 != 2) goto SUB_6806bdc8;
      uVar7 = 0xbb;
    }
    uVar3 = 1;
code_r0x68022c94:
    uStack_20 = 0xffffffff;
    FUN_68092378(&DAT_82e009d0,uVar7,uVar3,0);
    goto SUB_6806bdc8;
  case 0x52:
    uVar7 = 0xbd;
    uVar3 = 1;
    break;
  case 0x54:
    uVar7 = 0xbe;
    goto code_r0x68022aca;
  case 0x59:
    uVar7 = 0xbe;
    uVar3 = 1;
    break;
  case 0x65:
    uVar7 = 0x9d;
    goto code_r0x68022aca;
  case 0x69:
    prm_set(&DAT_82e009d0,0xa3,1,0xffffffff);
    iVar4 = _DAT_8059239c;
    iVar6 = iRam80592384;
    iVar8 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if ((iVar8 == 0) && (iVar8 = prm_get(&DAT_82e009d0,0xd9,0xffffffff), iVar8 == 0)) {
      iVar6 = iVar6 + iVar4 * 0x10;
      prm_set(&DAT_82e009d0,0,(int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x1c)) >> 4,0xffffffff);
      prm_set(&DAT_82e009d0,1,iVar6 % 0x10,0xffffffff);
    }
    goto FUN_680224b8;
  case 0x6f:
    uVar7 = 0xb9;
code_r0x68022aca:
    uVar3 = 0xffffffff;
    break;
  case 0x70:
    uVar7 = 0xb9;
    uVar3 = 1;
    break;
  case 0x72:
    uVar7 = 0x9d;
    uVar3 = 1;
    break;
  case 0x74:
    sVar1 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
    iVar6 = (int)(short)(sVar1 + 0x9f);
code_r0x68022b24:
    uVar7 = 0xffffffff;
    goto code_r0x68022c52;
  case 0x75:
    prm_set(&DAT_82e009d0,0xa3,0,0xffffffff);
    iVar4 = _DAT_8059239c;
    iVar6 = iRam80592384;
    iVar8 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if ((iVar8 == 0) && (iVar8 = prm_get(&DAT_82e009d0,0xd9,0xffffffff), iVar8 == 0)) {
      iVar6 = iVar6 + iVar4 * 0x10;
      prm_set(&DAT_82e009d0,0,(int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x1c)) >> 4,0xffffffff);
      prm_set(&DAT_82e009d0,1,iVar6 % 0x10,0xffffffff);
    }
FUN_680224b8:
    FUN_6809e6e0(iRam80592384);
    FUN_680946f8(&DAT_82e46610);
    iVar6 = 0x3e9;
    goto code_r0x680a8080;
  case 0x77:
    iVar8 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if ((iVar8 == 0) && (iVar8 = prm_get(&DAT_82e009d0,0xd9,0xffffffff), iVar8 == 0)) {
      iVar6 = iVar6 + iVar4 * 0x10;
      prm_set(&DAT_82e009d0,0,(int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x1c)) >> 4,0xffffffff);
      prm_set(&DAT_82e009d0,1,iVar6 % 0x10,0xffffffff);
    }
    FUN_6809e6e0(iRam80592384);
    post_cmd(5,0,0);
    FUN_680946f8(&DAT_82e46610);
    iVar6 = 0x3ec;
code_r0x680a8080:
    if (iVar6 - 0xdU < 2) {
      FUN_680a6c50();
    }
    pcVar5 = s_Post_CMD_SAMPLE_REC_START_680a8104;
    switch(iVar6) {
    case 3:
      pcVar5 = s_Post_CMD_SYS_START_680a8120;
      break;
    default:
      goto switchD_680a80aa_caseD_4;
    case 5:
      pcVar5 = s_Post_CMD_ALL_SOUND_OFF_680a8154;
      break;
    case 0x17:
      break;
    case 0x18:
      pcVar5 = s_Post_CMD_SAMPLE_REC_STOP_680a8170;
      break;
    case 0x2a:
      pcVar5 = s_Post_CMD_SEQ_SOUND_OFF_680a8138;
      break;
    case 0x2d:
      pcVar5 = (char *)0x8023cf55;
    }
    thunk_EXT_FUN_0000e668(pcVar5);
switchD_680a80aa_caseD_4:
    FUN_6809ffe8(&stack0xffffffe8);
    return;
  case 0x79:
    sVar1 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
    uVar7 = 1;
    iVar6 = (int)(short)(sVar1 + 0x9f);
code_r0x68022c52:
    uStack_20 = 0xffffffff;
    FUN_68092378(&DAT_82e009d0,iVar6,uVar7,0);
    goto SUB_6806bdc8;
  }
  uStack_20 = 0xffffffff;
  FUN_68092378(&DAT_82e009d0,uVar7,uVar3,0);
SUB_6806bdc8:
  FUN_68012738();
  uVar7 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_88,0x84,uVar7,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_ec,0x84,0xffffffff);
  DAT_8059237e = DAT_82e0e755;
  FUN_6809b198(0x82e0ebbc,7);
  _DAT_80592398 = _DAT_80592394;
  if (_DAT_80592388 != 3) goto LAB_6806c0c2;
  uVar7 = prm_get(&DAT_82e009d0,0xb5,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xb5,uVar7,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xb5,0xffffffff);
  uVar7 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_218,0xb6,uVar7,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_27c,0xb6,0xffffffff);
  uVar7 = prm_get(&DAT_82e009d0,0xb9,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xb9,uVar7,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xb9,0xffffffff);
  uVar2 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  if (uVar2 < 2) {
    uVar7 = 0xba;
LAB_6806bed8:
    uVar3 = prm_get(&DAT_82e009d0,uVar7,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_1b4,uVar7,uVar3,0xffffffff);
    prm_name(&DAT_82e009d0,auStack_150,uVar7,0xffffffff);
  }
  else if (uVar2 == 2) {
    uVar7 = 0xbb;
    goto LAB_6806bed8;
  }
  uVar7 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0x9d,uVar7,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0x9d,0xffffffff);
  sVar1 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  iVar6 = (int)(short)(sVar1 + 0x9f);
  uVar7 = prm_get(&DAT_82e009d0,iVar6,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,iVar6,uVar7,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,iVar6,0xffffffff);
  prm_get(&DAT_82e009d0,0xa2,0);
  prm_get(&DAT_82e009d0,0xa2,1);
  prm_get(&DAT_82e009d0,0xa2,2);
  prm_get(&DAT_82e009d0,0xa2,3);
  prm_get(&DAT_82e009d0,0xa2,4);
  prm_get(&DAT_82e009d0,0xa2,5);
  prm_get(&DAT_82e009d0,0xa2,6);
  prm_get(&DAT_82e009d0,0xa2,7);
  prm_get(&DAT_82e009d0,0xa2,8);
  prm_get(&DAT_82e009d0,0xa2,9);
  prm_get(&DAT_82e009d0,0xa2,10);
  prm_get(&DAT_82e009d0,0xa2,0xb);
  prm_get(&DAT_82e009d0,0xa2,0xc);
  prm_get(&DAT_82e009d0,0xa2,0xd);
  prm_get(&DAT_82e009d0,0xa2,0xe);
  prm_get(&DAT_82e009d0,0xa2,0xf);
  iVar6 = prm_get(&DAT_82e009d0,0xad,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xad,iVar6,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xad,0xffffffff);
  if (iVar6 == 0) {
    uVar7 = 0xae;
LAB_6806c042:
    uVar3 = prm_get(&DAT_82e009d0,uVar7,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_1b4,uVar7,uVar3,0xffffffff);
    prm_name(&DAT_82e009d0,auStack_150,uVar7,0xffffffff);
  }
  else {
    if (iVar6 == 2) {
      uVar7 = 0xaf;
      goto LAB_6806c042;
    }
    if (iVar6 == 1) {
      uVar7 = 0xb0;
      goto LAB_6806c042;
    }
  }
  uVar7 = prm_get(&DAT_82e009d0,0xbd,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xbd,uVar7,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xbd,0xffffffff);
  uVar7 = prm_get(&DAT_82e009d0,0xbe,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xbe,uVar7,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xbe,0xffffffff);
LAB_6806c0c2:
  prm_get(&DAT_82e009d0,0xd9,0xffffffff);
  iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar6 == 1) {
    iVar6 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    iVar4 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    if (-1 < iVar6) {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,iVar6,0xffffffff);
      iVar8 = (int)(short)iVar6;
      uVar7 = prm_get(&DAT_82e009d0,0x69,iVar8);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x69,uVar7,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_27c,0xc5,0);
      prm_value_text(&DAT_82e009d0,auStack_218,0xc5,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_344,199,0);
      prm_value_text(&DAT_82e009d0,auStack_2e0,199,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_40c,2,iVar8);
      uVar7 = prm_get(&DAT_82e009d0,2,iVar8);
      prm_value_text(&DAT_82e009d0,auStack_3a8,2,uVar7,0xffffffff);
      iVar8 = FUN_6809e6c8(iVar6);
      if (iVar8 != 0) {
        FUN_67fddfd8(iVar6);
      }
    }
    if (-1 < iVar4) {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,iVar4,0xffffffff);
      iVar6 = (int)(short)iVar4;
      uVar7 = prm_get(&DAT_82e009d0,0x69,iVar6);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x69,uVar7,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_27c,0xc6,0);
      prm_value_text(&DAT_82e009d0,auStack_218,0xc6,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_344,200,0);
      prm_value_text(&DAT_82e009d0,auStack_2e0,200,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_40c,2,iVar6);
      uVar7 = prm_get(&DAT_82e009d0,2,iVar6);
      prm_value_text(&DAT_82e009d0,auStack_3a8,2,uVar7,0xffffffff);
      iVar6 = FUN_6809e6c8(iVar4);
      if (iVar6 != 0) {
        FUN_67fddfd8(iVar4);
      }
    }
  }
  else {
    iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar6 == 0) {
      iVar6 = 0;
      do {
        uVar7 = FUN_6809e6c8(iVar6 + _DAT_8059239c * 0x10);
        iVar4 = _DAT_8059239c;
        *(undefined4 *)(iVar6 * 4 + -0x7cff5d0c) = uVar7;
        prj_get_param(0x82e2cd08,0x75,iVar6 + iVar4 * 0x10);
        prj_get_param(0x82e2cd08,0x69,iVar6 + _DAT_8059239c * 0x10);
        prj_get_param(0x82e2cd08,0x6a,iVar6 + _DAT_8059239c * 0x10);
        prj_get_param(0x82e2cd08,0x6b,iVar6 + _DAT_8059239c * 0x10);
        if (_DAT_80592388 == 1) {
          prj_get_param(0x82e2cd08,0x76,iVar6 + _DAT_8059239c * 0x10);
          prj_get_param(0x82e2cd08,0x73,iVar6 + _DAT_8059239c * 0x10);
          prj_get_param(0x82e2cd08,0x74,iVar6 + _DAT_8059239c * 0x10);
          iVar4 = FUN_68080518();
          if (iVar4 != 0) {
            uVar7 = 0x77;
LAB_6806c6de:
            prj_get_param(0x82e2cd08,uVar7,iVar6 + _DAT_8059239c * 0x10);
          }
        }
        else {
          sVar1 = (short)iVar6;
          if (_DAT_80592388 == 3) {
            uVar7 = prm_get(&DAT_82e009d0,0x6f,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6f,uVar7,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x6f,(int)sVar1);
            uVar7 = prm_get(&DAT_82e009d0,0x6e,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6e,uVar7,0xffffffff);
            uVar7 = 0x6e;
          }
          else {
            if (_DAT_80592388 != 2) {
              uVar7 = prm_get(&DAT_82e009d0,0x6c,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
              prm_value_text(&DAT_82e009d0,auStack_150,0x6c,uVar7,0xffffffff);
              prj_get_param(0x82e2cd08,0x65,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x76,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x73,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x74,iVar6 + _DAT_8059239c * 0x10);
              iVar4 = FUN_68080518();
              if (iVar4 != 0) {
                prj_get_param(0x82e2cd08,0x77,iVar6 + _DAT_8059239c * 0x10);
              }
              prj_get_param(0x82e2cd08,0x67,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x71,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x72,iVar6 + _DAT_8059239c * 0x10);
              uVar7 = 0x68;
              goto LAB_6806c6de;
            }
            uVar7 = prm_get(&DAT_82e009d0,0x7d,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7d,uVar7,0xffffffff);
            iVar4 = (int)sVar1;
            prm_name(&DAT_82e009d0,auStack_150,0x7d,iVar4);
            uVar7 = prm_get(&DAT_82e009d0,0x7e,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7e,uVar7,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7e,iVar4);
            uVar7 = prm_get(&DAT_82e009d0,0x7f,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7f,uVar7,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7f,iVar4);
            uVar7 = prm_get(&DAT_82e009d0,0x78,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x78,uVar7,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x78,iVar4);
            uVar7 = prm_get(&DAT_82e009d0,0x6d,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6d,uVar7,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x6d,iVar4);
            uVar7 = prm_get(&DAT_82e009d0,0x79,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x79,uVar7,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x79,iVar4);
            uVar7 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7a,uVar7,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7a,iVar4);
            uVar7 = prm_get(&DAT_82e009d0,0x7b,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7b,uVar7,0xffffffff);
            uVar7 = 0x7b;
          }
          prm_name(&DAT_82e009d0,auStack_150,uVar7,(int)sVar1);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x10);
    }
    else {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,0xffffffff,0xffffffff);
    }
  }
  if (_DAT_80592388 == 3) {
    prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  }
  else {
    if (_DAT_80592388 == 1) {
      FUN_68080518();
      FUN_68080518();
      FUN_68080518();
      return;
    }
    if (_DAT_80592388 == 0) {
      FUN_68080518();
      uVar7 = prm_get(&DAT_82e009d0,0xc0,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc0,uVar7,0xffffffff);
      uVar7 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc2,uVar7,0xffffffff);
      uVar7 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc3,uVar7,0xffffffff);
      uVar7 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x81,uVar7,0xffffffff);
      prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      uVar7 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc3,uVar7,0xffffffff);
      uVar7 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x81,uVar7,0xffffffff);
      prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      return;
    }
  }
  return;
}

