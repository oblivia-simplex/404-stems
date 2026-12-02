// FUN_68078528 @ 0x68078528 (346 bytes)

void FUN_68078528(undefined4 *param_1,int *param_2,short *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1[0xb] + (int)*param_3;
  iVar5 = param_1[0xc] + (int)param_3[1];
  if (param_1[0x19] == 0) {
    iVar7 = (param_1[7] * 0x2000 - (param_1[0x11] * iVar5 + param_1[0x10] * iVar6)) + -0x258000;
    iVar6 = ((param_1[0x11] * iVar6 - param_1[0x10] * iVar5) * -600 + 15000) / iVar7;
    iVar5 = ((param_1[6] - ((int)param_3[2] + param_1[0xd])) * -0x258000) / iVar7 + -100;
    if (0 < iVar6) goto LAB_680785be;
LAB_68078632:
    if (-1 < iVar6) {
      sVar3 = 0;
      goto joined_r0x6807863c;
    }
    iVar6 = (int)((ulonglong)((longlong)-(param_1[0x14] * iVar6) * -0x51eb851f) >> 0x20);
  }
  else {
    iVar7 = param_1[0x11] * iVar5 - param_1[0x10] * iVar6;
    iVar5 = (param_1[6] * (param_1[0x10] * iVar5 + iVar6 * param_1[0x11])) / 0xc8000;
    iVar6 = ((param_1[0xe] * -((int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x13)) >> 0xd) -
             ((int)param_3[2] + param_1[0xd]) * param_1[0xf]) * param_1[6]) / 0xc8000;
    iVar7 = iVar5 * param_1[0x13] - iVar6 * param_1[0x12];
    iVar5 = iVar6 * param_1[0x13] + param_1[0x12] * iVar5;
    iVar6 = (int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x13)) >> 0xd;
    iVar5 = param_1[7] + ((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x13)) >> 0xd);
    if (iVar6 < 1) goto LAB_68078632;
LAB_680785be:
    iVar6 = (int)((ulonglong)((longlong)(param_1[0x14] * iVar6) * 0x51eb851f) >> 0x20);
  }
  sVar3 = (short)(iVar6 >> 5) - (short)(iVar6 >> 0x1f);
joined_r0x6807863c:
  if (iVar5 < 1) {
    if (iVar5 < 0) {
      iVar5 = -(param_1[0x15] * iVar5);
      sVar4 = ((short)(iVar5 / 100) + (short)(iVar5 >> 0x1f)) -
              (short)((longlong)iVar5 * 0x51eb851f >> 0x3f);
    }
    else {
      sVar4 = 0;
    }
  }
  else {
    lVar1 = (longlong)(param_1[0x15] * iVar5) * -0x51eb851f;
    sVar4 = (short)(int)(lVar1 >> 0x25) - (short)(lVar1 >> 0x3f);
  }
  uVar2 = param_1[1];
  *param_2 = (int)(short)(sVar3 + (short)*param_1 + (short)param_1[5]);
  param_2[1] = (int)(short)((short)uVar2 + sVar4);
  return;
}

