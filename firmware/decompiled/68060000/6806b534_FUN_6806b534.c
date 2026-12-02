// FUN_6806b534 @ 0x6806b534 (530 bytes)

void FUN_6806b534(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint local_28;
  
  local_28 = param_4;
  iVar2 = FUN_6807b7d8(param_2);
  iVar11 = DAT_6806b874 + -0x20;
  local_28 = local_28 & 0xffffff00;
  if (iVar2 == 2) {
    iVar2 = FUN_6806b3e2(&local_28,param_2);
    uVar10 = (uint)(iVar2 == 0);
    psVar3 = (short *)FUN_6807b7dc(param_2,1);
    if (*psVar3 == 0x2e) {
      uVar10 = 1;
      uVar7 = FUN_6807b880(param_2);
    }
    else {
      psVar4 = (short *)FUN_6807b7dc(param_2,2);
      uVar9 = 0;
      uVar8 = 0;
      for (uVar7 = 0; psVar3 + uVar7 != psVar4; uVar7 = uVar7 + 1) {
        uVar12 = (uint)(ushort)psVar3[uVar7];
        if (((uVar12 < 0x80) && (0x19 < uVar12 - 0x61)) &&
           ((0x7f < uVar12 ||
            ((uVar12 - 0x20 < 0x60 && ((int)((uint)*(byte *)(uVar12 + iVar11) << 0x1e) < 0)))))) {
          if (uVar12 == 0x2e) {
            uVar8 = uVar8 + 1;
            uVar9 = uVar7;
          }
        }
        else {
          uVar10 = 1;
        }
      }
      if (uVar8 == 0) {
        if (uVar7 < 9) goto LAB_6806b608;
      }
      else if (uVar8 == 1) {
        if ((uVar9 < 9) && ((uVar7 - uVar9) - 1 < 4)) goto LAB_6806b608;
      }
      else if (uVar8 < 2) {
LAB_6806b608:
        if (uVar10 != 0) goto LAB_6806b60a;
        for (uVar9 = 0; uVar9 < uVar7; uVar9 = uVar9 + 1) {
          uVar8 = (uint)(ushort)psVar3[uVar9];
          if (uVar8 - 0x61 < 0x1a) {
            uVar8 = uVar8 - 0x20;
          }
          *(char *)(param_1 + uVar9) = (char)uVar8;
        }
LAB_6806b716:
        *(undefined1 *)(param_1 + uVar9) = 0;
        goto LAB_6806b64e;
      }
      uVar10 = 1;
    }
LAB_6806b60a:
    uVar7 = FUN_68052344(psVar3,uVar7 << 1);
    iVar2 = 7;
    do {
      cVar1 = (char)(uVar7 & 0xf);
      if ((uVar7 & 0xf) < 10) {
        cVar1 = cVar1 + '0';
      }
      else {
        cVar1 = cVar1 + '7';
      }
      uVar7 = uVar7 >> 4;
      *(char *)(param_1 + iVar2) = cVar1;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  else {
    iVar2 = FUN_6806b3e2(&local_28,param_2);
    uVar10 = (uint)(iVar2 == 0);
    pcVar5 = (char *)FUN_6807b7dc(param_2,1);
    if (*pcVar5 == '.') {
      uVar10 = 1;
      uVar7 = FUN_6807b880(param_2);
    }
    else {
      pcVar6 = (char *)FUN_6807b7dc(param_2,2);
      uVar9 = 0;
      uVar8 = 0;
      for (uVar7 = 0; pcVar5 + uVar7 != pcVar6; uVar7 = uVar7 + 1) {
        uVar12 = (uint)pcVar5[uVar7];
        if (((uVar12 < 0x80) && (0x19 < uVar12 - 0x61)) &&
           ((0x7f < uVar12 ||
            ((uVar12 - 0x20 < 0x60 && ((int)((uint)*(byte *)(uVar12 + iVar11) << 0x1e) < 0)))))) {
          if (uVar12 == 0x2e) {
            uVar8 = uVar8 + 1;
            uVar9 = uVar7;
          }
        }
        else {
          uVar10 = 1;
        }
      }
      if (uVar8 == 0) {
        if (uVar7 < 9) goto LAB_6806b6ee;
      }
      else if (uVar8 == 1) {
        if ((uVar9 < 9) && ((uVar7 - uVar9) - 1 < 4)) goto LAB_6806b6ee;
      }
      else if (uVar8 < 2) {
LAB_6806b6ee:
        if (uVar10 == 0) {
          for (uVar9 = 0; uVar9 < uVar7; uVar9 = uVar9 + 1) {
            *(char *)(param_1 + uVar9) = pcVar5[uVar9];
          }
          goto LAB_6806b716;
        }
        goto LAB_6806b6f0;
      }
      uVar10 = 1;
    }
LAB_6806b6f0:
    uVar7 = FUN_68052344(pcVar5,uVar7);
    iVar2 = 7;
    do {
      cVar1 = (char)(uVar7 & 0xf);
      if ((uVar7 & 0xf) < 10) {
        cVar1 = cVar1 + '0';
      }
      else {
        cVar1 = cVar1 + '7';
      }
      uVar7 = uVar7 >> 4;
      *(char *)(param_1 + iVar2) = cVar1;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  *(undefined1 *)(param_1 + 6) = 0x7e;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 7) = 0x31;
  if ((char)local_28 != '\0') {
    *(undefined1 *)(param_1 + 8) = 0x2e;
    *(undefined1 *)(param_1 + 9) = 0;
    FUN_6807f488(param_1,&local_28);
  }
LAB_6806b64e:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar10;
  }
  return;
}

