// FUN_68135df0 @ 0x68135df0 (328 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68135df0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char acStack_68 [32];
  int iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [32];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar3 = acStack_68;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  if (*(int *)(param_1 + 0xb4) != 0) {
    uVar1 = FUN_680a8190(&DAT_82dffc88,0x34,0);
    *(undefined4 *)(param_1 + 0x9c) = uVar1;
    uVar1 = FUN_680a8190(&DAT_82dffc88,0x35,0);
    *(undefined4 *)(param_1 + 0xa0) = uVar1;
    uVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    *(undefined4 *)(param_1 + 0xa4) = uVar1;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
                    /* "%d.%d" */
    thunk_EXT_FUN_0000e680
              (auStack_40,s__d__d_68135f3c,*(undefined4 *)(param_1 + 0x9c),
               *(undefined4 *)(param_1 + 0xa0));
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    if (*(int *)(param_1 + 0xb4) == 1) {
      uVar1 = *(undefined4 *)(param_1 + 0x84);
                    /* "REC MEAS" */
      pcVar3 = s_REC_MEAS_68135f50;
    }
    else {
      FUN_680963c8(*(undefined4 *)(param_1 + 0xa4),&uStack_44,&iStack_48);
      uVar1 = FUN_6809eaa8(uStack_44);
                    /* "PTN:%s-%d" */
      thunk_EXT_FUN_0000e680(acStack_68,s_PTN__s__d_68135f44,uVar1,iStack_48 + 1);
      uVar1 = *(undefined4 *)(param_1 + 0x84);
    }
    FUN_6809aa60(uVar1,0x66,0x2a,pcVar3);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xf);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x66,0x33,auStack_40);
    return;
  }
  if (DAT_82e0e755 == '\x02') {
    if (*(char *)(param_1 + 0xac) == '\0') {
      pcVar3 = s_G__xpage_work1_pages_REC_NEG_68135f98;
    }
    else {
      pcVar3 = s_G__xpage_work1_pages_REC_POS_68135f78;
    }
    iVar2 = FUN_6807f7b0(param_1,pcVar3);
  }
  else {
    if (DAT_82e0e755 != '\x01') {
      return;
    }
                    /* "G:/xpage/work1/pages/WAIT" */
    iVar2 = FUN_6807f7b0(param_1,s_G__xpage_work1_pages_WAIT_68135f5c);
  }
  if (iVar2 == 0) {
    return;
  }
  FUN_6809dad8(_DAT_80591b48,0xffffff,0);
  FUN_68084220(_DAT_80591b48,0x5a,0x28,iVar2);
  return;
}

