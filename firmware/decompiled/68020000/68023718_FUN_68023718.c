// FUN_68023718 @ 0x68023718 (600 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68023718(uint param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  undefined1 uStack_1d;
  
  if (((param_1 & 0xfffffffe) != 2) ||
     (iVar3 = FUN_680a4720(*(undefined4 *)(param_2 + 4),0), iVar3 < 0)) {
    return;
  }
  if (param_1 != 3) {
    uVar6 = 0;
    goto LAB_6802380a;
  }
  pbVar4 = *(byte **)(param_2 + 8);
  uVar6 = (uint)*pbVar4;
  if (uVar6 == 0x30) {
    if ((pbVar4[1] | 0x20) == 0x78) {
      bVar5 = pbVar4[2];
      uVar6 = 0;
      if (bVar5 == 0) goto LAB_68023794;
      pbVar4 = pbVar4 + 2;
      iVar7 = 0;
      do {
        if ((byte)(bVar5 + 0xbf) < 0x1a) {
          bVar5 = bVar5 + 0x20;
        }
        cVar8 = -0x30;
        if ('`' < (char)bVar5) {
          cVar8 = -0x57;
        }
        cVar8 = cVar8 + bVar5;
        pbVar4 = pbVar4 + 1;
        bVar5 = *pbVar4;
        iVar7 = (int)cVar8 + iVar7 * 0x10;
      } while (bVar5 != 0);
      uVar6 = 0;
    }
    else {
      uVar6 = 0x30;
LAB_6802379a:
      pbVar4 = pbVar4 + 2;
      iVar7 = 0;
      do {
        uVar6 = uVar6 + iVar7 * 10;
        iVar7 = uVar6 - 0x30;
        if (9 < pbVar4[-1] - 0x30) break;
        uVar6 = (uint)*pbVar4;
        iVar7 = (uint)pbVar4[-1] + iVar7 * 10 + -0x30;
        if (9 < uVar6 - 0x30) break;
        pbVar1 = pbVar4 + 1;
        uVar6 = uVar6 + iVar7 * 10;
        iVar7 = uVar6 - 0x30;
        if (9 < *pbVar1 - 0x30) break;
        uVar6 = (uint)pbVar4[2];
        pbVar4 = pbVar4 + 4;
        iVar7 = (uint)*pbVar1 + iVar7 * 10 + -0x30;
      } while (uVar6 - 0x30 < 10);
    }
  }
  else {
    if (uVar6 - 0x30 < 10) goto LAB_6802379a;
LAB_68023794:
    iVar7 = 0;
  }
  uVar6 = FUN_680a4738(iVar3,uVar6,iVar7,iVar7 >> 0x1f,0);
LAB_6802380a:
  iVar7 = FUN_680a4708(iVar3,&uStack_1d,1);
  if (iVar7 == 1) {
    do {
      iVar7 = FUN_680a4708(iVar3,&uStack_1d,1);
      if (((((((iVar7 != 1) || (iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1)) ||
             (iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1)) ||
            ((iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1 ||
             (iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1)))) ||
           ((iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1 ||
            ((iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1 ||
             (iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1)))))) ||
          (iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1)) ||
         ((((iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1 ||
            (iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1)) ||
           (iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1)) ||
          (((iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1 ||
            (iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), iVar7 != 1)) ||
           (iVar7 = FUN_680a4708(iVar3,&uStack_1d,1), uVar2 = _DAT_805923f4, iVar7 != 1)))))) break;
      if ((uVar6 != 0) &&
         (iVar7 = (int)((longlong)(int)uVar6 * -0x7bdef7bd + ((ulonglong)uVar6 << 0x20) >> 0x20),
         uVar6 == ((iVar7 >> 8) - (iVar7 >> 0x1f)) * 0x1f0)) {
        do {
        } while (_DAT_805923f4 == 0x5aa55aa5);
        _DAT_805923f4 = 0x5aa55aa5;
        if ((uVar2 & 0xff) == 0x71) {
          FUN_680a4698(iVar3);
          return;
        }
      }
      uVar6 = uVar6 + 0x10;
      iVar7 = FUN_680a4708(iVar3,&uStack_1d,1);
    } while (iVar7 == 1);
  }
  FUN_680a4698(iVar3);
  return;
}

