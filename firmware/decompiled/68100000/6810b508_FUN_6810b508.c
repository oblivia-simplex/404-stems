// FUN_6810b508 @ 0x6810b508 (412 bytes)

void FUN_6810b508(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined2 uStack_54;
  undefined1 auStack_52 [14];
  undefined1 auStack_44 [32];
  
  iVar2 = FUN_6809be40();
  if (((iVar2 != 10) && (iVar2 = FUN_6809be40(), iVar2 != 0xb)) || (*(int *)(param_1 + 0x1b30) != 1)
     ) {
                    /* "G:/xpage/work1/pages/bg_3row_m2_line" */
    uVar3 = FUN_6807f7b0(param_1,s_G__xpage_work1_pages_bg_3row_m2__6810b6a8);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68084220(*(undefined4 *)(param_1 + 0x84),0,0,uVar3);
    FUN_6810bd20(param_1,0);
    FUN_6810bd20(param_1,1);
    FUN_6810bd20(param_1,2);
    iVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
    uVar3 = FUN_6809fad0(0x82dfeed0,0x27c,(int)(short)iVar2);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    FUN_6809a810(*(undefined4 *)(param_1 + 0x84),0,0x37,0x3f,0x3f);
    sVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
    FUN_6809fad0(0x82dfeed0,0x27c,(int)sVar1);
    if (*(int *)(param_1 + 0x1b18) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x1b20);
    }
    FUN_6809b400(0x82dfeed0,auStack_44,0x27c,uVar3,(int)(short)iVar2);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),2);
    iVar4 = thunk_EXT_FUN_0000f562(auStack_44);
    if (iVar4 < 0xd) {
      thunk_EXT_FUN_0000e6ac(&uStack_54,0xd,s__s_s_s_80241652 + 4,auStack_44);
    }
    else {
      thunk_EXT_FUN_0000e6ac(&uStack_54,0xb,s__s_s_s_80241652 + 4,auStack_44);
      iVar4 = thunk_EXT_FUN_0000f562(&uStack_54);
      *(undefined2 *)((int)&uStack_54 + iVar4) = 0x2e2e;
      auStack_52[iVar4] = 0;
    }
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x78,0x2f,&uStack_54);
    if (iVar2 - 1U < 4) {
      pcVar5 = *(char **)((iVar2 - 1U) * 4 + 0x6810b6f4);
    }
    else {
                    /* "G:/xpage/work1/pages/efx_bus_input" */
      pcVar5 = s_G__xpage_work1_pages_efx_bus_inp_6810b6d0;
    }
    uVar3 = FUN_6807f7b0(param_1,pcVar5);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68084220(*(undefined4 *)(param_1 + 0x84),4,0x2f,uVar3);
    FUN_6810cfa8(param_1);
  }
  return;
}

