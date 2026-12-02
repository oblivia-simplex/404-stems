// FUN_680217c8 @ 0x680217c8 (194 bytes)

int FUN_680217c8(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  
  uVar4 = (uint)*param_1;
  if (uVar4 == 0x30) {
    if ((param_1[1] == 0x78) || (param_1[1] == 0x58)) {
      bVar3 = param_1[2];
      if (bVar3 != 0) {
        param_1 = param_1 + 2;
        iVar2 = 0;
        do {
          if ((byte)(bVar3 + 0xbf) < 0x1a) {
            bVar3 = bVar3 + 0x20;
          }
          cVar5 = -0x30;
          if ('`' < (char)bVar3) {
            cVar5 = -0x57;
          }
          cVar5 = cVar5 + bVar3;
          param_1 = param_1 + 1;
          bVar3 = *param_1;
          iVar2 = (int)cVar5 + iVar2 * 0x10;
        } while (bVar3 != 0);
        return iVar2;
      }
      return 0;
    }
    uVar4 = 0x30;
  }
  else if (9 < uVar4 - 0x30) {
    return 0;
  }
  param_1 = param_1 + 2;
  iVar2 = 0;
  do {
    iVar2 = uVar4 + iVar2 * 10 + -0x30;
    if (9 < param_1[-1] - 0x30) {
      return iVar2;
    }
    iVar2 = (uint)param_1[-1] + iVar2 * 10 + -0x30;
    if (9 < *param_1 - 0x30) {
      return iVar2;
    }
    pbVar1 = param_1 + 1;
    iVar2 = (uint)*param_1 + iVar2 * 10 + -0x30;
    if (9 < *pbVar1 - 0x30) {
      return iVar2;
    }
    uVar4 = (uint)param_1[2];
    param_1 = param_1 + 4;
    iVar2 = (uint)*pbVar1 + iVar2 * 10 + -0x30;
  } while (uVar4 - 0x30 < 10);
  return iVar2;
}

