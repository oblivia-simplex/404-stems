// FUN_68087240 @ 0x68087240 (380 bytes)

void FUN_68087240(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  
  switch(param_2) {
  case 0:
  case 1:
  case 0x17:
  case 0x27:
  case 0x2a:
  case 0x39:
  case 0x3b:
  case 0x3c:
  case 0x95:
  case 0x96:
  case 0x9b:
    *param_3 = 0;
    *param_4 = 1;
    return;
  case 2:
    *param_3 = 0;
    *param_4 = 0xffff;
    return;
  default:
    *param_3 = 0;
    *param_4 = 0x7f;
    return;
  case 10:
  case 0x1e:
  case 0x2b:
  case 0x2c:
  case 0x3e:
    *param_3 = 0;
    *param_4 = 3;
    return;
  case 0xb:
  case 0x14:
  case 0x8c:
    uVar1 = 0;
    break;
  case 0xc:
  case 0x5c:
    uVar1 = 0;
    goto LAB_68087416;
  case 0xd:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x1a:
    uVar1 = 0xffffffff;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x29:
    uVar1 = 0xffffffff;
LAB_68087416:
    *param_3 = uVar1;
    *param_4 = 0xf;
    return;
  case 0x15:
  case 0x16:
    uVar1 = 0xffffffff;
    goto LAB_68087472;
  case 0x1b:
  case 0x8a:
    *param_3 = 4000;
    *param_4 = 20000;
    return;
  case 0x1c:
  case 0x28:
  case 0x97:
    *param_3 = 0;
    *param_4 = 2;
    return;
  case 0x1d:
    *param_3 = 0xc;
    *param_4 = 0xfffffff4;
    return;
  case 0x24:
    *param_3 = 0;
    *param_4 = 6;
    return;
  case 0x2d:
    uVar1 = 0;
LAB_68087472:
    *param_3 = uVar1;
    *param_4 = 10;
    return;
  case 0x30:
    *param_3 = 0xfffffff4;
    *param_4 = 0xc;
    return;
  case 0x31:
    uVar1 = 0;
    goto LAB_680874a4;
  case 0x33:
  case 0x3a:
    *param_3 = 0;
    *param_4 = 4;
    return;
  case 0x42:
    *param_3 = 0xffffffff;
    *param_4 = 0x3f;
    return;
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    *param_3 = 0;
    *param_4 = 0xffffff;
    return;
  case 0x60:
    uVar1 = 0xffffffff;
LAB_680874a4:
    *param_3 = uVar1;
    *param_4 = 0xa0;
    return;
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
    FUN_680e06f8(0x82e10370);
    return;
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
    FUN_680f8118(&DAT_80249800);
    return;
  case 0x83:
    *param_3 = 0;
    *param_4 = 5;
    return;
  case 0x86:
    *param_3 = (uint)(4 < DAT_82e0b81d);
    *param_4 = 3;
    return;
  case 0x8b:
    *param_3 = 0;
    *param_4 = 9;
    return;
  case 0x8e:
    *param_3 = 10;
    *param_4 = 0x7c6;
    return;
  case 0x93:
    *param_3 = 0;
    *param_4 = 0x18;
    return;
  case 0x94:
    *param_3 = 0;
    *param_4 = 100;
    return;
  }
  *param_3 = uVar1;
  *param_4 = 0x9f;
  return;
}

