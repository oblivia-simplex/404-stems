// FUN_68022ca8 @ 0x68022ca8 (16 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68022ca8(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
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
  undefined1 auStack_88 [108];
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  
  switch(param_1) {
  case 0x32:
    iVar6 = FUN_68080518();
    iVar2 = 1000;
    if (iVar6 == 0) {
      iVar2 = 5000;
    }
    iVar6 = prj_get_param(0x82e2cd08,0x76,iRam80592384 + _DAT_8059239c * 0x10);
    if (iVar2 < iVar6) {
      if (iVar2 < iVar6 + -1000) {
        iVar2 = iVar6 + -1000;
      }
      FUN_6809b3e0(0x76,iVar2,iRam80592384 + _DAT_8059239c * 0x10);
    }
    break;
  case 0x33:
    iVar2 = prj_get_param(0x82e2cd08,0x76,iRam80592384 + _DAT_8059239c * 0x10);
    if (iVar2 < 15000) {
      iVar6 = iVar2 + 1000;
      if (13999 < iVar2) {
        iVar6 = 15000;
      }
      FUN_6809b3e0(0x76,iVar6,iRam80592384 + _DAT_8059239c * 0x10);
    }
    break;
  case 0x34:
    iVar2 = prj_get_param(0x82e2cd08,0x73,iRam80592384 + _DAT_8059239c * 0x10);
    if (-0xc < iVar2) {
      FUN_6809b3e0(0x73,iVar2 + -1,iRam80592384 + _DAT_8059239c * 0x10);
    }
    break;
  case 0x35:
    iVar2 = prj_get_param(0x82e2cd08,0x73,iRam80592384 + _DAT_8059239c * 0x10);
    if (iVar2 < 0xc) {
      FUN_6809b3e0(0x73,iVar2 + 1,iRam80592384 + _DAT_8059239c * 0x10);
    }
    break;
  case 0x36:
    iVar2 = prj_get_param(0x82e2cd08,0x74,iRam80592384 + _DAT_8059239c * 0x10);
    iVar2 = iVar2 + -1;
    goto code_r0x6802302c;
  case 0x37:
    iVar2 = prj_get_param(0x82e2cd08,0x74,iRam80592384 + _DAT_8059239c * 0x10);
    iVar2 = iVar2 + 1;
code_r0x6802302c:
    FUN_6809b3e0(0x74,iVar2,iRam80592384 + _DAT_8059239c * 0x10);
    break;
  default:
    return;
  case 0x39:
    post_cmd(0x23,0,0);
    break;
  case 0x65:
    iVar2 = prj_get_param(0x82e2cd08,0x77,iRam80592384 + _DAT_8059239c * 0x10);
    FUN_6809b3e0(0x77,iVar2 == 0,iRam80592384 + _DAT_8059239c * 0x10);
    break;
  case 0x69:
    FUN_6809b3e0(0x76,15000,_DAT_8059239c << 4);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 1);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 2);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 3);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 4);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 5);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 6);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 7);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 8);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 9);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 10);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 0xb);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 0xc);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 0xd);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 0xe);
    FUN_6809b3e0(0x76,15000,_DAT_8059239c * 0x10 + 0xf);
    break;
  case 0x6f:
    FUN_6809b3e0(0x69,10,_DAT_8059239c << 4);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 1);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 2);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 3);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 4);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 5);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 6);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 7);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 8);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 9);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 10);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 0xb);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 0xc);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 0xd);
    FUN_6809b3e0(0x69,10,_DAT_8059239c * 0x10 + 0xe);
    uVar3 = 10;
    goto code_r0x6802324a;
  case 0x70:
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c << 4);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 1);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 2);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 3);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 4);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 5);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 6);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 7);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 8);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 9);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 10);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 0xb);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 0xc);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 0xd);
    FUN_6809b3e0(0x69,0x7f,_DAT_8059239c * 0x10 + 0xe);
    uVar3 = 0x7f;
code_r0x6802324a:
    FUN_6809b3e0(0x69,uVar3,_DAT_8059239c * 0x10 + 0xf);
    break;
  case 0x72:
    iVar2 = 0x14;
    goto code_r0x680a8080;
  case 0x74:
    iVar2 = 0x17;
    goto code_r0x680a8080;
  case 0x77:
    func_0x680105d8();
    break;
  case 0x79:
    iVar2 = 0x18;
