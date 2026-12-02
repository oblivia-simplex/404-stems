// FUN_68021b50 @ 0x68021b50 (20 bytes)

/* WARNING: Removing unreachable block (ram,0x680a80a8) */
/* WARNING: Removing unreachable block (ram,0x680a8208) */
/* WARNING: Removing unreachable block (ram,0x680a82ee) */
/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a8300) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68021b50(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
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
  undefined4 uStack_18;
  
  sVar7 = (short)uRam80592384;
  sVar1 = (short)_DAT_8059239c;
  switch(param_1 + -0x32) {
  case 0:
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x79;
    break;
  case 1:
    uVar6 = 1;
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x79;
    goto code_r0x68021f5a;
  case 2:
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x7a;
    break;
  case 3:
    uVar6 = 1;
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x7a;
    goto code_r0x68021f5a;
  case 4:
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x7b;
    break;
  case 5:
    thunk_EXT_FUN_0000408c(100);
    goto code_r0x680a8080;
  case 6:
    thunk_EXT_FUN_0000408c(100);
    goto code_r0x680a8080;
  case 7:
    thunk_EXT_FUN_0000408c(100);
code_r0x680a8080:
    uStack_18 = CONCAT31(uStack_18._1_3_,0xa4);
    uStack_18 = CONCAT22(0x205,(undefined2)uStack_18);
    iVar9 = FUN_6809ffe8(&uStack_18);
    return iVar9;
  default:
    return param_1 + -0x32;
  case 0x12:
    iVar9 = FUN_680a6c50();
    iVar4 = prm_get(&DAT_82e009d0,0x87,0xffffffff);
    if (iVar9 == iVar4) {
      return iVar4;
    }
    uVar5 = prm_get(&DAT_82e009d0,0x87,0xffffffff);
    post_cmd(0x68,uVar5,0);
    goto SUB_6806bdc8;
  case 0x13:
    uVar5 = 0x84;
    goto code_r0x68021e4a;
  case 0x17:
    uVar5 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
    iVar9 = FUN_680af0d0(0x82e1d0f8,uVar5);
    if (iVar9 != 0) {
      return iVar9;
    }
    uVar5 = FUN_680a6c50();
    goto code_r0x68021fa6;
  case 0x18:
    iVar9 = FUN_680a6c50();
    iVar4 = prm_get(&DAT_82e009d0,0x87,0xffffffff);
    if (iVar9 == iVar4) goto SUB_6806bdc8;
    uVar5 = FUN_680a6c50();
    uVar6 = prm_get(&DAT_82e009d0,0x87,0xffffffff);
    uVar2 = 0x67;
    goto code_r0x68021fae;
  case 0x19:
    uVar5 = FUN_680a6c50();
code_r0x68021fa6:
    uVar6 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
    uVar2 = 100;
code_r0x68021fae:
    post_cmd(uVar2,uVar5,uVar6);
    goto SUB_6806bdc8;
  case 0x1d:
    uVar5 = 0x85;
    goto code_r0x68021e4a;
  case 0x1e:
    uVar5 = 0x85;
    goto code_r0x68021e7a;
  case 0x1f:
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x6d;
    break;
  case 0x20:
    uVar5 = 0x84;
    goto code_r0x68021e7a;
  case 0x22:
    uVar5 = 0x87;
code_r0x68021e4a:
    uVar6 = 0xffffffff;
code_r0x68021e80:
    uStack_18 = -1;
    goto code_r0x68021f5e;
  case 0x23:
    uVar5 = prm_get(&DAT_82e009d0,0x87,0xffffffff);
    iVar9 = FUN_68096450(0x82e1d0f8,uVar5);
    if (iVar9 != 0) {
      return iVar9;
    }
    iVar9 = FUN_680a6c50();
    iVar4 = prm_get(&DAT_82e009d0,0x87,0xffffffff);
    if (iVar9 != iVar4) {
      uVar5 = FUN_680a6c50();
      uVar6 = prm_get(&DAT_82e009d0,0x87,0xffffffff);
      post_cmd(0x67,uVar5,uVar6);
    }
    goto SUB_6806bdc8;
  case 0x25:
    uVar6 = 1;
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x6d;
    goto code_r0x68021f5a;
  case 0x27:
    uVar5 = 0x87;
code_r0x68021e7a:
    uVar6 = 1;
    goto code_r0x68021e80;
  case 0x33:
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x7d;
    break;
  case 0x37:
    uVar6 = 1;
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x7f;
    goto code_r0x68021f5a;
  case 0x3d:
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x78;
    break;
  case 0x3e:
    uVar6 = 1;
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x78;
    goto code_r0x68021f5a;
  case 0x40:
    uVar6 = 1;
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x7d;
    goto code_r0x68021f5a;
  case 0x42:
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x7e;
    break;
  case 0x43:
    sVar7 = sVar7 + sVar1 * 0x10;
    uVar5 = 0x7f;
    break;
  case 0x47:
    uVar6 = 1;
    sVar7 = sVar7 + (short)(_DAT_8059239c << 4);
    uVar5 = 0x7e;
    goto code_r0x68021f5a;
  }
  uVar6 = 0xffffffff;
code_r0x68021f5a:
  uStack_18 = (int)sVar7;
code_r0x68021f5e:
  FUN_68092378(&DAT_82e009d0,uVar5,uVar6,0);
SUB_6806bdc8:
  FUN_68012738();
  uVar5 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_88,0x84,uVar5,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_ec,0x84,0xffffffff);
  DAT_8059237e = DAT_82e0e755;
  FUN_6809b198(0x82e0ebbc,7);
  _DAT_80592398 = _DAT_80592394;
  if (_DAT_80592388 != 3) goto LAB_6806c0c2;
  uVar5 = prm_get(&DAT_82e009d0,0xb5,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xb5,uVar5,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xb5,0xffffffff);
  uVar5 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_218,0xb6,uVar5,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_27c,0xb6,0xffffffff);
  uVar5 = prm_get(&DAT_82e009d0,0xb9,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xb9,uVar5,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xb9,0xffffffff);
  uVar3 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  if (uVar3 < 2) {
    uVar5 = 0xba;
LAB_6806bed8:
    uVar6 = prm_get(&DAT_82e009d0,uVar5,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_1b4,uVar5,uVar6,0xffffffff);
    prm_name(&DAT_82e009d0,auStack_150,uVar5,0xffffffff);
  }
  else if (uVar3 == 2) {
    uVar5 = 0xbb;
    goto LAB_6806bed8;
  }
  uVar5 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0x9d,uVar5,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0x9d,0xffffffff);
  sVar7 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  iVar9 = (int)(short)(sVar7 + 0x9f);
  uVar5 = prm_get(&DAT_82e009d0,iVar9,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,iVar9,uVar5,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,iVar9,0xffffffff);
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
  iVar9 = prm_get(&DAT_82e009d0,0xad,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xad,iVar9,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xad,0xffffffff);
  if (iVar9 == 0) {
    uVar5 = 0xae;
LAB_6806c042:
    uVar6 = prm_get(&DAT_82e009d0,uVar5,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_1b4,uVar5,uVar6,0xffffffff);
    prm_name(&DAT_82e009d0,auStack_150,uVar5,0xffffffff);
  }
  else {
    if (iVar9 == 2) {
      uVar5 = 0xaf;
      goto LAB_6806c042;
    }
    if (iVar9 == 1) {
      uVar5 = 0xb0;
      goto LAB_6806c042;
    }
  }
  uVar5 = prm_get(&DAT_82e009d0,0xbd,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xbd,uVar5,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xbd,0xffffffff);
  uVar5 = prm_get(&DAT_82e009d0,0xbe,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xbe,uVar5,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xbe,0xffffffff);
