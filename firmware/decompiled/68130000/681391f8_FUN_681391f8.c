// FUN_681391f8 @ 0x681391f8 (696 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681391f8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  short *psVar5;
  undefined1 auStack_5c [32];
  undefined1 auStack_3c [32];
  
  psVar5 = (short *)(param_1 + 0x1b08);
  iVar1 = FUN_6809f928();
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,8);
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
      pcVar4 = s_G__xpage_work1_pages_REC_NEG_681394d4;
    }
    else {
      pcVar4 = s_G__xpage_work1_pages_REC_POS_681394b4;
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
      iVar1 = FUN_6809b198(0x82e0ebbc,4);
      if (iVar1 == 0) {
        pcVar4 = s_G__xpage_work1_pages_STANDBY_68139510;
      }
      else {
        pcVar4 = s_G__xpage_work1_pages_WAIT_681394f4;
      }
      iVar1 = FUN_6807f7b0(param_1,pcVar4);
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
      *(undefined1 *)(param_1 + 0x1b18) = 0;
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
      uVar3 = FUN_6809fad0(0x82dfeed0,0x22,0xffffffff);
      FUN_6809b400(0x82dfeed0,auStack_3c,0x22,uVar3,0);
                    /* "LEVEL:%s" */
      thunk_EXT_FUN_0000e680(auStack_5c,s_LEVEL__s_68139530,auStack_3c);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x1b0c),
                   (int)*(short *)(param_1 + 0x1b10),auStack_5c);
      return;
    }
  }
  return;
}

