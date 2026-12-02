// FUN_68069d08 @ 0x68069d08 (262 bytes)

uint FUN_68069d08(undefined4 param_1,int param_2)

{
  longlong lVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  
  uVar4 = param_2 * 0x168;
  iVar6 = (int)((longlong)(int)uVar4 * -0x76ee65dd + ((ulonglong)uVar4 << 0x20) >> 0x20);
  uVar7 = (iVar6 >> 0xd) - (iVar6 >> 0x1f);
  if (uVar7 < 6) {
    iVar6 = (int)((longlong)(int)uVar4 * -0x7f7f7f7f + ((ulonglong)uVar4 << 0x20) >> 0x20);
    uVar4 = (iVar6 >> 7) - (iVar6 >> 0x1f);
    lVar1 = (longlong)(int)uVar4 * -0x77777777 + ((ulonglong)uVar4 << 0x20);
    sVar2 = (short)uVar4 + ((short)(int)(lVar1 >> 0x25) - (short)(lVar1 >> 0x3f)) * -0x3c;
    switch(uVar7) {
    case 0:
      lVar1 = (longlong)(int)(short)(sVar2 * 0xff) * -0x77777777 +
              ((ulonglong)(uint)(int)(short)(sVar2 * 0xff) << 0x20);
      bVar5 = 0xff;
      uVar4 = (uint)(short)((short)(uint)((ulonglong)lVar1 >> 0x25) - (short)(lVar1 >> 0x3f));
      bVar3 = 0;
      break;
    case 1:
      uVar4 = 0xff;
      iVar6 = (int)((ulonglong)((longlong)(int)(short)(sVar2 * 0xff) * 0x77777777) >> 0x20) -
              (int)(short)(sVar2 * 0xff);
      bVar5 = ((char)(iVar6 >> 5) - (char)(iVar6 >> 0x1f)) - 1;
      bVar3 = 0;
      break;
    case 2:
      uVar4 = 0xff;
      lVar1 = (longlong)(int)(short)(sVar2 * 0xff) * -0x77777777 +
              ((ulonglong)(uint)(int)(short)(sVar2 * 0xff) << 0x20);
      bVar3 = (char)(uint)((ulonglong)lVar1 >> 0x25) - (char)(lVar1 >> 0x3f);
      bVar5 = 0;
      break;
    case 3:
      uVar4 = (int)((ulonglong)((longlong)(int)(short)(sVar2 * 0xff) * 0x77777777) >> 0x20) -
              (int)(short)(sVar2 * 0xff);
      bVar5 = 0;
      uVar4 = ((uVar4 >> 5) - ((int)uVar4 >> 0x1f)) + 0xff & 0xffff;
      bVar3 = 0xff;
      break;
    case 4:
      uVar4 = 0;
      lVar1 = (longlong)(int)(short)(sVar2 * 0xff) * -0x77777777 +
              ((ulonglong)(uint)(int)(short)(sVar2 * 0xff) << 0x20);
      bVar5 = (char)(int)(lVar1 >> 0x25) - (char)(lVar1 >> 0x3f);
      bVar3 = 0xff;
      break;
    case 5:
      uVar4 = 0;
      uVar7 = (int)((ulonglong)((longlong)(int)(short)(sVar2 * 0xff) * 0x77777777) >> 0x20) -
              (int)(short)(sVar2 * 0xff);
      bVar5 = 0xff;
      bVar3 = ((char)(uVar7 >> 5) - (char)((int)uVar7 >> 0x1f)) - 1;
    }
  }
  else {
    uVar4 = 0xff;
    bVar3 = 0xff;
    bVar5 = 0xff;
  }
  return (uint)bVar5 | (uVar4 & 0xff) << 8 | (uint)bVar3 << 0x10;
}