LAB_6806c0c2:
  prm_get(&DAT_82e009d0,0xd9,0xffffffff);
  iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar9 == 1) {
    iVar9 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    iVar4 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    if (-1 < iVar9) {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,iVar9,0xffffffff);
      iVar8 = (int)(short)iVar9;
      uVar5 = prm_get(&DAT_82e009d0,0x69,iVar8);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x69,uVar5,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_27c,0xc5,0);
      prm_value_text(&DAT_82e009d0,auStack_218,0xc5,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_344,199,0);
      prm_value_text(&DAT_82e009d0,auStack_2e0,199,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_40c,2,iVar8);
      uVar5 = prm_get(&DAT_82e009d0,2,iVar8);
      prm_value_text(&DAT_82e009d0,auStack_3a8,2,uVar5,0xffffffff);
      iVar8 = FUN_6809e6c8(iVar9);
      if (iVar8 != 0) {
        FUN_67fddfd8(iVar9);
      }
    }
    if (-1 < iVar4) {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,iVar4,0xffffffff);
      iVar9 = (int)(short)iVar4;
      uVar5 = prm_get(&DAT_82e009d0,0x69,iVar9);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x69,uVar5,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_27c,0xc6,0);
      prm_value_text(&DAT_82e009d0,auStack_218,0xc6,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_344,200,0);
      prm_value_text(&DAT_82e009d0,auStack_2e0,200,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_40c,2,iVar9);
      uVar5 = prm_get(&DAT_82e009d0,2,iVar9);
      prm_value_text(&DAT_82e009d0,auStack_3a8,2,uVar5,0xffffffff);
      iVar9 = FUN_6809e6c8(iVar4);
      if (iVar9 != 0) {
        FUN_67fddfd8(iVar4);
      }
    }
  }
  else {
    iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar9 == 0) {
      iVar9 = 0;
      do {
        uVar5 = FUN_6809e6c8(iVar9 + _DAT_8059239c * 0x10);
        iVar4 = _DAT_8059239c;
        *(undefined4 *)(iVar9 * 4 + -0x7cff5d0c) = uVar5;
        prj_get_param(0x82e2cd08,0x75,iVar9 + iVar4 * 0x10);
        prj_get_param(0x82e2cd08,0x69,iVar9 + _DAT_8059239c * 0x10);
        prj_get_param(0x82e2cd08,0x6a,iVar9 + _DAT_8059239c * 0x10);
        prj_get_param(0x82e2cd08,0x6b,iVar9 + _DAT_8059239c * 0x10);
        if (_DAT_80592388 == 1) {
          prj_get_param(0x82e2cd08,0x76,iVar9 + _DAT_8059239c * 0x10);
          prj_get_param(0x82e2cd08,0x73,iVar9 + _DAT_8059239c * 0x10);
          prj_get_param(0x82e2cd08,0x74,iVar9 + _DAT_8059239c * 0x10);
          iVar4 = FUN_68080518();
          if (iVar4 != 0) {
            uVar5 = 0x77;
LAB_6806c6de:
            prj_get_param(0x82e2cd08,uVar5,iVar9 + _DAT_8059239c * 0x10);
          }
        }
        else {
          sVar7 = (short)iVar9;
          if (_DAT_80592388 == 3) {
            uVar5 = prm_get(&DAT_82e009d0,0x6f,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6f,uVar5,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x6f,(int)sVar7);
            uVar5 = prm_get(&DAT_82e009d0,0x6e,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6e,uVar5,0xffffffff);
            uVar5 = 0x6e;
          }
          else {
            if (_DAT_80592388 != 2) {
              uVar5 = prm_get(&DAT_82e009d0,0x6c,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
              prm_value_text(&DAT_82e009d0,auStack_150,0x6c,uVar5,0xffffffff);
              prj_get_param(0x82e2cd08,0x65,iVar9 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x76,iVar9 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x73,iVar9 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x74,iVar9 + _DAT_8059239c * 0x10);
              iVar4 = FUN_68080518();
              if (iVar4 != 0) {
                prj_get_param(0x82e2cd08,0x77,iVar9 + _DAT_8059239c * 0x10);
              }
              prj_get_param(0x82e2cd08,0x67,iVar9 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x71,iVar9 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x72,iVar9 + _DAT_8059239c * 0x10);
              uVar5 = 0x68;
              goto LAB_6806c6de;
            }
            uVar5 = prm_get(&DAT_82e009d0,0x7d,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7d,uVar5,0xffffffff);
            iVar4 = (int)sVar7;
            prm_name(&DAT_82e009d0,auStack_150,0x7d,iVar4);
            uVar5 = prm_get(&DAT_82e009d0,0x7e,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7e,uVar5,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7e,iVar4);
            uVar5 = prm_get(&DAT_82e009d0,0x7f,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7f,uVar5,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7f,iVar4);
            uVar5 = prm_get(&DAT_82e009d0,0x78,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x78,uVar5,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x78,iVar4);
            uVar5 = prm_get(&DAT_82e009d0,0x6d,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6d,uVar5,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x6d,iVar4);
            uVar5 = prm_get(&DAT_82e009d0,0x79,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x79,uVar5,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x79,iVar4);
            uVar5 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7a,uVar5,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7a,iVar4);
            uVar5 = prm_get(&DAT_82e009d0,0x7b,(int)(short)(sVar7 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7b,uVar5,0xffffffff);
            uVar5 = 0x7b;
          }
          prm_name(&DAT_82e009d0,auStack_150,uVar5,(int)sVar7);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0x10);
    }
    else {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,0xffffffff,0xffffffff);
    }
  }
  if (_DAT_80592388 == 3) {
    iVar9 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  }
  else {
    if (_DAT_80592388 == 1) {
      FUN_68080518();
      FUN_68080518();
      iVar9 = FUN_68080518();
      return iVar9;
    }
    iVar9 = _DAT_80592388;
    if (_DAT_80592388 == 0) {
      FUN_68080518();
      uVar5 = prm_get(&DAT_82e009d0,0xc0,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc0,uVar5,0xffffffff);
      uVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc2,uVar5,0xffffffff);
      uVar5 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc3,uVar5,0xffffffff);
      uVar5 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x81,uVar5,0xffffffff);
      prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      uVar5 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc3,uVar5,0xffffffff);
      uVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x81,uVar5,0xffffffff);
      iVar9 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      return iVar9;
    }
  }
  return iVar9;
}

