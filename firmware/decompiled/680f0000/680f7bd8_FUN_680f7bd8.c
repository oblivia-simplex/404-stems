// FUN_680f7bd8 @ 0x680f7bd8 (350 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f7bd8(char *param_1,uint param_2,int param_3)

{
  char cVar1;
  uint in_fpscr;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if ((param_2 < 0xc) || (param_1[3] != '\0')) {
    return;
  }
  if (param_3 != 0) {
    param_1[0x194] = (char)param_2;
    dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    *(uint *)(param_1 + 0x5c) = param_2 - 0x30;
    dVar4 = (double)VectorSignedToFloat(param_2 - 0x51,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = (float)thunk_EXT_FUN_0001ea28((float)(dVar4 / 12.0));
    dVar4 = DAT_680f7d40;
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar6 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar3 = (((dVar3 / 10.0) * (double)fVar2) / DAT_680f7d40) * DAT_680f7d48;
    *(double *)(param_1 + 0x38) = dVar3 + dVar3;
    fVar2 = (float)thunk_EXT_FUN_0001ea28((float)(dVar6 / 12.0));
    *(double *)(param_1 + 0x20) = 1.0 / (dVar4 / ((dVar5 / 10.0) * (double)fVar2));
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
        FUN_68096128(param_1,1);
        _DAT_802496f0 = 0xffff;
        return;
      }
    }
    FUN_680a47b8();
    _DAT_802496f0 = 0xffff;
    return;
  }
  FUN_680a47c8();
  if (((byte)param_1[0x194] == param_2) && (*param_1 != '\0')) {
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
    return;
  }
  FUN_680a47b8();
  return;
}

