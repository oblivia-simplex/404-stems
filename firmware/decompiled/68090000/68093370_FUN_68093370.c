// FUN_68093370 @ 0x68093370 (494 bytes)

void FUN_68093370(int *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_24;
  short local_20;
  short local_1c;
  short local_1a;
  
  switch(param_2) {
  case 0x2d:
  case 0x32:
    iVar1 = 0;
    break;
  default:
    *param_3 = 0;
    *param_4 = 0;
    return;
  case 0x2f:
  case 0x30:
  case 0x31:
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
  case 0x42:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    FUN_67fd9f38(param_2 + -0x2f,param_5,&local_24);
    *param_3 = (int)(short)local_24;
    *param_4 = (int)local_24._2_2_;
    return;
  case 0x40:
    FUN_67fd9f38(0x11,param_5,&local_24);
    iVar1 = (int)(short)local_24;
    break;
  case 0x43:
    FUN_67fd9f38(0x14,param_5,&local_1c);
    iVar1 = FUN_68094710(0x13,param_5);
    iVar2 = local_1c - iVar1;
    if (0x3f < iVar2) {
      iVar2 = 0x40;
    }
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    iVar3 = 0x40;
    if (local_1a - iVar1 < 0x40) {
      iVar3 = local_1a - iVar1;
    }
    *param_3 = iVar2;
    if (iVar3 < 2) {
      iVar3 = 1;
    }
    *param_4 = iVar3;
    return;
  case 0x77:
  case 0x85:
  case 0x8c:
  case 0x95:
  case 0x98:
    *param_3 = 0;
    *param_4 = 1;
    return;
  case 0x79:
    *param_3 = -1;
    *param_4 = 0xf;
    return;
  case 0x7a:
    *param_3 = 0;
    *param_4 = 10;
    return;
  case 0x96:
    *param_3 = 1;
    iVar1 = (**(code **)(*param_1 + 8))(param_1,0x40,0);
    if (3 < iVar1) {
      iVar1 = 4;
    }
    (**(code **)(*param_1 + 8))(param_1,0x49,0);
    iVar2 = FUN_6809f938();
    *param_4 = iVar1 * iVar2 * 4 + 1;
    return;
  case 0x97:
    *param_3 = 0;
    *param_4 = 0x10;
    return;
  case 0x99:
    local_20 = FUN_68094710(0x1e,0);
    local_20 = local_20 + -0x2f;
    local_24 = 0x770002;
    iVar1 = FUN_6809f890(0x82e02518,&local_24);
    iVar2 = 0xc;
    if (param_1[0x349] == 1) {
      iVar2 = 7;
    }
    if (iVar1 == 0) {
      iVar2 = 0xc;
    }
    *param_3 = -0xc;
    *param_4 = iVar2;
    return;
  case 0x9a:
    *param_3 = 0;
    *param_4 = 0x17;
    return;
  case 0x9b:
    *param_3 = 0;
    iVar1 = (**(code **)(*param_1 + 8))(param_1,0x98,0);
    if (iVar1 == 1) {
      *param_3 = 1;
    }
    *param_4 = 3;
    return;
  case 0x9c:
    *param_3 = -0x32;
    *param_4 = 99;
    return;
  case 0x9d:
    *param_3 = 0;
    *param_4 = 8;
    return;
  case 0x9e:
    *param_3 = 0;
    *param_4 = 100;
    return;
  case 0xa0:
    *param_3 = 0;
    *param_4 = 4;
    return;
  }
  *param_3 = iVar1;
  *param_4 = 0x40;
  return;
}

