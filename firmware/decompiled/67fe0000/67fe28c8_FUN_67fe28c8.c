// FUN_67fe28c8 @ 0x67fe28c8 (318 bytes)

int FUN_67fe28c8(undefined4 param_1,int param_2,uint param_3)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  if (param_2 == 0x80) {
    return 0xc8ffff;
  }
  if (param_2 == 0) {
    if (param_3 < 3) {
      return *(int *)(&DAT_67fe2a10 + param_3 * 4);
    }
    return 0;
  }
  uVar3 = param_2 * 0xff - 0xff;
  iVar4 = (int)((longlong)(int)uVar3 * -0x7efdfbf7 + ((ulonglong)uVar3 << 0x20) >> 0x20);
  uVar3 = ((iVar4 >> 6) - (iVar4 >> 0x1f)) * 0x168;
  iVar4 = (int)((longlong)(int)uVar3 * -0x76ee65dd + ((ulonglong)uVar3 << 0x20) >> 0x20);
  uVar6 = (iVar4 >> 0xd) - (iVar4 >> 0x1f);
  if (5 < uVar6) {
    uVar6 = 0xff;
    uVar3 = 0xff;
    bVar5 = 0xff;
    goto LAB_67fe2a02;
  }
  iVar4 = (int)((longlong)(int)uVar3 * -0x7f7f7f7f + ((ulonglong)uVar3 << 0x20) >> 0x20);
  uVar3 = (iVar4 >> 7) - (iVar4 >> 0x1f);
  lVar1 = (longlong)(int)uVar3 * -0x77777777 + ((ulonglong)uVar3 << 0x20);
  sVar2 = (short)uVar3 + ((short)(int)(lVar1 >> 0x25) - (short)(lVar1 >> 0x3f)) * -0x3c;
  switch(uVar6) {
  case 0:
    lVar1 = (longlong)(int)(short)(sVar2 * 0xff) * -0x77777777 +
            ((ulonglong)(uint)(int)(short)(sVar2 * 0xff) << 0x20);
    bVar5 = 0xff;
    uVar6 = (uint)(short)((short)(uint)((ulonglong)lVar1 >> 0x25) - (short)(lVar1 >> 0x3f));
    uVar3 = 0;
    break;
  case 1:
    uVar6 = 0xff;
    iVar4 = (int)((ulonglong)((longlong)(int)(short)(sVar2 * 0xff) * 0x77777777) >> 0x20) -
            (int)(short)(sVar2 * 0xff);
    bVar5 = ((char)(iVar4 >> 5) - (char)(iVar4 >> 0x1f)) - 1;
    uVar3 = 0;
    break;
  case 2:
    uVar6 = 0xff;
    lVar1 = (longlong)(int)(short)(sVar2 * 0xff) * -0x77777777 +
            ((ulonglong)(uint)(int)(short)(sVar2 * 0xff) << 0x20);
    bVar5 = 0;
    uVar3 = (uint)(short)((short)(uint)((ulonglong)lVar1 >> 0x25) - (short)(lVar1 >> 0x3f));
    break;
  case 3:
    uVar3 = (int)((ulonglong)((longlong)(int)(short)(sVar2 * 0xff) * 0x77777777) >> 0x20) -
            (int)(short)(sVar2 * 0xff);
    bVar5 = 0;
    uVar6 = ((uVar3 >> 5) - ((int)uVar3 >> 0x1f)) + 0xff & 0xffff;
    uVar3 = 0xff;
    break;
  case 4:
    lVar1 = (longlong)(int)(short)(sVar2 * 0xff) * -0x77777777 +
            ((ulonglong)(uint)(int)(short)(sVar2 * 0xff) << 0x20);
    bVar5 = (char)(int)(lVar1 >> 0x25) - (char)(lVar1 >> 0x3f);
    uVar3 = 0xff;
    goto LAB_67fe29f8;
  case 5:
    uVar3 = (int)((ulonglong)((longlong)(int)(short)(sVar2 * 0xff) * 0x77777777) >> 0x20) -
            (int)(short)(sVar2 * 0xff);
    bVar5 = 0xff;
    uVar3 = ((uVar3 >> 5) - ((int)uVar3 >> 0x1f)) + 0xff & 0xffff;
LAB_67fe29f8:
    uVar6 = 0;
  }
LAB_67fe2a02:
  return ((uVar6 & 0xff) << 8 | (uVar3 & 0xff) << 0x10) + (uint)bVar5;
}