code_r0x680a8080:
    _auStack_18 = CONCAT31(stack0xffffffe9,0xa4);
    _auStack_18 = CONCAT22((short)iVar2,auStack_18);
    if (iVar2 - 0xdU < 2) {
      FUN_680a6c50();
    }
    pcVar7 = s_Post_CMD_SAMPLE_REC_START_680a8104;
    switch(iVar2) {
    case 3:
      pcVar7 = s_Post_CMD_SYS_START_680a8120;
      break;
    default:
      goto switchD_680a80aa_caseD_4;
    case 5:
      pcVar7 = s_Post_CMD_ALL_SOUND_OFF_680a8154;
      break;
    case 0x17:
      break;
    case 0x18:
      pcVar7 = s_Post_CMD_SAMPLE_REC_STOP_680a8170;
    }
    thunk_EXT_FUN_0000e668(pcVar7);
switchD_680a80aa_caseD_4:
    FUN_6809ffe8(auStack_18);
    return;
  }
  FUN_68012738();
  uVar3 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_88,0x84,uVar3,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_ec,0x84,0xffffffff);
  DAT_8059237e = DAT_82e0e755;
  FUN_6809b198(0x82e0ebbc,7);
  _DAT_80592398 = _DAT_80592394;
  if (_DAT_80592388 != 3) goto LAB_6806c0c2;
  uVar3 = prm_get(&DAT_82e009d0,0xb5,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xb5,uVar3,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xb5,0xffffffff);
  uVar3 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_218,0xb6,uVar3,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_27c,0xb6,0xffffffff);
  uVar3 = prm_get(&DAT_82e009d0,0xb9,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xb9,uVar3,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xb9,0xffffffff);
  uVar4 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  if (uVar4 < 2) {
    uVar3 = 0xba;
LAB_6806bed8:
    uVar5 = prm_get(&DAT_82e009d0,uVar3,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_1b4,uVar3,uVar5,0xffffffff);
    prm_name(&DAT_82e009d0,auStack_150,uVar3,0xffffffff);
  }
  else if (uVar4 == 2) {
    uVar3 = 0xbb;
    goto LAB_6806bed8;
  }
  uVar3 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0x9d,uVar3,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0x9d,0xffffffff);
  sVar1 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  iVar2 = (int)(short)(sVar1 + 0x9f);
  uVar3 = prm_get(&DAT_82e009d0,iVar2,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,iVar2,uVar3,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,iVar2,0xffffffff);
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
  iVar2 = prm_get(&DAT_82e009d0,0xad,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xad,iVar2,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xad,0xffffffff);
  if (iVar2 == 0) {
    uVar3 = 0xae;
LAB_6806c042:
    uVar5 = prm_get(&DAT_82e009d0,uVar3,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_1b4,uVar3,uVar5,0xffffffff);
    prm_name(&DAT_82e009d0,auStack_150,uVar3,0xffffffff);
  }
  else {
    if (iVar2 == 2) {
      uVar3 = 0xaf;
      goto LAB_6806c042;
    }
    if (iVar2 == 1) {
      uVar3 = 0xb0;
      goto LAB_6806c042;
    }
  }
  uVar3 = prm_get(&DAT_82e009d0,0xbd,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xbd,uVar3,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xbd,0xffffffff);
  uVar3 = prm_get(&DAT_82e009d0,0xbe,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xbe,uVar3,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xbe,0xffffffff);
