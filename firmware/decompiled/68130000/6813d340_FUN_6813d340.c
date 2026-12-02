// FUN_6813d340 @ 0x6813d340 (662 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813d340(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  short *psVar5;
  undefined1 auStack_5c [32];
  undefined1 auStack_3c [32];
  
  psVar5 = (short *)(param_1 + 0x1b08);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,8);
  iVar1 = FUN_6809f928();
  iVar2 = FUN_6809b198(0x82e0ebbc,1);
  uVar3 = FUN_6809b198(0x82e0ebbc,0);
  FUN_680a8190(&DAT_82dffc88,0x37,0);
  if (DAT_82e0e755 == '\x02') {
    if (iVar1 == 0) {
      iVar1 = FUN_6809ef98(0x82e01144,0x1b,0);
      iVar1 = iVar1 / 100;
                    /* "BPM %3ld" */
      pcVar4 = s_BPM__3ld_80240491;
    }
    else {
      iVar1 = FUN_68087fa8();
                    /* "EXT %3d" */
      pcVar4 = s_EXT__3d_80240489;
    }
    thunk_EXT_FUN_0000e680(auStack_3c,pcVar4,iVar1);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)*psVar5,(int)*(short *)(param_1 + 0x1b10),
                 auStack_3c);
    if (*(char *)(param_1 + 0x1b18) == '\0') {
      pcVar4 = s_G__xpage_work1_pages_REC_NEG_6813d5fc;
    }
    else {
      pcVar4 = s_G__xpage_work1_pages_REC_POS_6813d5dc;
    }
    iVar1 = FUN_6807f7b0(param_1,pcVar4);
    if (iVar1 != 0) {
      FUN_6809dad8(_DAT_80591b48,0xffffff,0);
      FUN_68084220(_DAT_80591b48,0x53,1,iVar1);
    }
    uVar3 = FUN_6809eaa8(uVar3);
                    /* "%s%2d" */
    thunk_EXT_FUN_0000e680(auStack_3c,s__s_2d_80240483,uVar3,iVar2 + 1);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x6e,(int)*(short *)(param_1 + 0x1b10),auStack_3c);
  }
  else {
    if (DAT_82e0e755 == '\x01') {
      if (iVar1 == 0) {
        iVar1 = FUN_6809ef98(0x82e01144,0x1b,0);
        iVar1 = iVar1 / 100;
                    /* "BPM %3ld" */
        pcVar4 = s_BPM__3ld_80240491;
      }
      else {
        iVar1 = FUN_68087fa8();
                    /* "EXT %3d" */
        pcVar4 = s_EXT__3d_80240489;
      }
      thunk_EXT_FUN_0000e680(auStack_3c,pcVar4,iVar1);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)*psVar5,(int)*(short *)(param_1 + 0x1b10),
                   auStack_3c);
                    /* "G:/xpage/work1/pages/WAIT" */
      iVar1 = FUN_6807f7b0(param_1,s_G__xpage_work1_pages_WAIT_6813d61c);
      if (iVar1 != 0) {
        FUN_6809dad8(_DAT_80591b48,0xffffff,0);
        FUN_68084220(_DAT_80591b48,0x53,1,iVar1);
      }
      uVar3 = FUN_6809eaa8(uVar3);
                    /* "%s%2d" */
      thunk_EXT_FUN_0000e680(auStack_3c,s__s_2d_80240483,uVar3,iVar2 + 1);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x6e,(int)*(short *)(param_1 + 0x1b10),auStack_3c
                  );
      return;
    }
    if (DAT_82e0e755 == '\0') {
      if (iVar1 == 0) {
        iVar1 = FUN_6809ef98(0x82e01144,0x1b,0);
        iVar1 = iVar1 / 100;
                    /* "BPM %3ld" */
        pcVar4 = s_BPM__3ld_80240491;
      }
      else {
        iVar1 = FUN_68087fa8();
                    /* "EXT %3d" */
        pcVar4 = s_EXT__3d_80240489;
      }
      thunk_EXT_FUN_0000e680(auStack_3c,pcVar4,iVar1);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)*psVar5,(int)*(short *)(param_1 + 0x1b10),
                   auStack_3c);
      uVar3 = FUN_6809ef98(0x82e01144,0x23,0);
      FUN_680814c8(0x82e01144,auStack_3c,0x23,uVar3,0);
                    /* "LEVEL:%s" */
      thunk_EXT_FUN_0000e680(auStack_5c,s_LEVEL__s_6813d638,auStack_3c);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x1b0c),
                   (int)*(short *)(param_1 + 0x1b10),auStack_5c);
      return;
    }
  }
  return;
}

