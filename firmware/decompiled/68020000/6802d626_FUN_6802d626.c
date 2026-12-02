// FUN_6802d626 @ 0x6802d626 (648 bytes)

void FUN_6802d626(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  pbVar2 = *(byte **)(param_2 + 4);
  uVar5 = (uint)*pbVar2;
  if (uVar5 == 0x30) {
    if ((pbVar2[1] | 0x20) == 0x78) {
      bVar3 = pbVar2[2];
      if (bVar3 == 0) goto LAB_6802d67c;
      pbVar2 = pbVar2 + 2;
      iVar8 = 0;
      do {
        if ((byte)(bVar3 + 0xbf) < 0x1a) {
          bVar3 = bVar3 + 0x20;
        }
        cVar4 = -0x30;
        if ('`' < (char)bVar3) {
          cVar4 = -0x57;
        }
        cVar4 = cVar4 + bVar3;
        pbVar2 = pbVar2 + 1;
        bVar3 = *pbVar2;
        iVar8 = (int)cVar4 + iVar8 * 0x10;
      } while (bVar3 != 0);
    }
    else {
      uVar5 = 0x30;
LAB_6802d69a:
      pbVar2 = pbVar2 + 2;
      iVar8 = 0;
      do {
        iVar8 = uVar5 + iVar8 * 10 + -0x30;
        if (9 < pbVar2[-1] - 0x30) break;
        iVar8 = (uint)pbVar2[-1] + iVar8 * 10 + -0x30;
        if (9 < *pbVar2 - 0x30) break;
        pbVar1 = pbVar2 + 1;
        iVar8 = (uint)*pbVar2 + iVar8 * 10 + -0x30;
        if (9 < *pbVar1 - 0x30) break;
        uVar5 = (uint)pbVar2[2];
        pbVar2 = pbVar2 + 4;
        iVar8 = (uint)*pbVar1 + iVar8 * 10 + -0x30;
      } while (uVar5 - 0x30 < 10);
    }
    pbVar2 = *(byte **)(param_2 + 8);
    uVar5 = (uint)*pbVar2;
    if (uVar5 != 0x30) goto LAB_6802d68c;
LAB_6802d710:
    if ((pbVar2[1] | 0x20) != 0x78) {
      uVar5 = 0x30;
      goto LAB_6802d754;
    }
    bVar3 = pbVar2[2];
    if (bVar3 != 0) {
      pbVar2 = pbVar2 + 2;
      iVar6 = 0;
      do {
        if ((byte)(bVar3 + 0xbf) < 0x1a) {
          bVar3 = bVar3 + 0x20;
        }
        cVar4 = -0x30;
        if ('`' < (char)bVar3) {
          cVar4 = -0x57;
        }
        cVar4 = cVar4 + bVar3;
        pbVar2 = pbVar2 + 1;
        bVar3 = *pbVar2;
        iVar6 = (int)cVar4 + iVar6 * 0x10;
      } while (bVar3 != 0);
      goto LAB_6802d7ba;
    }
    iVar6 = 0;
    pbVar2 = *(byte **)(param_2 + 0xc);
    uVar5 = (uint)*pbVar2;
    if (uVar5 == 0x30) goto LAB_6802d7c2;
LAB_6802d812:
    if (9 < uVar5 - 0x30) {
      iVar7 = 0;
      goto LAB_6802d894;
    }
  }
  else {
    if (uVar5 - 0x30 < 10) goto LAB_6802d69a;
LAB_6802d67c:
    iVar8 = 0;
    pbVar2 = *(byte **)(param_2 + 8);
    uVar5 = (uint)*pbVar2;
    if (uVar5 == 0x30) goto LAB_6802d710;
LAB_6802d68c:
    if (uVar5 - 0x30 < 10) {
LAB_6802d754:
      pbVar2 = pbVar2 + 2;
      iVar6 = 0;
      do {
        iVar6 = uVar5 + iVar6 * 10 + -0x30;
        if (9 < pbVar2[-1] - 0x30) break;
        iVar6 = (uint)pbVar2[-1] + iVar6 * 10 + -0x30;
        if (9 < *pbVar2 - 0x30) break;
        pbVar1 = pbVar2 + 1;
        iVar6 = (uint)*pbVar2 + iVar6 * 10 + -0x30;
        if (9 < *pbVar1 - 0x30) break;
        uVar5 = (uint)pbVar2[2];
        pbVar2 = pbVar2 + 4;
        iVar6 = (uint)*pbVar1 + iVar6 * 10 + -0x30;
      } while (uVar5 - 0x30 < 10);
    }
    else {
      iVar6 = 0;
    }
LAB_6802d7ba:
    pbVar2 = *(byte **)(param_2 + 0xc);
    uVar5 = (uint)*pbVar2;
    if (uVar5 != 0x30) goto LAB_6802d812;
LAB_6802d7c2:
    if ((pbVar2[1] | 0x20) == 0x78) {
      bVar3 = pbVar2[2];
      if (bVar3 == 0) {
        iVar7 = 0;
      }
      else {
        pbVar2 = pbVar2 + 2;
        iVar7 = 0;
        do {
          if ((byte)(bVar3 + 0xbf) < 0x1a) {
            bVar3 = bVar3 + 0x20;
          }
          cVar4 = -0x30;
          if ('`' < (char)bVar3) {
            cVar4 = -0x57;
          }
          cVar4 = cVar4 + bVar3;
          pbVar2 = pbVar2 + 1;
          bVar3 = *pbVar2;
          iVar7 = (int)cVar4 + iVar7 * 0x10;
        } while (bVar3 != 0);
      }
      goto LAB_6802d894;
    }
    uVar5 = 0x30;
  }
  pbVar2 = pbVar2 + 2;
  iVar7 = 0;
  do {
    iVar7 = uVar5 + iVar7 * 10 + -0x30;
    if (9 < pbVar2[-1] - 0x30) break;
    iVar7 = (uint)pbVar2[-1] + iVar7 * 10 + -0x30;
    if (9 < *pbVar2 - 0x30) break;
    pbVar1 = pbVar2 + 1;
    iVar7 = (uint)*pbVar2 + iVar7 * 10 + -0x30;
    if (9 < *pbVar1 - 0x30) break;
    uVar5 = (uint)pbVar2[2];
    pbVar2 = pbVar2 + 4;
    iVar7 = (uint)*pbVar1 + iVar7 * 10 + -0x30;
  } while (uVar5 - 0x30 < 10);
LAB_6802d894:
  FUN_6814b6d8(0x82e2cd08,iVar8 * 0x10,iVar8 * 0x10 + 0xf,iVar6 << 4,iVar7);
  return;
}