LAB_6806c0c2:
  prm_get(&DAT_82e009d0,0xd9,0xffffffff);
  iVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar2 == 1) {
    iVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    iVar6 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    if (-1 < iVar2) {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,iVar2,0xffffffff);
      iVar8 = (int)(short)iVar2;
      uVar3 = prm_get(&DAT_82e009d0,0x69,iVar8);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x69,uVar3,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_27c,0xc5,0);
      prm_value_text(&DAT_82e009d0,auStack_218,0xc5,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_344,199,0);
      prm_value_text(&DAT_82e009d0,auStack_2e0,199,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_40c,2,iVar8);
      uVar3 = prm_get(&DAT_82e009d0,2,iVar8);
      prm_value_text(&DAT_82e009d0,auStack_3a8,2,uVar3,0xffffffff);
      iVar8 = FUN_6809e6c8(iVar2);
      if (iVar8 != 0) {
        FUN_67fddfd8(iVar2);
      }
    }
    if (-1 < iVar6) {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,iVar6,0xffffffff);
      iVar2 = (int)(short)iVar6;
      uVar3 = prm_get(&DAT_82e009d0,0x69,iVar2);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x69,uVar3,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_27c,0xc6,0);
      prm_value_text(&DAT_82e009d0,auStack_218,0xc6,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_344,200,0);
      prm_value_text(&DAT_82e009d0,auStack_2e0,200,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_40c,2,iVar2);
      uVar3 = prm_get(&DAT_82e009d0,2,iVar2);
      prm_value_text(&DAT_82e009d0,auStack_3a8,2,uVar3,0xffffffff);
      iVar2 = FUN_6809e6c8(iVar6);
      if (iVar2 != 0) {
        FUN_67fddfd8(iVar6);
      }
    }
  }
  else {
    iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar2 == 0) {
      iVar2 = 0;
      do {
        uVar3 = FUN_6809e6c8(iVar2 + _DAT_8059239c * 0x10);
        iVar6 = _DAT_8059239c;
        *(undefined4 *)(iVar2 * 4 + -0x7cff5d0c) = uVar3;
        prj_get_param(0x82e2cd08,0x75,iVar2 + iVar6 * 0x10);
        prj_get_param(0x82e2cd08,0x69,iVar2 + _DAT_8059239c * 0x10);
        prj_get_param(0x82e2cd08,0x6a,iVar2 + _DAT_8059239c * 0x10);
        prj_get_param(0x82e2cd08,0x6b,iVar2 + _DAT_8059239c * 0x10);
        if (_DAT_80592388 == 1) {
          prj_get_param(0x82e2cd08,0x76,iVar2 + _DAT_8059239c * 0x10);
          prj_get_param(0x82e2cd08,0x73,iVar2 + _DAT_8059239c * 0x10);
          prj_get_param(0x82e2cd08,0x74,iVar2 + _DAT_8059239c * 0x10);
          iVar6 = FUN_68080518();
          if (iVar6 != 0) {
            uVar3 = 0x77;
LAB_6806c6de:
            prj_get_param(0x82e2cd08,uVar3,iVar2 + _DAT_8059239c * 0x10);
          }
        }
        else {
          sVar1 = (short)iVar2;
          if (_DAT_80592388 == 3) {
            uVar3 = prm_get(&DAT_82e009d0,0x6f,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6f,uVar3,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x6f,(int)sVar1);
            uVar3 = prm_get(&DAT_82e009d0,0x6e,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6e,uVar3,0xffffffff);
            uVar3 = 0x6e;
          }
          else {
            if (_DAT_80592388 != 2) {
              uVar3 = prm_get(&DAT_82e009d0,0x6c,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
              prm_value_text(&DAT_82e009d0,auStack_150,0x6c,uVar3,0xffffffff);
              prj_get_param(0x82e2cd08,0x65,iVar2 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x76,iVar2 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x73,iVar2 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x74,iVar2 + _DAT_8059239c * 0x10);
              iVar6 = FUN_68080518();
              if (iVar6 != 0) {
                prj_get_param(0x82e2cd08,0x77,iVar2 + _DAT_8059239c * 0x10);
              }
              prj_get_param(0x82e2cd08,0x67,iVar2 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x71,iVar2 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x72,iVar2 + _DAT_8059239c * 0x10);
              uVar3 = 0x68;
              goto LAB_6806c6de;
            }
            uVar3 = prm_get(&DAT_82e009d0,0x7d,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7d,uVar3,0xffffffff);
            iVar6 = (int)sVar1;
            prm_name(&DAT_82e009d0,auStack_150,0x7d,iVar6);
            uVar3 = prm_get(&DAT_82e009d0,0x7e,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7e,uVar3,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7e,iVar6);
            uVar3 = prm_get(&DAT_82e009d0,0x7f,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7f,uVar3,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7f,iVar6);
            uVar3 = prm_get(&DAT_82e009d0,0x78,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x78,uVar3,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x78,iVar6);
            uVar3 = prm_get(&DAT_82e009d0,0x6d,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6d,uVar3,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x6d,iVar6);
            uVar3 = prm_get(&DAT_82e009d0,0x79,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x79,uVar3,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x79,iVar6);
            uVar3 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7a,uVar3,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7a,iVar6);
            uVar3 = prm_get(&DAT_82e009d0,0x7b,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7b,uVar3,0xffffffff);
            uVar3 = 0x7b;
          }
          prm_name(&DAT_82e009d0,auStack_150,uVar3,(int)sVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x10);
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
      uVar3 = prm_get(&DAT_82e009d0,0xc0,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc0,uVar3,0xffffffff);
      uVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc2,uVar3,0xffffffff);
      uVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc3,uVar3,0xffffffff);
      uVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x81,uVar3,0xffffffff);
      prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      uVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc3,uVar3,0xffffffff);
      uVar3 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x81,uVar3,0xffffffff);
      prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      return;
    }
  }
  return;
}

