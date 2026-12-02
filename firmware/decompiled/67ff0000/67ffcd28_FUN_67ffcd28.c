// FUN_67ffcd28 @ 0x67ffcd28 (322 bytes)

undefined4 FUN_67ffcd28(byte *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  byte abStack_1b [11];
  
  abStack_1b[7] = 0;
  abStack_1b[8] = 0;
  abStack_1b[9] = 0;
  abStack_1b[10] = 0;
  abStack_1b[3] = 0x2d;
  abStack_1b[4] = 0x2d;
  abStack_1b[5] = 0x2d;
  abStack_1b[6] = 0x29;
  if ((int)param_2 < 0) {
    bVar5 = 0x2d;
    pbVar3 = abStack_1b + 1;
    sVar6 = 0xfe;
    while( true ) {
      bVar4 = pbVar3[-1];
      *param_1 = bVar5;
      if (bVar4 == 0) {
        return 8;
      }
      bVar1 = *pbVar3;
      param_1[1] = bVar4;
      if (bVar1 == 0) break;
      param_1[2] = bVar1;
      if (sVar6 != 2) {
        bVar1 = pbVar3[1];
      }
      if (sVar6 == 2 || bVar1 == 0) {
        return 8;
      }
      bVar5 = pbVar3[2];
      param_1[3] = bVar1;
      sVar6 = sVar6 + -4;
      pbVar3 = pbVar3 + 4;
      param_1 = param_1 + 4;
      if (bVar5 == 0) {
        return 8;
      }
    }
    return 8;
  }
  if (param_2 == 0) {
    param_1[2] = 0x30;
  }
  else {
    uVar7 = param_2 & 0xffff;
    cVar2 = (char)(uVar7 / 10);
    param_1[2] = (char)param_2 + cVar2 * -10 | 0x30;
    if (9 < (param_2 & 0xffff)) {
      param_1[1] = cVar2 + (char)((uVar7 / 10) / 10) * -10 | 0x30;
      if (uVar7 < 100) {
        bVar5 = 0x20;
      }
      else {
        bVar5 = (char)(uVar7 / 100) + (char)((uVar7 / 100) / 10) * -10 | 0x30;
      }
      goto LAB_67ffcdee;
    }
  }
  bVar5 = 0x20;
  param_1[1] = 0x20;
LAB_67ffcdee:
  *param_1 = bVar5;
  param_1[3] = 0x28;
  if ((param_2 & 0xffff) < 0x80) {
    uVar7 = (param_2 & 0xff) / 0xc;
    pbVar3 = *(byte **)((param_2 + uVar7 * -0xc & 0xff) * 4 + -0x7fe54af0);
    param_1[4] = *pbVar3;
    bVar5 = pbVar3[1];
    bVar4 = *(byte *)(uVar7 + 0x801ab540);
  }
  else {
    bVar5 = 0x2d;
    param_1[4] = 0x2d;
    bVar4 = 0x2d;
  }
  param_1[5] = bVar5;
  param_1[6] = bVar4;
  param_1[7] = 0x29;
  return 8;
}

