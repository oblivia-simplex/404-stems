// FUN_68019410 @ 0x68019410 (796 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68019410(undefined4 param_1,uint param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = sys_get(&DAT_80591adc,0x1cd,0);
  if (iVar2 == 1) {
    return;
  }
  if (_DAT_805925fc != 0) {
    FUN_68094280(0x3eb);
    _DAT_805925fc = 0;
  }
  if ((_DAT_805925f8 == 6 || _DAT_805925f8 == 0) &&
     (iVar2 = FUN_6809ef98(0x82e01144,0x5d,0), iVar2 != 2)) {
    return;
  }
  iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar2 == 1) {
    return;
  }
  switch(param_1) {
  case 0x7d1:
    if (_DAT_805925f8 == 6) {
      _DAT_805925f8 = 0;
      iVar2 = FUN_6809be40();
      if (iVar2 == 1) {
        FUN_680a2b80(0x82e01144,0x5d,2,0);
      }
    }
    if (param_4 < 1) {
      return;
    }
    uVar5 = (param_2 >> 4 & 0xff0) + (param_2 & 0xff);
    FUN_680a2b80(0x82e01144,0x92,*param_3,uVar5);
    if (param_4 == 1) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x93,param_3[1],uVar5);
    if (param_4 < 3) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x94,param_3[2],uVar5);
    if (param_4 == 3) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x95,param_3[3],uVar5);
    if (param_4 < 5) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x96,param_3[4],uVar5);
    if (param_4 == 5) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x97,param_3[5],uVar5);
    if (param_4 < 7) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x98,param_3[6],uVar5);
    if (param_4 == 7) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x99,param_3[7],uVar5);
    if (param_4 < 9) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x9a,param_3[8],uVar5);
    if (param_4 == 9) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x9b,param_3[9],uVar5);
    if (param_4 < 0xb) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    uVar4 = (uint)param_3[10];
    uVar3 = 0x91;
    break;
  case 0x7d2:
    uVar4 = param_2 & 0xff;
    FUN_680a2b80(0x82e01144,0x5f,(param_2 & 0xffff) >> 8,0);
    uVar3 = 0x60;
    if (0x3f < uVar4) {
      uVar4 = 0xffffffff;
    }
    goto LAB_68019696;
  case 0x7d3:
    if (param_4 < 1) {
      return;
    }
    uVar4 = (uint)*param_3;
    uVar3 = 0x91;
    uVar5 = (param_2 >> 4 & 0xff0) + (param_2 & 0xff);
    break;
  case 0x7d4:
    if (param_4 < 2) {
      return;
    }
    if (0x11 < *param_3 - 0x20) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    bVar1 = param_3[1];
    switch(*param_3) {
    case 0x20:
      if (bVar1 == 0x3f) {
        uVar3 = 0xa3;
        uVar4 = 1;
      }
      else {
LAB_68019724:
        uVar3 = 0xa3;
LAB_68019742:
        uVar4 = 0;
      }
      break;
    default:
      goto switchD_6801948c_default;
    case 0x22:
      if (bVar1 != 0x3f) {
        uVar3 = 0xa4;
        goto LAB_68019742;
      }
      uVar3 = 0xa4;
      uVar4 = 1;
      break;
    case 0x23:
      if (bVar1 != 0x3f) {
        uVar3 = 0xa5;
        goto LAB_68019742;
      }
      uVar3 = 0xa5;
      uVar4 = 1;
      break;
    case 0x30:
      if (bVar1 != 0x3f) goto LAB_68019724;
      uVar3 = 0xa3;
      uVar4 = 2;
      break;
    case 0x31:
      if (bVar1 != 0x3f) {
        uVar3 = 0xa6;
        goto LAB_68019742;
      }
      uVar3 = 0xa6;
      uVar4 = 1;
    }
    goto LAB_68019748;
  case 0x7d5:
    uVar4 = param_2 & 0xff;
    FUN_680a2b80(0x82e01144,99,(param_2 & 0xffff) >> 8,0);
    uVar3 = 100;
LAB_68019696:
    uVar5 = 0;
    break;
  case 0x7d6:
    uVar4 = param_2 & 0xff;
    uVar5 = (param_2 & 0xffff) >> 8;
    uVar3 = 0x65;
    break;
  case 0x7d7:
    uVar4 = (param_2 & 0xffff) >> 8;
    uVar3 = 0x5e;
    goto LAB_68019748;
  case 0x7d8:
    uVar4 = (param_2 & 0xffff) >> 8;
    uVar3 = 0x62;
LAB_68019748:
    uVar5 = 0;
    break;
  default:
    goto switchD_6801948c_default;
  }
  FUN_680a2b80(0x82e01144,uVar3,uVar4,uVar5);
switchD_6801948c_default:
  _DAT_802496f0 = 0xffff;
  return;
}

