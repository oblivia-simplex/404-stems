// FUN_680bbe48 @ 0x680bbe48 (784 bytes)

void FUN_680bbe48(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar4 = param_1 + 0x38;
  FUN_6808a910(iVar4,0,1);
                    /* "PAD LINK GROUPS" */
                    /* "ALIGN_MID" */
  FUN_680854b0(iVar4,s_XITEM_DUP_STR__d___d____s____d____80240783,0x40,2,s_PAD_LINK_GROUPS_680bc168,
               0xf,0xffffff,0,s_ALIGN_MID_680bc15c,0x80);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  iVar1 = prm_get(&DAT_82e009d0,0xe0,0xffffffff);
  *(int *)(param_1 + 0x1e64) = iVar1;
  *(undefined1 *)(param_1 + 0x1a84) = 1;
  *(uint *)(param_1 + 0x1a70) = (uint)(iVar1 == 0);
  FUN_68053718(param_1 + 0x1a6c,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1ae0) = 1;
  *(uint *)(param_1 + 0x1acc) = (uint)(*(int *)(param_1 + 0x1e64) == 1);
  FUN_68053718(param_1 + 0x1ac8,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1b3c) = 1;
  *(uint *)(param_1 + 0x1b28) = (uint)(*(int *)(param_1 + 0x1e64) == 2);
  FUN_68053718(param_1 + 0x1b24,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1b98) = 1;
  *(uint *)(param_1 + 0x1b84) = (uint)(*(int *)(param_1 + 0x1e64) == 3);
  FUN_68053718(param_1 + 0x1b80,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1bf4) = 1;
  *(uint *)(param_1 + 0x1be0) = (uint)(*(int *)(param_1 + 0x1e64) == 4);
  FUN_68053718(param_1 + 0x1bdc,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1c50) = 1;
  *(uint *)(param_1 + 0x1c3c) = (uint)(*(int *)(param_1 + 0x1e64) == 5);
  FUN_68053718(param_1 + 0x1c38,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1cac) = 1;
  *(uint *)(param_1 + 0x1c98) = (uint)(*(int *)(param_1 + 0x1e64) == 6);
  FUN_68053718(param_1 + 0x1c94,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1d08) = 1;
  *(uint *)(param_1 + 0x1cf4) = (uint)(*(int *)(param_1 + 0x1e64) == 7);
  FUN_68053718(param_1 + 0x1cf0,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1d64) = 1;
  *(uint *)(param_1 + 0x1d50) = (uint)(*(int *)(param_1 + 0x1e64) == 8);
  FUN_68053718(param_1 + 0x1d4c,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1dc0) = 1;
  *(uint *)(param_1 + 0x1dac) = (uint)(*(int *)(param_1 + 0x1e64) == 9);
  FUN_68053718(param_1 + 0x1da8,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1e1c) = 1;
  *(uint *)(param_1 + 0x1e08) = (uint)(*(int *)(param_1 + 0x1e64) == 10);
  FUN_68053718(param_1 + 0x1e04,*(undefined4 *)(param_1 + 0x34));
                    /* "BANK-PAD" */
                    /* "ALIGN_LEFT" */
  iVar5 = 0x14;
  FUN_680854b0(iVar4,s_XITEM_DUP_STR__d___d____s____d____80240783,0x5b,0x14,s_BANK_PAD_680bc178,0x1d
               ,0xffffff,0,s_ALIGN_LEFT_8024097d,0x2a);
  uStack_30 = 0x1c;
  uStack_28 = 0x40;
  uStack_34 = 0x55;
  uStack_2c = 0x80;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_34);
                    /* "%s - %d" */
  iVar6 = 0;
  iVar1 = 0;
  do {
    iVar2 = prm_get(&DAT_82e009d0,0x79,(int)(short)iVar6);
    if (iVar2 == *(int *)(param_1 + 0x1e64) + 1) {
      iVar5 = iVar5 + 8;
      FUN_680963c8(iVar6,&uStack_58,&iStack_5c);
      uVar3 = FUN_6809eaa8(uStack_58);
      thunk_EXT_FUN_0000e680(&uStack_54,s__s____d_680bc184,uVar3,iStack_5c + 1);
                    /* "ALIGN_LEFT" */
      FUN_680854b0(iVar4,s_XITEM_DUP_STR__d___d____s____d____80240783,100,iVar5,&uStack_54,0x1d,
                   0xffffff,0,s_ALIGN_LEFT_8024097d,0x2a);
      iVar1 = iVar1 + 1;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0xa0);
                    /* "ALIGN_LEFT" */
  if (iVar1 < 4) {
                    /* "XITEM_DUP_STR(%d, %d, "%s", %d, %d, %d, "%s", %d)" */
    iVar1 = iVar1 + -4;
    do {
      iVar5 = iVar5 + 8;
      uStack_50 = 0x2d;
      uStack_54 = 0x2020202d;
      FUN_680854b0(iVar4,s_XITEM_DUP_STR__d___d____s____d____80240783,100,iVar5,&uStack_54,0x1d,
                   0xffffff,0,s_ALIGN_LEFT_8024097d,0x2a);
      bVar7 = iVar1 != -1;
      iVar1 = iVar1 + 1;
    } while (bVar7);
  }
  return;
}

