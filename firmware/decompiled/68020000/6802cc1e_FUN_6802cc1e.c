// FUN_6802cc1e @ 0x6802cc1e (652 bytes)

void FUN_6802cc1e(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  
  pbVar2 = *(byte **)(param_2 + 4);
  uVar7 = (uint)*pbVar2;
  if (uVar7 == 0x30) {
    if ((pbVar2[1] | 0x20) == 0x78) {
      bVar4 = pbVar2[2];
      if (bVar4 == 0) goto LAB_6802cc74;
      pbVar2 = pbVar2 + 2;
      iVar3 = 0;
      do {
        if ((byte)(bVar4 + 0xbf) < 0x1a) {
          bVar4 = bVar4 + 0x20;
        }
        cVar6 = -0x30;
        if ('`' < (char)bVar4) {
          cVar6 = -0x57;
        }
        cVar6 = cVar6 + bVar4;
        pbVar2 = pbVar2 + 1;
        bVar4 = *pbVar2;
        iVar3 = (int)cVar6 + iVar3 * 0x10;
      } while (bVar4 != 0);
    }
    else {
      uVar7 = 0x30;
LAB_6802cc92:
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
    pbVar2 = *(byte **)(param_2 + 8);
    uVar7 = (uint)*pbVar2;
    if (uVar7 != 0x30) goto LAB_6802cc84;
LAB_6802cd02:
    if ((pbVar2[1] | 0x20) != 0x78) {
      uVar7 = 0x30;
      goto LAB_6802cd48;
    }
    bVar4 = pbVar2[2];
    if (bVar4 != 0) {
      pbVar2 = pbVar2 + 2;
      iVar8 = 0;
      do {
        if ((byte)(bVar4 + 0xbf) < 0x1a) {
          bVar4 = bVar4 + 0x20;
        }
        cVar6 = -0x30;
        if ('`' < (char)bVar4) {
          cVar6 = -0x57;
        }
        cVar6 = cVar6 + bVar4;
        pbVar2 = pbVar2 + 1;
        bVar4 = *pbVar2;
        iVar8 = (int)cVar6 + iVar8 * 0x10;
      } while (bVar4 != 0);
      goto LAB_6802cdae;
    }
    iVar8 = 0;
    pbVar2 = *(byte **)(param_2 + 0xc);
    uVar7 = (uint)*pbVar2;
    if (uVar7 == 0x30) goto LAB_6802cdbc;
LAB_6802ce18:
    if (9 < uVar7 - 0x30) {
      iVar5 = 0;
      goto LAB_6802ce9a;
    }
  }
  else {
    if (uVar7 - 0x30 < 10) goto LAB_6802cc92;
LAB_6802cc74:
    iVar3 = 0;
    pbVar2 = *(byte **)(param_2 + 8);
    uVar7 = (uint)*pbVar2;
    if (uVar7 == 0x30) goto LAB_6802cd02;
LAB_6802cc84:
    if (uVar7 - 0x30 < 10) {
LAB_6802cd48:
      pbVar2 = pbVar2 + 2;
      iVar8 = 0;
      do {
        iVar8 = uVar7 + iVar8 * 10 + -0x30;
        if (9 < pbVar2[-1] - 0x30) break;
        iVar8 = (uint)pbVar2[-1] + iVar8 * 10 + -0x30;
        if (9 < *pbVar2 - 0x30) break;
        pbVar1 = pbVar2 + 1;
        iVar8 = (uint)*pbVar2 + iVar8 * 10 + -0x30;
        if (9 < *pbVar1 - 0x30) break;
        uVar7 = (uint)pbVar2[2];
        pbVar2 = pbVar2 + 4;
        iVar8 = (uint)*pbVar1 + iVar8 * 10 + -0x30;
      } while (uVar7 - 0x30 < 10);
    }
    else {
      iVar8 = 0;
    }
LAB_6802cdae:
    pbVar2 = *(byte **)(param_2 + 0xc);
    uVar7 = (uint)*pbVar2;
    if (uVar7 != 0x30) goto LAB_6802ce18;
LAB_6802cdbc:
    if ((pbVar2[1] | 0x20) == 0x78) {
      bVar4 = pbVar2[2];
      if (bVar4 == 0) {
        iVar5 = 0;
      }
      else {
        pbVar2 = pbVar2 + 2;
        iVar5 = 0;
        do {
          if ((byte)(bVar4 + 0xbf) < 0x1a) {
            bVar4 = bVar4 + 0x20;
          }
          cVar6 = -0x30;
          if ('`' < (char)bVar4) {
            cVar6 = -0x57;
          }
          cVar6 = cVar6 + bVar4;
          pbVar2 = pbVar2 + 1;
          bVar4 = *pbVar2;
          iVar5 = (int)cVar6 + iVar5 * 0x10;
        } while (bVar4 != 0);
      }
      goto LAB_6802ce9a;
    }
    uVar7 = 0x30;
  }
  pbVar2 = pbVar2 + 2;
  iVar5 = 0;
  do {
    iVar5 = uVar7 + iVar5 * 10 + -0x30;
    if (9 < pbVar2[-1] - 0x30) break;
    iVar5 = (uint)pbVar2[-1] + iVar5 * 10 + -0x30;
    if (9 < *pbVar2 - 0x30) break;
    pbVar1 = pbVar2 + 1;
    iVar5 = (uint)*pbVar2 + iVar5 * 10 + -0x30;
    if (9 < *pbVar1 - 0x30) break;
    uVar7 = (uint)pbVar2[2];
    pbVar2 = pbVar2 + 4;
    iVar5 = (uint)*pbVar1 + iVar5 * 10 + -0x30;
  } while (uVar7 - 0x30 < 10);
LAB_6802ce9a:
  FUN_6814b6d8(0x82e2cd08,iVar3,iVar3,iVar8,iVar5);
  return;
}

