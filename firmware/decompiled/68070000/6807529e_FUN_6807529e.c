// FUN_6807529e @ 0x6807529e (128 bytes)

void FUN_6807529e(byte *param_1,int param_2,int param_3,byte param_4,int param_5)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  if (param_5 == 0) {
    *param_1 = (byte)param_3;
  }
  else {
    *param_1 = (byte)param_3 | 0x40;
  }
  param_1[0xd] = param_4;
  param_1[0xb] = 0xf;
  psVar4 = (short *)(param_2 + param_3 * 0x1a);
  param_1[0xc] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  psVar2 = psVar4 + -0xd;
  if (param_5 != 0) {
    do {
      psVar3 = psVar2;
      if (psVar4 <= psVar2) break;
      psVar3 = psVar2 + 1;
      sVar1 = *psVar2;
      psVar2 = psVar3;
    } while (sVar1 != 0);
    for (; psVar3 < psVar4; psVar3 = psVar3 + 1) {
      *psVar3 = -1;
    }
  }
  FUN_6807f378(param_1 + 1,psVar4 + -0xd,10);
  FUN_6807f378(param_1 + 0xe,psVar4 + -8,0xc);
  FUN_6807f378(param_1 + 0x1c,psVar4 + -2,4);
  return;
}

