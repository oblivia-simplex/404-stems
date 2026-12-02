// FUN_680a8190 @ 0x680a8190 (942 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680a8190(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  double dVar6;
  undefined4 extraout_s1;
  undefined4 local_1c;
  undefined2 local_18;
  
  switch(param_2) {
  case 2:
    return (int)(short)param_1[5];
  default:
    return 0;
  case 0x28:
    return (int)(short)param_1[6];
  case 0x29:
    return (int)*(short *)((int)param_1 + 0x1a);
  case 0x2a:
    return (int)(short)param_1[7];
  case 0x2b:
    return (int)*(short *)((int)param_1 + 0x1e);
  case 0x2c:
    return (int)(short)param_1[8];
  case 0x2d:
    iVar3 = (**(code **)(*param_1 + 8))(param_1,0x32,0);
    iVar5 = (int)*(short *)((int)param_1 + 0x26);
    iVar2 = iVar5;
    if (0x3f < iVar5) {
      iVar2 = 0x40;
    }
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    if (iVar3 <= iVar2) {
      return iVar5;
    }
    *(short *)((int)param_1 + 0x26) = (short)iVar3;
    return (int)(short)iVar3;
  case 0x2e:
    return (int)*(short *)((int)param_1 + 0x22);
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
  case 0x42:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
    if (1 < (param_3 & 0xffff)) {
      return 0;
    }
    iVar2 = FUN_68094710(param_2 + -0x2f,param_3);
    return iVar2;
  case 0x40:
    if ((param_3 & 0xffff) < 2) {
      iVar2 = FUN_68094710(0x11,param_3);
      return iVar2;
    }
    break;
  case 0x43:
    if ((param_3 & 0xffff) < 2) {
      iVar2 = FUN_68094710(0x13,param_3);
      iVar3 = FUN_68094710(0x14,param_3);
      return iVar3 - iVar2;
    }
    break;
  case 0x4c:
    iVar2 = FUN_68094710(0x1d,param_3);
    return iVar2;
  case 0x77:
    return param_1[0xd];
  case 0x78:
    if (((param_3 & 0xffff) < 0xa0) && (param_1[param_3 + 0xe] != 0)) {
      if (param_1[0xae] == -1) {
        return 2;
      }
      uVar1 = FUN_68094710(2,0);
      if (uVar1 != param_3) {
        iVar2 = 1;
        uVar1 = FUN_68094710(2,1);
        if (uVar1 == param_3) {
          iVar2 = 5;
        }
        return iVar2;
      }
      iVar2 = 3;
      if (_DAT_82dfff48 == 1) {
        iVar2 = 4;
      }
      return iVar2;
    }
    break;
  case 0x79:
    return param_1[0xae];
  case 0x7a:
    return param_1[0xaf];
  case 0x7c:
    return param_1[0xb0];
  case 0x7d:
    return param_1[0xb1];
  case 0x7e:
    return param_1[0xb2];
  case 0x7f:
    return param_1[0xb3];
  case 0x80:
    return param_1[0xb4];
  case 0x81:
    return param_1[0xb6];
  case 0x82:
    return param_1[0xb7];
  case 0x85:
    if ((param_3 & 0xffff) < 0xa0) {
      return param_1[(param_3 & 0xffff) + 0xbe];
    }
    break;
  case 0x88:
    return param_1[0xb5];
  case 0x89:
    return param_1[0xb8];
  case 0x8a:
    return param_1[0xb9];
  case 0x8b:
    return param_1[0xba];
  case 0x8c:
    return param_1[0xbb];
  case 0x8d:
    return param_1[0x200];
  case 0x8e:
    return param_1[param_3 + 0x15f];
  case 0x8f:
    return param_1[param_3 + 0x2a5];
  case 0x90:
    if ((int)param_3 < 0xa2) {
      return param_1[param_3 + 0x201];
    }
    break;
  case 0x91:
    return param_1[0x2a3];
  case 0x92:
    return param_1[0x2a4];
  case 0x93:
    iVar2 = FUN_67fe4a20();
    param_1[0xbd] = iVar2;
    return iVar2;
  case 0x94:
    return param_1[0xbc];
  case 0x95:
    return param_1[0x346];
  case 0x96:
    return param_1[0x347];
  case 0x97:
    return param_1[0x348];
  case 0x98:
    return param_1[0x349];
  case 0x99:
    iVar2 = FUN_68094710(0x1e,0);
    if (param_1[0x349] == 1) {
      if (0x2e < iVar2) {
        iVar3 = FUN_6809e5c0(iVar2 + -0x2f);
        if (iVar3 != 0) {
          local_1c = 0x770002;
          local_18 = (undefined2)(iVar2 + -0x2f);
          iVar2 = FUN_6809f890(0x82e02518,&local_1c);
          local_1c = CONCAT22(0x6e,(undefined2)local_1c);
          iVar3 = FUN_6809f890(0x82e02518,&local_1c);
          local_1c = CONCAT22(0x76,(undefined2)local_1c);
          uVar4 = FUN_6809f890(0x82e02518,&local_1c);
          if (iVar2 == 0) {
            local_1c = CONCAT22(0x73,(undefined2)local_1c);
            iVar2 = FUN_6809f890(0x82e02518,&local_1c);
            return iVar2;
          }
          if (iVar3 == 0) {
            dVar6 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
            uVar4 = thunk_EXT_FUN_0001ef00(SUB84(dVar6 / DAT_680a86e0,0));
            coprocessor_function2(10,3,0,in_cr0,in_cr1,in_cr0);
            return (int)((double)CONCAT44(extraout_s1,uVar4) * 12.0);
          }
        }
      }
    }
    else if (0x2e < iVar2) {
      return param_1[0x34a];
    }
    break;
  case 0x9a:
    return param_1[0x34b];
  case 0x9b:
    return param_1[0x34c];
  case 0x9c:
    return param_1[0x34d];
  case 0x9d:
    return param_1[0x34e];
  case 0x9e:
    return param_1[0x34f];
  case 0x9f:
    return param_1[0x350];
  case 0xa0:
    return param_1[0x351];
  }
  return 0;
}

