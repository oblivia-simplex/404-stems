// FUN_67fe2a20 @ 0x67fe2a20 (322 bytes)

int FUN_67fe2a20(undefined4 param_1,int param_2,uint param_3)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == 0x80) {
    return 0x1f1f1f;
  }
  if (param_2 == 0) {
    if (param_3 < 3) {
      return *(int *)(&DAT_67fe2b74 + param_3 * 4);
    }
    return 0;
  }
  uVar3 = param_2 * 0xff - 0xff;
  iVar4 = (int)((longlong)(int)uVar3 * -0x7efdfbf7 + ((ulonglong)uVar3 << 0x20) >> 0x20);
  uVar3 = ((iVar4 >> 6) - (iVar4 >> 0x1f)) * 0x168;
  iVar4 = (int)((longlong)(int)uVar3 * -0x76ee65dd + ((ulonglong)uVar3 << 0x20) >> 0x20);
  uVar5 = (iVar4 >> 0xd) - (iVar4 >> 0x1f);
  if (5 < uVar5) {
    uVar6 = 0xff;
    uVar3 = 0xff;
    uVar5 = 0xff;
    goto LAB_67fe2b5a;
  }
  iVar4 = (int)((longlong)(int)uVar3 * -0x7f7f7f7f + ((ulonglong)uVar3 << 0x20) >> 0x20);
  uVar3 = (iVar4 >> 7) - (iVar4 >> 0x1f);
  lVar1 = (longlong)(int)uVar3 * -0x77777777 + ((ulonglong)uVar3 << 0x20);
  sVar2 = (short)uVar3 + ((short)(int)(lVar1 >> 0x25) - (short)(lVar1 >> 0x3f)) * -0x3c;
  switch(uVar5) {
  case 0:
    iVar4 = (int)((longlong)(int)(short)(sVar2 * 0xff) * -0x77777777 +
                  ((ulonglong)(uint)(int)(short)(sVar2 * 0xff) << 0x20) >> 0x20);
    uVar6 = (iVar4 >> 5) - (iVar4 >> 0x1f);
    uVar5 = 0xff;
    uVar3 = 0;
    break;
  case 1:
    uVar6 = 0xff;
    iVar4 = (int)((ulonglong)((longlong)(int)(short)(sVar2 * 0xff) * 0x77777777) >> 0x20) -
            (int)(short)(sVar2 * 0xff);
    uVar5 = ((iVar4 >> 5) - (iVar4 >> 0x1f)) + 0xff;
    uVar3 = 0;
    break;
  case 2:
    uVar6 = 0xff;
    iVar4 = (int)((longlong)(int)(short)(sVar2 * 0xff) * -0x77777777 +
                  ((ulonglong)(uint)(int)(short)(sVar2 * 0xff) << 0x20) >> 0x20);
    uVar3 = (iVar4 >> 5) - (iVar4 >> 0x1f);
    uVar5 = 0;
    break;
  case 3:
    iVar4 = (int)((ulonglong)((longlong)(int)(short)(sVar2 * 0xff) * 0x77777777) >> 0x20) -
            (int)(short)(sVar2 * 0xff);
    uVar5 = 0;
    uVar6 = ((iVar4 >> 5) - (iVar4 >> 0x1f)) + 0xff;
    uVar3 = 0xff;
    break;
  case 4:
    iVar4 = (int)((longlong)(int)(short)(sVar2 * 0xff) * -0x77777777 +
                  ((ulonglong)(uint)(int)(short)(sVar2 * 0xff) << 0x20) >> 0x20);
    uVar5 = (iVar4 >> 5) - (iVar4 >> 0x1f);
    uVar3 = 0xff;
    goto LAB_67fe2b4e;
  case 5:
    iVar4 = (int)((ulonglong)((longlong)(int)(short)(sVar2 * 0xff) * 0x77777777) >> 0x20) -
            (int)(short)(sVar2 * 0xff);
    uVar5 = 0xff;
    uVar3 = ((iVar4 >> 5) - (iVar4 >> 0x1f)) + 0xff;
LAB_67fe2b4e:
    uVar6 = 0;
  }
LAB_67fe2b5a:
  return ((uVar6 & 0x7f8) << 5 | (uVar3 & 0x7f8) << 0xd) + ((uVar5 & 0x7ff) >> 3);
}

