// FUN_68136508 @ 0x68136508 (40 bytes)

undefined4 FUN_68136508(undefined4 param_1,undefined4 *param_2,ushort *param_3,int param_4)

{
  bool bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint in_fpscr;
  byte bVar8;
  float fVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar10;
  
  if (5 < *param_3) {
    return 1;
  }
  uVar2 = param_3[1];
  iVar6 = (int)(short)uVar2;
  uVar4 = 1;
  switch(*param_3) {
  case 0:
    uVar4 = 0;
    switch(iVar6) {
    case 0x1b:
    case 0x8a:
      pcVar7 = (char *)0x68136aac;
      fVar9 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = (double)(fVar9 / fRam6813692c);
      goto code_r0x68136a8c;
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8e:
    case 0x92:
    case 0x93:
    case 0x94:
      goto code_r0x68136804;
    case 0x30:
      if (param_4 < 1) {
        pcVar7 = s__s_d_s_s_d_8024087d + 8;
        if (-1 < param_4) {
          param_4 = 0;
        }
        goto code_r0x68136a16;
      }
code_r0x68136a0a:
      pcVar7 = s___d_802412d5;
      goto code_r0x68136a16;
    case 0x98:
    case 0x99:
    case 0x9a:
      goto LAB_68136862;
    }
    goto code_r0x681369ba;
  case 1:
LAB_68136862:
    return uVar4;
  case 2:
    if (0x104 < iVar6) {
      if (iVar6 == 0x105) {
        iVar6 = FUN_68084b88();
        if (iVar6 == 0) goto code_r0x681369c4;
        uVar2 = 0x105;
      }
      else if (iVar6 == 0x106) {
        iVar6 = FUN_68084b88();
        if (iVar6 == 0) goto code_r0x681369c4;
        uVar2 = 0x106;
      }
      else {
        uVar4 = 0x107;
        if (iVar6 != 0x107) goto code_r0x681369b4;
        iVar6 = FUN_68084b88();
        if (iVar6 == 0) goto code_r0x681369c4;
        uVar2 = 0x107;
      }
      param_3[1] = uVar2;
code_r0x68136804:
      FUN_68085248(0x82e02518,param_2,param_3,param_4);
      return 1;
    }
    break;
  case 3:
    uVar4 = 0;
    switch(iVar6) {
    case 0x37:
    case 0x3f:
    case 0x49:
    case 0x4e:
    case 0x4f:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x99:
    case 0x9c:
    case 0xa0:
      goto code_r0x68136804;
    default:
      uVar3 = 0x2d;
code_r0x681369e2:
      *(undefined2 *)param_2 = uVar3;
      return 1;
    case 0x3b:
    case 0x3d:
    case 0x40:
    case 0x9a:
      goto LAB_68136862;
    }
  case 4:
    FUN_6809b400(0x82dfeed0,param_2,(int)(short)uVar2,param_4,0xffffffff);
    return 1;
  case 5:
    FUN_68033728(&DAT_80591adc,param_2,(int)(short)uVar2,param_4,0xffffffff);
    return 1;
  }
  uVar4 = 1;
  switch(iVar6) {
  case 0x6f:
    goto LAB_68136862;
  default:
code_r0x681369b4:
    iVar6 = FUN_68084b88(uVar4);
    if (iVar6 == 0) goto code_r0x681369c4;
    break;
  case 0x73:
    iVar6 = FUN_68084b88(1);
    if (iVar6 == 0) goto code_r0x681369c4;
    uRam80591cf6 = 0x77;
    uRam80591cf8 = 0xffff;
    iVar6 = FUN_6809f890(0x82e02518,0x80591cf4);
    uRam80591cf6 = 0x6e;
    iVar5 = FUN_6809f890(0x82e02518,0x80591cf4);
    uRam80591cf6 = 0x76;
    uVar4 = FUN_6809f890(0x82e02518,0x80591cf4);
    uRam80591cf6 = 0x73;
    if (iVar6 != 0) {
      if (iVar5 != 0) goto code_r0x68136966;
      dVar10 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      uVar4 = thunk_EXT_FUN_0001ef00(SUB84(dVar10 / dRam681369d8,0));
      fVar9 = (float)((double)CONCAT44(extraout_s1,uVar4) * 12.0);
      dVar10 = (double)fVar9;
      bVar1 = NAN(fVar9);
      bVar8 = (byte)(((uint)(fVar9 < 0.0) << 0x1f) >> 0x18) |
              (byte)(((uint)(fVar9 == 0.0) << 0x1e) >> 0x18);
      goto code_r0x68136914;
    }
    if (-1 < param_4) goto code_r0x68136a0a;
    break;
  case 0x74:
    iVar6 = FUN_68084b88(1);
    if (iVar6 == 0) goto code_r0x681369c4;
    uRam80591cf6 = 0x77;
    uRam80591cf8 = 0xffff;
    iVar6 = FUN_6809f890(0x82e02518,0x80591cf4);
    uRam80591cf6 = 0x6e;
    iVar5 = FUN_6809f890(0x82e02518,0x80591cf4);
    uRam80591cf6 = 0x76;
    uVar4 = FUN_6809f890(0x82e02518,0x80591cf4);
    uRam80591cf6 = 0x74;
    if (iVar6 == 0) {
      fVar9 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = (double)(fVar9 / fRam68136aa8);
      if (param_4 < 0) {
        pcVar7 = (char *)0x80245342;
      }
      else {
        pcVar7 = s____2f_68136ab4;
      }
      goto code_r0x68136a8c;
    }
    if (iVar5 != 0) goto code_r0x68136966;
    dVar10 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = thunk_EXT_FUN_0001ef00(SUB84(dVar10 / dRam68136aa0,0));
    dVar10 = (double)CONCAT44(extraout_s1_00,uVar4) * 12.0;
    bVar1 = NAN(dVar10);
    bVar8 = (byte)(((uint)(dVar10 < 0.0) << 0x1f) >> 0x18) |
            (byte)(((uint)(dVar10 == 0.0) << 0x1e) >> 0x18);
code_r0x68136914:
    if ((bool)(bVar8 >> 6 & 1) || (bool)(bVar8 >> 7) != bVar1) {
      pcVar7 = s____02f_802412d9 + 1;
    }
    else {
      pcVar7 = s____02f_802412d9;
    }
code_r0x68136a8c:
    thunk_EXT_FUN_0000e680(param_2,pcVar7,SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20));
    return 1;
  case 0x76:
    uRam80591cf4 = 2;
    uRam80591cf6 = 0x6e;
    uRam80591cf8 = 0xffff;
    iVar6 = FUN_6809f890(0x82e02518,0x80591cf4);
    uRam80591cf6 = 0x76;
    iVar5 = FUN_68084b88();
    if (iVar5 == 0) goto code_r0x681369c4;
    if (iVar6 != 0) {
code_r0x68136966:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x434e5953;
      return 1;
    }
    pcVar7 = s___1f___68136abc;
    fVar9 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar10 = (double)(fVar9 / fRam68136aa8);
    goto code_r0x68136a8c;
  case 0x77:
    iVar6 = FUN_68084b88(1);
    if (iVar6 != 0) {
      if (param_4 == 0) {
        *param_2 = 0x46464f;
        return 1;
      }
      *(undefined1 *)((int)param_2 + 2) = 0;
      uVar3 = 0x4e4f;
      goto code_r0x681369e2;
    }
    goto code_r0x681369c4;
  case 0x78:
    iVar6 = FUN_68084b88(1);
    if (iVar6 != 0) goto code_r0x68136804;
code_r0x681369c4:
    *param_2 = 0x2d2d2d;
    return 1;
  }
code_r0x681369ba:
  pcVar7 = s__s_d_s_s_d_8024087d + 8;
code_r0x68136a16:
  thunk_EXT_FUN_0000e680(param_2,pcVar7,param_4);
  return 1;
}

