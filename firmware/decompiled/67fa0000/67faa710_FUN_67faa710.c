// FUN_67faa710 @ 0x67faa710 (268 bytes)

void FUN_67faa710(undefined4 param_1,char *param_2,undefined1 *param_3,short *param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  byte bVar4;
  
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
    *param_3 = 4;
    param_3[1] = param_2[1];
    for (uVar3 = 0; bVar4 = param_2[1], uVar3 < bVar4; uVar3 = uVar3 + 1 & 0xff) {
      param_3[uVar3 + 2] = param_2[uVar3 + 3];
    }
  }
  else {
    if (cVar1 == '\x02') {
      *param_3 = 5;
      param_3[1] = param_2[1] + param_2[2];
      for (uVar3 = 0; uVar3 < (byte)param_2[1]; uVar3 = uVar3 + 1 & 0xff) {
        param_3[uVar3 + 2] = param_2[uVar3 + 3];
      }
      for (uVar3 = 0; bVar4 = param_2[2], uVar3 < bVar4; uVar3 = uVar3 + 1 & 0xff) {
        param_3[uVar3 + 2 + (uint)(byte)param_2[1]] = param_2[uVar3 + 0x14];
      }
LAB_67faa7f2:
      uVar2 = (ushort)(byte)param_2[1] + (ushort)bVar4;
      goto LAB_67faa792;
    }
    if (cVar1 == '\x03') {
      *param_3 = 0;
      param_3[1] = param_2[1];
      for (uVar3 = 0; bVar4 = param_2[1], uVar3 < bVar4; uVar3 = uVar3 + 1 & 0xff) {
        param_3[uVar3 + 2] = param_2[uVar3 + 3];
      }
    }
    else {
      if (cVar1 == '\x04') {
        *param_3 = 1;
        param_3[1] = param_2[1] + param_2[2];
        for (uVar3 = 0; uVar3 < (byte)param_2[1]; uVar3 = uVar3 + 1 & 0xff) {
          param_3[uVar3 + 2] = param_2[uVar3 + 3];
        }
        for (uVar3 = 0; bVar4 = param_2[2], uVar3 < bVar4; uVar3 = uVar3 + 1 & 0xff) {
          param_3[uVar3 + 2 + (uint)(byte)param_2[1]] = param_2[uVar3 + 0x14];
        }
        goto LAB_67faa7f2;
      }
      if (cVar1 != '\x05') {
        *param_3 = 8;
        *param_4 = 1;
        return;
      }
      *param_3 = 2;
      param_3[1] = param_2[1];
      for (uVar3 = 0; bVar4 = param_2[1], uVar3 < bVar4; uVar3 = uVar3 + 1 & 0xff) {
        param_3[uVar3 + 2] = param_2[uVar3 + 3];
      }
    }
  }
  uVar2 = (ushort)bVar4;
LAB_67faa792:
  *param_4 = uVar2 + 2;
  return;
}

