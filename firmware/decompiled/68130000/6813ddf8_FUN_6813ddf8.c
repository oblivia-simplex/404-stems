// FUN_6813ddf8 @ 0x6813ddf8 (616 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813ddf8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  short *psVar7;
  undefined1 auStack_5c [32];
  undefined1 auStack_3c [32];
  
  cVar1 = DAT_82e0e755;
  psVar7 = (short *)(param_1 + 0x1b08);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,8);
  iVar2 = FUN_6809f928();
  iVar3 = FUN_6809b198(0x82e0ebbc,1);
  uVar4 = FUN_6809b198(0x82e0ebbc,0);
  iVar5 = FUN_680a8190(&DAT_82dffc88,0x37,0);
  if (cVar1 == '\x02') {
    if (iVar2 == 0) {
      iVar5 = iVar5 / 100;
                    /* "BPM %3d" */
      pcVar6 = s_BPM__3d_80240b27;
    }
    else {
      iVar5 = FUN_68087fa8();
                    /* "EXT %3d" */
      pcVar6 = s_EXT__3d_80240489;
    }
    thunk_EXT_FUN_0000e680(auStack_3c,pcVar6,iVar5);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)*psVar7,(int)*(short *)(param_1 + 0x1b10),
                 auStack_3c);
    if (*(char *)(param_1 + 0x1b18) == '\0') {
      pcVar6 = s_G__xpage_work1_pages_REC_NEG_6813e084;
    }
    else {
      pcVar6 = s_G__xpage_work1_pages_REC_POS_6813e064;
    }
    iVar5 = FUN_6807f7b0(param_1,pcVar6);
    if (iVar5 != 0) {
      FUN_6809dad8(_DAT_80591b48,0xffffff,0);
      FUN_68084220(_DAT_80591b48,0x53,1,iVar5);
    }
    uVar4 = FUN_6809eaa8(uVar4);
                    /* "%s%2d" */
    thunk_EXT_FUN_0000e680(auStack_3c,s__s_2d_80240483,uVar4,iVar3 + 1);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x6e,(int)*(short *)(param_1 + 0x1b10),auStack_3c);
  }
  else {
    if (cVar1 == '\x01') {
      if (iVar2 == 0) {
        iVar5 = iVar5 / 100;
                    /* "BPM %3d" */
        pcVar6 = s_BPM__3d_80240b27;
      }
      else {
        iVar5 = FUN_68087fa8();
                    /* "EXT %3d" */
        pcVar6 = s_EXT__3d_80240489;
      }
      thunk_EXT_FUN_0000e680(auStack_3c,pcVar6,iVar5);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)*psVar7,(int)*(short *)(param_1 + 0x1b10),
                   auStack_3c);
                    /* "G:/xpage/work1/pages/WAIT" */
      iVar5 = FUN_6807f7b0(param_1,s_G__xpage_work1_pages_WAIT_6813e0a4);
      if (iVar5 != 0) {
        FUN_6809dad8(_DAT_80591b48,0xffffff,0);
        FUN_68084220(_DAT_80591b48,0x53,1,iVar5);
      }
      uVar4 = FUN_6809eaa8(uVar4);
                    /* "%s%2d" */
      thunk_EXT_FUN_0000e680(auStack_3c,s__s_2d_80240483,uVar4,iVar3 + 1);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x6e,(int)*(short *)(param_1 + 0x1b10),auStack_3c
                  );
      return;
    }
    if (cVar1 == '\0') {
      if (iVar2 == 0) {
        iVar5 = iVar5 / 100;
                    /* "BPM %3d" */
        pcVar6 = s_BPM__3d_80240b27;
      }
      else {
        iVar5 = FUN_68087fa8();
                    /* "EXT %3d" */
        pcVar6 = s_EXT__3d_80240489;
      }
      thunk_EXT_FUN_0000e680(auStack_3c,pcVar6,iVar5);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)*psVar7,(int)*(short *)(param_1 + 0x1b10),
                   auStack_3c);
      uVar4 = FUN_6809fad0(0x82dfeed0,0x29,0xffffffff);
      FUN_6809b400(0x82dfeed0,auStack_3c,0x29,uVar4,0);
                    /* "LEVEL:%s" */
      thunk_EXT_FUN_0000e680(auStack_5c,s_LEVEL__s_6813e0c0,auStack_3c);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x1b0c),
                   (int)*(short *)(param_1 + 0x1b10),auStack_5c);
      return;
    }
  }
  return;
}

