// FUN_680f7708 @ 0x680f7708 (40 bytes)

void FUN_680f7708(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint in_fpscr;
  float fVar6;
  double dVar7;
  double dVar8;
  
  switch(param_3) {
  case 0x7a:
    if (param_4 != 0) {
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x6e4f;
      return;
    }
    *param_2 = 0x66664f;
    return;
  case 0x7b:
    switch(*(undefined1 *)(param_1 + 0x70)) {
    case 0:
      *(undefined1 *)(param_2 + 1) = 0;
      goto code_r0x680f7a7c;
    case 1:
      uVar2 = 0x31;
      break;
    case 2:
      uVar2 = 0x32;
      break;
    case 3:
      *param_2 = 0x736f43;
      return;
    case 4:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x31736f43;
      return;
    case 5:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x32736f43;
      return;
    case 6:
      *param_2 = 0x776153;
      return;
    case 7:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x2b776153;
      return;
    case 8:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x32776153;
      return;
    case 9:
      *param_2 = 0x697254;
      return;
    case 10:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x32697254;
      return;
    case 0xb:
      *(undefined2 *)(param_2 + 1) = 0x65;
      goto code_r0x680f7b58;
    case 0xc:
      *(undefined4 *)((int)param_2 + 3) = 0x2b6573;
code_r0x680f7b58:
      *param_2 = 0x736c7550;
      return;
    case 0xd:
      uVar1 = 0x310000;
      goto code_r0x680f7b80;
    case 0xe:
      uVar1 = 0x320000;
code_r0x680f7b80:
      *(uint *)((int)param_2 + 3) = uVar1 | 0x6573;
      *param_2 = 0x73696f4e;
      return;
    default:
      goto LAB_680f7774;
    }
    *(undefined2 *)(param_2 + 1) = uVar2;
code_r0x680f7a7c:
    *param_2 = 0x656e6953;
    return;
  case 0x7c:
    if (0xe < *(byte *)(param_1 + 0x70)) {
code_r0x680f78e0:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x2d2d;
      return;
    }
    param_4 = *(int *)(param_1 + 0x5c);
    if (param_5 == 100) {
      dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),
                                          (byte)(in_fpscr >> 0x16) & 3);
      dVar7 = (double)VectorSignedToFloat(param_4 + -0x21,(byte)(in_fpscr >> 0x16) & 3);
      uVar5 = *(undefined4 *)(((param_4 + 0x24) % 0xc) * 4 + -0x7fde8920);
      fVar6 = (float)thunk_EXT_FUN_0001ea28((float)(dVar7 / 12.0));
      thunk_EXT_FUN_0000e680
                (param_2,s__s_d___1fHz_680f7bcc,uVar5,(param_4 + 0x24) / 0xc + -1,
                 (dVar8 / 10.0) * (double)fVar6);
      return;
    }
    if (0 < param_4) {
      pcVar4 = (char *)0x680f7bc8;
      goto code_r0x68098ca4;
    }
    break;
  case 0x7d:
    pcVar4 = s__s_d_s_s_d_8024087d + 8;
    goto code_r0x68098ca4;
  case 0x7e:
    iVar3 = *(int *)(param_1 + 0x180);
    if (iVar3 < 1) {
      if (param_5 == 100) {
        *(undefined4 *)((int)param_2 + 3) = 0x646f69;
        *param_2 = 0x69726570;
        return;
      }
      fVar6 = (float)thunk_EXT_FUN_0001ec44(0x3f800000,iVar3 + 8);
      param_4 = (int)fVar6;
      pcVar4 = s__s_d_s_s_d_8024087d + 8;
      goto code_r0x68098ca4;
    }
    if (param_5 == 100) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x2e636573;
      return;
    }
    fVar6 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    param_4 = SUB84((double)((fVar6 * fRam680f7bc0) / fRam680f7bc4),0);
    goto code_r0x680f7960;
  case 0x7f:
    if (4 < *(byte *)(param_1 + 0x70) - 10) goto code_r0x680f78e0;
    param_4 = *(int *)(param_1 + 0x48);
    pcVar4 = s__d___680f7bb8;
    goto code_r0x68098ca4;
  case 0x80:
    param_4 = *(int *)(param_1 + 8);
    if (param_5 == 100) {
      if (param_4 != 0x33) {
        if ((param_4 == -0x33) || (param_4 < 0)) {
          *(undefined1 *)(param_2 + 1) = 0;
          *param_2 = 0x7466654c;
          return;
        }
        if (param_4 == 0) {
          *(undefined4 *)((int)param_2 + 3) = 0x726574;
          *param_2 = 0x746e6543;
          return;
        }
      }
      *(undefined2 *)(param_2 + 1) = 0x74;
      *param_2 = 0x68676952;
      return;
    }
    if ((param_4 == 0x33) || (param_4 == -0x33)) {
      *(undefined2 *)param_2 = 0x4d;
      return;
    }
    if (param_4 < 0) {
      param_4 = -param_4;
    }
    break;
  case 0x81:
    dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    param_4 = SUB84(dVar8 / 10.0,0);
code_r0x680f7960:
    pcVar4 = s___1f_8023d0e1;
    goto code_r0x68098ca4;
  case 0x82:
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 0:
      *param_2 = 0x46464f;
      return;
    case 1:
      *(undefined2 *)param_2 = 0x41;
      return;
    case 2:
      *(undefined2 *)param_2 = 0x42;
      return;
    case 3:
      *(undefined2 *)param_2 = 0x43;
      return;
    case 4:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3141;
      return;
    case 5:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3142;
      return;
    case 6:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3143;
      return;
    case 7:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3241;
      return;
    case 8:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3242;
      return;
    case 9:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3243;
      return;
    default:
      return;
    }
  default:
LAB_680f7774:
    *param_2 = 0x2d2d2d;
    return;
  }
  pcVar4 = s__s_d_s_s_d_8024087d + 8;
code_r0x68098ca4:
  (*(code *)0xe681)(param_2,pcVar4,param_4);
  return;
}

