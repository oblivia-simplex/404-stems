// FUN_680814c8 @ 0x680814c8 (40 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_680814c8(char *param_1,undefined4 *param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  short sVar7;
  undefined4 *puVar8;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  undefined2 uStack_74;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined1 uStack_70;
  undefined2 uStack_6f;
  
  switch(param_3) {
  case 0:
  case 1:
    puVar5 = &DAT_67ffc944;
    if (param_4 != 0) {
      puVar5 = &DAT_67ffc940;
    }
    if (puVar5 == (undefined1 *)0x0) {
      *(undefined1 *)param_2 = 0;
      return (char *)0x0;
    }
    iVar6 = 0;
    puVar8 = param_2;
    sVar7 = 0xfe;
    while( true ) {
      pcVar3 = (char *)((int)param_2 + iVar6);
      if (puVar5[iVar6] == '\0') {
        *pcVar3 = '\0';
        return pcVar3;
      }
      *pcVar3 = puVar5[iVar6];
      if (puVar5[iVar6 + 1] == '\0') {
        *(undefined1 *)((int)puVar8 + 1) = 0;
        return pcVar3 + 1;
      }
      pcVar3[1] = puVar5[iVar6 + 1];
      if (puVar5[iVar6 + 2] == '\0') {
        *(undefined1 *)((int)puVar8 + 2) = 0;
        return pcVar3 + 2;
      }
      pcVar3[2] = puVar5[iVar6 + 2];
      if (puVar5[iVar6 + 3] == '\0') {
        *(undefined1 *)((int)puVar8 + 3) = 0;
        return pcVar3 + 3;
      }
      pcVar3[3] = puVar5[iVar6 + 3];
      if (puVar5[iVar6 + 4] == '\0') {
        *(undefined1 *)(puVar8 + 1) = 0;
        return pcVar3 + 4;
      }
      pcVar3[4] = puVar5[iVar6 + 4];
      if (puVar5[iVar6 + 5] == '\0') {
        *(undefined1 *)((int)puVar8 + 5) = 0;
        return pcVar3 + 5;
      }
      pcVar3[5] = puVar5[iVar6 + 5];
      if (puVar5[iVar6 + 6] == '\0') {
        *(undefined1 *)((int)puVar8 + 6) = 0;
        return pcVar3 + 6;
      }
      pcVar3[6] = puVar5[iVar6 + 6];
      if (puVar5[iVar6 + 7] == '\0') {
        *(undefined1 *)((int)puVar8 + 7) = 0;
        return pcVar3 + 7;
      }
      pcVar3[7] = puVar5[iVar6 + 7];
      if (puVar5[iVar6 + 8] == '\0') {
        *(undefined1 *)(puVar8 + 2) = 0;
        return pcVar3 + 8;
      }
      pcVar3[8] = puVar5[iVar6 + 8];
      if (puVar5[iVar6 + 9] == '\0') {
        *(undefined1 *)((int)puVar8 + 9) = 0;
        return pcVar3 + 9;
      }
      pcVar3[9] = puVar5[iVar6 + 9];
      if (puVar5[iVar6 + 10] == '\0') {
        *(undefined1 *)((int)puVar8 + 10) = 0;
        return pcVar3 + 10;
      }
      pcVar3[10] = puVar5[iVar6 + 10];
      if (puVar5[iVar6 + 0xb] == '\0') {
        *(undefined1 *)((int)puVar8 + 0xb) = 0;
        return pcVar3 + 0xb;
      }
      pcVar3[0xb] = puVar5[iVar6 + 0xb];
      if (puVar5[iVar6 + 0xc] == '\0') {
        *(undefined1 *)(puVar8 + 3) = 0;
        return pcVar3 + 0xc;
      }
      pcVar3[0xc] = puVar5[iVar6 + 0xc];
      if (puVar5[iVar6 + 0xd] == '\0') {
        *(undefined1 *)((int)puVar8 + 0xd) = 0;
        return pcVar3 + 0xd;
      }
      pcVar3[0xd] = puVar5[iVar6 + 0xd];
      if (puVar5[iVar6 + 0xe] == '\0') {
        *(undefined1 *)((int)puVar8 + 0xe) = 0;
        return pcVar3 + 0xe;
      }
      pcVar3[0xe] = puVar5[iVar6 + 0xe];
      if (puVar5[iVar6 + 0xf] == '\0') break;
      pcVar3[0xf] = puVar5[iVar6 + 0xf];
      iVar1 = iVar6 + 0x10;
      if (puVar5[iVar1] == '\0') {
        *(undefined1 *)(puVar8 + 4) = 0;
        return pcVar3 + 0x10;
      }
      puVar8 = (undefined4 *)((int)puVar8 + 0x11);
      bVar9 = sVar7 == 0x10;
      iVar6 = iVar6 + 0x11;
      pcVar3[0x10] = puVar5[iVar1];
      sVar7 = sVar7 + -0x11;
      if (bVar9) {
        *(undefined1 *)puVar8 = 0;
        return (char *)((int)param_2 + iVar6);
      }
    }
    *(undefined1 *)((int)puVar8 + 0xf) = 0;
    return pcVar3 + 0xf;
  case 2:
    puVar5 = (undefined1 *)0x68081c98;
    if (DAT_80591acc != '\0') {
      puVar5 = &DAT_80591acc;
    }
    goto code_r0x680818bc;
  default:
                    /* "%4ld" */
    pcVar3 = s__4ld_68081c9c;
    break;
  case 0x1c:
    switch(param_4) {
    case 0:
      *(undefined2 *)param_2 = 0x34;
      return &Reserved6;
    case 1:
      *(undefined2 *)param_2 = 0x35;
      return (char *)0x35;
    case 2:
      *(undefined2 *)param_2 = 0x36;
      return (char *)0x36;
    case 3:
      *(undefined2 *)param_2 = 0x37;
      return (char *)0x37;
    case 4:
      *(undefined2 *)param_2 = 0x38;
      return &PendSV;
    case 5:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3031;
      return (char *)0x3031;
    case 6:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3231;
      return (char *)0x3231;
    case 7:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3631;
      return (char *)0x3631;
    case 8:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x3432;
      return (char *)0x3432;
    default:
      return param_1;
    }
  case 0x1d:
    if ((int)param_4 < 0x81) {
      if (param_4 == 0x80) {
        *(undefined2 *)param_2 = 0x43;
        return (char *)0x43;
      }
      param_4 = 0x68081c90;
    }
    else {
      param_4 = 0x68081c94;
    }
    pcVar3 = s__s_ld_8023e241;
    break;
  case 0x1e:
    switch(param_4) {
    case 0:
      *param_2 = 0x302e38;
      return (char *)0x302e38;
    case 1:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x302e3131;
      return (char *)0x302e3131;
    case 2:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x302e3231;
      return (char *)0x302e3231;
    case 3:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x302e3232;
      return (char *)0x302e3232;
    case 4:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x302e3432;
      return (char *)0x302e3432;
    case 5:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x312e3434;
      return (char *)0x312e3434;
    case 6:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x302e3834;
      return (char *)0x302e3834;
    default:
      *param_2 = 0x2d2d2d;
      return (char *)0x2d2d2d;
    }
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x25:
    return param_1;
  case 0x22:
    if (*(int *)(param_1 + 0x5c) == 0) {
code_r0x680818a4:
      *param_2 = 0x46464f;
      return (char *)0x46464f;
    }
  case 0x23:
    pcVar3 = s_BPM__3ld_80240491 + 4;
    break;
  case 0x24:
    puVar5 = *(undefined1 **)(param_4 * 4 + 0x68081c74);
code_r0x680818bc:
    pcVar3 = (char *)(*(code *)0xf4a9)(param_2,puVar5);
    return pcVar3;
  case 0x2b:
  case 0x2c:
    switch(param_4) {
    case 0:
      goto code_r0x680818a4;
    case 1:
      *param_2 = 0x574f4c;
      return (char *)0x574f4c;
    case 2:
      *param_2 = 0x44494d;
      return (char *)0x44494d;
    case 3:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x48474948;
      return (char *)0x48474948;
    case 4:
      param_2[1] = 0x44494c;
      *param_2 = 0x41564e49;
      return (char *)0x41564e49;
    default:
      return param_1;
    }
  case 0x42:
    if (0x7fffffff < param_4) goto code_r0x68081a28;
    goto code_r0x680818cc;
  case 0x5c:
    FUN_680a6c50();
code_r0x680818cc:
    param_4 = param_4 + 1;
    pcVar3 = s__02ld_8023f25d;
    break;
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
    pcVar3 = (char *)FUN_680db4d8(0x82e10370,param_2,param_3,param_4,param_5);
    return pcVar3;
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
    pcVar3 = (char *)FUN_680f7708(&DAT_80249800,param_2,param_3,param_4,param_5);
    return pcVar3;
  case 0x83:
    switch(param_4) {
    case 0:
      *(undefined2 *)(param_2 + 1) = 0x45;
      *param_2 = 0x4c414353;
      return (char *)0x4c414353;
    case 1:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x45544f4e;
      return (char *)0x45544f4e;
    case 2:
      *param_2 = 0x54434f;
      return (char *)0x54434f;
    case 3:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x5453464f;
      return (char *)0x5453464f;
    case 4:
      *param_2 = 0x564e45;
      return (char *)0x564e45;
    case 5:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x454e5554;
      return (char *)0x454e5554;
    default:
      return param_1;
    }
  case 0x86:
    puVar5 = &DAT_82e0b7f8;
    if (cRam82e0b7e4 == '\0') {
      puVar5 = (undefined1 *)0x82e0b7d0;
    }
    switch(*puVar5) {
    case 0:
      uStack_70 = 0;
      uStack_74 = 0x7246;
      uStack_72 = 0x65;
      uStack_71 = 0x65;
      break;
    case 1:
      uStack_74 = 0x31;
      break;
    case 2:
      uStack_74 = 0x32;
      break;
    case 3:
      uStack_74 = 0x34;
    }
    goto code_r0x68081b02;
  case 0x87:
    if (DAT_82e0b79c == '\0') {
      uStack_74 = 17999;
      uStack_72 = 0x46;
      uStack_71 = 0;
    }
    else {
      uStack_72 = 0;
      uStack_74 = 0x4e4f;
    }
    goto code_r0x68081b02;
  case 0x88:
    thunk_EXT_FUN_0000e680(&uStack_74,0x68081c70,_DAT_82e0b820);
    goto code_r0x6808194e;
  case 0x89:
    if (_DAT_82e0b824 == 0) {
      uVar4 = 0x595244;
    }
    else {
      if (_DAT_82e0b824 < 3) {
        thunk_EXT_FUN_0000e680(&uStack_74,s_BUS__d_68081c68);
        goto code_r0x68081b02;
      }
      uStack_70 = 0x45;
      uStack_6f = 0x52;
      uVar4 = 0x504f4f4c;
    }
    uStack_74 = (undefined2)uVar4;
    uStack_72 = (undefined1)((uint)uVar4 >> 0x10);
    uStack_71 = (undefined1)((uint)uVar4 >> 0x18);
code_r0x68081b02:
    pcVar3 = (char *)thunk_EXT_FUN_0000f4a8(param_2,&uStack_74);
    return pcVar3;
  case 0x8a:
    uVar2 = FUN_6809b100(0x82e0b71c);
    uVar4 = 0x80245342;
    fVar10 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = fVar10 / fRam68081c5c;
    goto code_r0x6808193e;
  case 0x8e:
    uVar4 = 0x68081c60;
    fVar10 = (float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ * fRam68081c5c;
code_r0x6808193e:
    thunk_EXT_FUN_0000e680
              (&uStack_74,uVar4,SUB84((double)fVar10,0),(int)((ulonglong)(double)fVar10 >> 0x20));
code_r0x6808194e:
    pcVar3 = (char *)thunk_EXT_FUN_0000f4a8(param_2,&uStack_74);
    return pcVar3;
  case 0x91:
    goto code_r0x680816e4;
  case 0x92:
    if ((int)param_5 < 0) {
      param_5 = *(uint *)(param_1 + 0x538);
      if (param_5 == 0xffffffff) goto code_r0x68081a28;
    }
    else {
      param_5 = param_5 & 0xffff;
    }
    if (*(int *)(param_1 + param_5 * 0x38 + 0x574) == 0) goto code_r0x68081a28;
    pcVar3 = (char *)0x80245342;
    param_4 = SUB84((double)*(float *)(param_4 * 4 + -0x7fdb7a78),0);
    break;
  case 0x93:
    if ((int)param_5 < 0) {
      param_5 = *(uint *)(param_1 + 0x538);
      if (param_5 == 0xffffffff) goto code_r0x68081a28;
    }
    else {
      param_5 = param_5 & 0xffff;
    }
    if (*(int *)(param_1 + param_5 * 0x38 + 0x574) == 0) goto code_r0x68081a28;
    if ((int)param_4 < 0xd) {
      pcVar3 = s_x_ld_8023e247 + 1;
      param_4 = param_4 - 0xc;
    }
    else {
      pcVar3 = s___ld_68081c54;
      param_4 = param_4 - 0xc;
    }
    break;
  case 0x94:
    if ((int)param_5 < 0) {
      param_5 = *(uint *)(param_1 + 0x538);
      if (param_5 == 0xffffffff) goto code_r0x68081a28;
    }
    else {
      param_5 = param_5 & 0xffff;
    }
    if (*(int *)(param_1 + param_5 * 0x38 + 0x574) == 0) goto code_r0x68081a28;
    if ((0x31 < (int)param_4) && (param_4 == 0x32)) {
      *(undefined2 *)(param_2 + 1) = 0x30;
      *param_2 = 0x353a3035;
      return (char *)0x353a3035;
    }
    param_4 = 100 - param_4;
    pcVar3 = s__ld__ld_8023f255;
    break;
  case 0x95:
  case 0x96:
    if ((param_5 < 0x80000000) || (*(int *)(param_1 + 0x538) != -1)) {
      if (param_4 == 1) {
        *(undefined1 *)((int)param_2 + 2) = 0;
        *(undefined2 *)param_2 = 0x4e4f;
        return (char *)0x4e4f;
      }
      goto code_r0x680818a4;
    }
    goto code_r0x68081a28;
  case 0x97:
    if ((param_5 < 0x80000000) || (*(int *)(param_1 + 0x538) != -1)) {
      if (param_4 == 1) {
        *(undefined1 *)((int)param_2 + 2) = 0;
        *(undefined2 *)param_2 = 0x6e4f;
        return (char *)0x6e4f;
      }
      if (param_4 == 2) {
        *(undefined1 *)(param_2 + 2) = 0;
        param_2[1] = 0x676e6f50;
        *param_2 = 0x676e6950;
        return (char *)0x676e6950;
      }
      *param_2 = 0x66664f;
      return (char *)0x66664f;
    }
code_r0x68081a28:
    *(undefined1 *)((int)param_2 + 2) = 0;
    *(undefined2 *)param_2 = 0x2d2d;
    return (char *)0x2d2d;
  case 0x98:
  case 0x99:
  case 0x9a:
    if ((int)param_5 < 0) {
      param_5 = *(uint *)(param_1 + 0x538);
      if (param_5 == 0xffffffff) goto code_r0x68081a28;
    }
    else {
      param_5 = param_5 & 0xffff;
    }
    if (*(int *)(param_1 + param_5 * 0x38 + 0x574) == 0) goto code_r0x68081a28;
    goto code_r0x680816e4;
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
    if ((0x7fffffff < param_5) && (*(int *)(param_1 + 0x538) == -1)) goto code_r0x68081a28;
code_r0x680816e4:
    pcVar3 = s_x_ld_8023e247 + 1;
  }
  pcVar3 = (char *)(*(code *)0xe681)(param_2,pcVar3,param_4);
  return pcVar3;
}

