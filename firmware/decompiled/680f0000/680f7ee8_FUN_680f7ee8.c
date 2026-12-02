// FUN_680f7ee8 @ 0x680f7ee8 (534 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_680f7ee8(char *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  pcVar2 = param_1;
  if ((0x54 < param_2 + 0x24U) || (pcVar2 = (char *)(uint)(byte)param_1[3], pcVar2 != (char *)0x0))
  {
    return pcVar2;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 0x5c) = param_2;
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_1 + 0x19c);
    *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x1a4);
    dVar6 = (double)VectorSignedToFloat(param_2 + -0x21,(byte)(in_fpscr >> 0x16) & 3);
    *(int *)(param_1 + 0x19c) = param_2;
    *(int *)(param_1 + 0x1a4) = param_3;
    fVar4 = (float)thunk_EXT_FUN_0001ea28((float)(dVar6 / 12.0));
    dVar6 = dRam680f8108;
    dVar7 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar8 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (((dVar5 / 10.0) * (double)fVar4) / dRam680f8108) * dRam680f8110;
    *(double *)(param_1 + 0x38) = dVar5 + dVar5;
    fVar4 = (float)thunk_EXT_FUN_0001ea28((float)(dVar8 / 12.0));
    *(int *)(param_1 + 0x1ac) = param_5;
    *(double *)(param_1 + 0x20) = 1.0 / (dVar6 / ((dVar7 / 10.0) * (double)fVar4));
    FUN_680a47c8();
    if (*param_1 == '\0') {
      *(int *)(param_1 + 0x74) = param_3 * 100;
      *(int *)(param_1 + 0x198) = param_3 * 100;
      FUN_68096128(param_1,1);
    }
    else {
      *(int *)(param_1 + 0x198) = param_3 * 100;
      if (param_1[1] != '\0') {
        FUN_680a47b8();
        cVar1 = param_1[1];
        while (cVar1 != '\0') {
          thunk_EXT_FUN_0000408c(1);
          cVar1 = param_1[1];
        }
        thunk_EXT_FUN_0000408c(5);
        *(int *)(param_1 + 0x1ac) = param_5;
        FUN_68096128(param_1,1);
        _DAT_802496f0 = 0xffff;
        return &DAT_802496f0;
      }
    }
LAB_680f8062:
    FUN_680a47b8();
    _DAT_802496f0 = 0xffff;
    return &DAT_802496f0;
  }
  FUN_680a47c8();
  iVar3 = *(int *)(param_1 + 0x1a0);
  if (iVar3 == param_2) {
    iVar3 = 1000;
    param_1[0x1a0] = -0x18;
    param_1[0x1a1] = '\x03';
    param_1[0x1a2] = '\0';
    param_1[0x1a3] = '\0';
  }
  if (*(int *)(param_1 + 0x19c) == param_2) {
    if (*param_1 != '\0') {
      if (iVar3 != 1000) {
        FUN_680a47b8();
        FUN_680f7ee8(param_1,*(undefined4 *)(param_1 + 0x1a0),param_1[0x1a4],0,0xffffffff);
        param_1[0x1a0] = -0x18;
        param_1[0x1a1] = '\x03';
        param_1[0x1a2] = '\0';
        param_1[0x1a3] = '\0';
        return (char *)0x3e8;
      }
      param_1[0x4c] = '8';
      param_1[0x4d] = -1;
      param_1[0x4e] = -1;
      param_1[0x4f] = -1;
      param_1[1] = '\x01';
      param_1[0x194] = -1;
      *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x74);
      param_1[0x19c] = -0x18;
      param_1[0x19d] = '\x03';
      param_1[0x19e] = '\0';
      param_1[0x19f] = '\0';
      goto LAB_680f8062;
    }
  }
  else if ((*(int *)(param_1 + 0x1ac) == param_5) && (*param_1 != '\0')) {
    param_1[0x1ac] = -1;
    param_1[0x1ad] = -1;
    param_1[0x1ae] = -1;
    param_1[0x1af] = -1;
    param_1[0x4c] = '8';
    param_1[0x4d] = -1;
    param_1[0x4e] = -1;
    param_1[0x4f] = -1;
    param_1[1] = '\x01';
    param_1[0x194] = -1;
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x74);
    param_1[0x19c] = -0x18;
    param_1[0x19d] = '\x03';
    param_1[0x19e] = '\0';
    param_1[0x19f] = '\0';
    FUN_680a47b8();
    _DAT_802496f0 = 0xffff;
    return &DAT_802496f0;
  }
  iVar3 = thunk_EXT_FUN_00004814();
  return (char *)(uint)(iVar3 == 0);
}

