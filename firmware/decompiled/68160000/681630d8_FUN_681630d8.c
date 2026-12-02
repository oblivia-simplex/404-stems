// FUN_681630d8 @ 0x681630d8 (114 bytes)

uint FUN_681630d8(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  
  if ((param_2 & 0xfffffffe) == 4) {
    pbVar4 = (byte *)*param_1;
    if (param_2 == 5) {
      *param_1 = pbVar4 + 1;
      uVar5 = (*pbVar4 & 0xf) << 7;
      pbVar4 = pbVar4 + 1;
    }
    else {
      uVar5 = 0;
    }
    *param_1 = pbVar4 + 1;
    bVar1 = *pbVar4;
    *param_1 = pbVar4 + 2;
    bVar2 = pbVar4[1];
    *param_1 = pbVar4 + 3;
    bVar3 = pbVar4[2];
    *param_1 = pbVar4 + 4;
    return pbVar4[3] & 0x7f |
           (((bVar2 & 0x7f) << 7 | (uVar5 | bVar1 & 0x7f) << 0xe) + (bVar3 & 0x7f)) * 0x80;
  }
                    /* "parse.c" */
                    /* "bytes == 4 || bytes == 5" */
  uVar5 = thunk_EXT_FUN_0000f398(s_bytes____4____bytes____5_6816314c,s_parse_c_80245409,0x44);
  return uVar5;
}

