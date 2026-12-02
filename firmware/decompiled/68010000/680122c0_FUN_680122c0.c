// FUN_680122c0 @ 0x680122c0 (838 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680122c0(int param_1,int param_2,undefined1 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 local_c;
  
  if ((param_1 != 0xa0) && (param_4 == -1)) {
    return;
  }
  local_c = 0xf7;
  local_10 = 0xf7;
  uStack_f = 0xf7;
  uStack_e = 0xf7;
  uStack_d = 0xf7;
  uVar1 = (undefined1)param_2;
  uStack_13 = (undefined1)((ushort)_DAT_80245b24 >> 8);
  switch(param_1) {
  case 0x5e:
    uStack_12 = 0x10;
    goto LAB_680123b0;
  case 0x5f:
  case 0x60:
  case 0x61:
  case 99:
  case 100:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x91:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
    return;
  case 0x62:
    uStack_12 = 0x11;
LAB_680123b0:
    local_10 = 0;
    uStack_f = 0;
    uStack_11 = uVar1;
    goto LAB_68012556;
  case 0x65:
    uStack_12 = 0x12;
    uStack_f = 0;
    uStack_11 = param_3;
    local_10 = uVar1;
    goto LAB_68012556;
  case 0x90:
    local_14 = DAT_80245b24;
    local_1c = _DAT_80245b1c;
    local_18 = _DAT_80245b20;
    uStack_13 = 2;
    uStack_12 = 0;
    uStack_11 = 0;
    local_10 = 0x60;
    uStack_f = 0;
    if (param_2 == 0) {
      uStack_e = 0;
      uStack_d = 0x1e;
      FUN_680695d8(&local_1c,0x11,0);
      FUN_680a2b80(0x82e01144,0x5e,0,0);
      FUN_680a2b80(0x82e01144,0x60,0xffffffff,0);
      FUN_680a2b80(0x82e01144,0x62,0,0);
      FUN_680a2b80(0x82e01144,99,0,0);
      FUN_680a2b80(0x82e01144,100,0xffffffff,0);
      FUN_680a2b80(0x82e01144,0x65,0,0);
      FUN_680a2b80(0x82e01144,0x65,0,1);
      FUN_680a2b80(0x82e01144,0x65,0,2);
      FUN_680a2b80(0x82e01144,0x65,0,3);
      FUN_680a2b80(0x82e01144,0x65,0,4);
      FUN_680a2b80(0x82e01144,0xa3,0,0);
      FUN_680a2b80(0x82e01144,0xa4,0,0);
      FUN_680a2b80(0x82e01144,0xa5,0,0);
      FUN_680a2b80(0x82e01144,0xa6,0,0);
      return;
    }
    uStack_e = 1;
    uStack_d = 0x1d;
    uVar2 = 0x11;
    uVar3 = 0;
    goto LAB_6801255c;
  case 0x92:
    uStack_12 = 6;
    break;
  case 0x93:
    uStack_12 = 7;
    break;
  case 0x94:
    uStack_12 = 8;
    break;
  case 0x95:
    uStack_12 = 3;
    break;
  case 0x96:
    uStack_12 = 4;
    break;
  case 0x97:
    uStack_12 = 5;
    break;
  case 0x98:
    uStack_12 = 9;
    break;
  case 0x99:
    uStack_12 = 10;
    break;
  case 0x9a:
    uStack_12 = 0xb;
    break;
  case 0x9f:
    uStack_12 = 0xc;
    break;
  case 0xa0:
    uStack_12 = 1;
    uStack_11 = 0;
    uVar2 = 0xd;
    goto LAB_6801255a;
  case 0xa1:
    uStack_12 = 0;
    uStack_f = 0;
    uStack_e = 0;
    goto LAB_680125da;
  case 0xa2:
    uStack_12 = 0xd;
    uStack_f = param_3;
    uStack_e = uVar1;
LAB_680125da:
    uStack_d = 0;
    local_10 = 0;
    uStack_11 = 0;
    uVar2 = 0x11;
    goto LAB_6801255a;
  default:
    return;
  }
  local_10 = (undefined1)param_4;
  uStack_11 = param_3;
  uStack_f = uVar1;
LAB_68012556:
  uStack_e = 0;
  uVar2 = 0x10;
LAB_6801255a:
  uVar3 = 9;
  local_14 = DAT_80245b24;
LAB_6801255c:
  local_18 = _DAT_80245b20;
  local_1c = _DAT_80245b1c;
  FUN_680695d8(&local_1c,uVar2,uVar3);
  return;
}

