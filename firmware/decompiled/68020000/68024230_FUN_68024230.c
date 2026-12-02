// FUN_68024230 @ 0x68024230 (452 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68024230(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  
  if (param_1 != 3) {
    return;
  }
  pbVar2 = *(byte **)(param_2 + 8);
  uVar7 = (uint)*pbVar2;
  if (uVar7 == 0x30) {
    if ((pbVar2[1] | 0x20) == 0x78) {
      bVar6 = pbVar2[2];
      if (bVar6 == 0) goto LAB_6802428c;
      pbVar2 = pbVar2 + 2;
      iVar3 = 0;
      do {
        if ((byte)(bVar6 + 0xbf) < 0x1a) {
          bVar6 = bVar6 + 0x20;
        }
        cVar5 = -0x30;
        if ('`' < (char)bVar6) {
          cVar5 = -0x57;
        }
        cVar5 = cVar5 + bVar6;
        pbVar2 = pbVar2 + 1;
        bVar6 = *pbVar2;
        iVar3 = (int)cVar5 + iVar3 * 0x10;
      } while (bVar6 != 0);
    }
    else {
      uVar7 = 0x30;
LAB_680242ac:
      pbVar2 = pbVar2 + 2;
      iVar3 = 0;
      do {
        iVar3 = uVar7 + iVar3 * 10 + -0x30;
        if (9 < pbVar2[-1] - 0x30) break;
        iVar3 = (uint)pbVar2[-1] + iVar3 * 10 + -0x30;
        if (9 < *pbVar2 - 0x30) break;
        pbVar1 = pbVar2 + 1;
        iVar3 = (uint)*pbVar2 + iVar3 * 10 + -0x30;
        if (9 < *pbVar1 - 0x30) break;
        uVar7 = (uint)pbVar2[2];
        pbVar2 = pbVar2 + 4;
        iVar3 = (uint)*pbVar1 + iVar3 * 10 + -0x30;
      } while (uVar7 - 0x30 < 10);
    }
    pbVar2 = *(byte **)(param_2 + 4);
    uVar7 = (uint)*pbVar2;
    if (uVar7 == 0x30) goto LAB_68024328;
LAB_6802429a:
    if (9 < uVar7 - 0x30) {
      return;
    }
  }
  else {
    if (uVar7 - 0x30 < 10) goto LAB_680242ac;
LAB_6802428c:
    iVar3 = 0;
    pbVar2 = *(byte **)(param_2 + 4);
    uVar7 = (uint)*pbVar2;
    if (uVar7 != 0x30) goto LAB_6802429a;
LAB_68024328:
    if ((pbVar2[1] | 0x20) == 0x78) {
      bVar6 = pbVar2[2];
      if (bVar6 == 0) {
        return;
      }
      pbVar2 = pbVar2 + 2;
      iVar4 = 0;
      do {
        if ((byte)(bVar6 + 0xbf) < 0x1a) {
          bVar6 = bVar6 + 0x20;
        }
        cVar5 = -0x30;
        if ('`' < (char)bVar6) {
          cVar5 = -0x57;
        }
        cVar5 = cVar5 + bVar6;
        pbVar2 = pbVar2 + 1;
        bVar6 = *pbVar2;
        iVar4 = (int)cVar5 + iVar4 * 0x10;
      } while (bVar6 != 0);
      goto LAB_680243e0;
    }
    uVar7 = 0x30;
  }
  pbVar2 = pbVar2 + 2;
  iVar4 = 0;
  do {
    iVar4 = uVar7 + iVar4 * 10 + -0x30;
    if (9 < pbVar2[-1] - 0x30) break;
    iVar4 = (uint)pbVar2[-1] + iVar4 * 10 + -0x30;
    if (9 < *pbVar2 - 0x30) break;
    pbVar1 = pbVar2 + 1;
    iVar4 = (uint)*pbVar2 + iVar4 * 10 + -0x30;
    if (9 < *pbVar1 - 0x30) break;
    uVar7 = (uint)pbVar2[2];
    pbVar2 = pbVar2 + 4;
    iVar4 = (uint)*pbVar1 + iVar4 * 10 + -0x30;
  } while (uVar7 - 0x30 < 10);
LAB_680243e0:
  if (iVar4 == 0) {
    return;
  }
  iVar3 = FUN_680a88b8(iVar3);
  if (iVar3 == 0) {
    return;
  }
  if (_DAT_80245824 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245824,iVar3 + -4);
  return;
}

