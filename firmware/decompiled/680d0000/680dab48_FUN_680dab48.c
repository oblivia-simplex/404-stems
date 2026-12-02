// FUN_680dab48 @ 0x680dab48 (776 bytes)

void FUN_680dab48(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar5 = param_1 + 0x38;
  FUN_6808a910(iVar5,0,1);
                    /* "MUTE GROUP" */
                    /* "ALIGN_MID" */
  FUN_680854b0(iVar5,s_XITEM_DUP_STR__d___d____s____d____80240783,0x25,0,s_MUTE_GROUP_680dae54,0xe,
               0xffffff,0,s_ALIGN_MID_802407b5,0x40);
                    /* "PAD" */
  FUN_680854b0(iVar5,s_XITEM_DUP_STR__d___d____s____d____80240783,0x60,0,s_PAD_680dae60,0xe,0xffffff
               ,0,s_ALIGN_MID_802407b5,0x40);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  iVar1 = prm_get(&DAT_82e009d0,0xdf,0xffffffff);
  *(int *)(param_1 + 0x1e64) = iVar1;
  *(uint *)(param_1 + 0x1a70) = (uint)(iVar1 == 0);
  *(undefined1 *)(param_1 + 0x1a84) = 1;
  FUN_680537d0(param_1 + 0x1a6c,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1ae0) = 1;
  *(uint *)(param_1 + 0x1acc) = (uint)(*(int *)(param_1 + 0x1e64) == 1);
  FUN_680537d0(param_1 + 0x1ac8,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1b3c) = 1;
  *(uint *)(param_1 + 0x1b28) = (uint)(*(int *)(param_1 + 0x1e64) == 2);
  FUN_680537d0(param_1 + 0x1b24,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1b98) = 1;
  *(uint *)(param_1 + 0x1b84) = (uint)(*(int *)(param_1 + 0x1e64) == 3);
  FUN_680537d0(param_1 + 0x1b80,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1bf4) = 1;
  *(uint *)(param_1 + 0x1be0) = (uint)(*(int *)(param_1 + 0x1e64) == 4);
  FUN_680537d0(param_1 + 0x1bdc,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1c50) = 1;
  *(uint *)(param_1 + 0x1c3c) = (uint)(*(int *)(param_1 + 0x1e64) == 5);
  FUN_680537d0(param_1 + 0x1c38,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1cac) = 1;
  *(uint *)(param_1 + 0x1c98) = (uint)(*(int *)(param_1 + 0x1e64) == 6);
  FUN_680537d0(param_1 + 0x1c94,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1d08) = 1;
  *(uint *)(param_1 + 0x1cf4) = (uint)(*(int *)(param_1 + 0x1e64) == 7);
  FUN_680537d0(param_1 + 0x1cf0,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1d64) = 1;
  *(uint *)(param_1 + 0x1d50) = (uint)(*(int *)(param_1 + 0x1e64) == 8);
  FUN_680537d0(param_1 + 0x1d4c,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1dc0) = 1;
  *(uint *)(param_1 + 0x1dac) = (uint)(*(int *)(param_1 + 0x1e64) == 9);
  FUN_680537d0(param_1 + 0x1da8,*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x1e1c) = 1;
  *(uint *)(param_1 + 0x1e08) = (uint)(*(int *)(param_1 + 0x1e64) == 10);
  FUN_680537d0(param_1 + 0x1e04,*(undefined4 *)(param_1 + 0x34));
  iStack_30 = 10;
  iStack_34 = 0x4a;
  uStack_2c = 0x80;
  uStack_28 = 0x40;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_34);
                    /* "%s - %d" */
  iVar4 = 0;
  iVar1 = 0;
  do {
    iVar2 = prm_get(&DAT_82e009d0,0x6d,(int)(short)iVar4);
    if (iVar2 == *(int *)(param_1 + 0x1e64) + 1) {
      FUN_680963c8(iVar4,&uStack_58,&iStack_5c);
      uVar3 = FUN_6809eaa8(uStack_58);
      thunk_EXT_FUN_0000e680(&uStack_54,s__s____d_680dae64,uVar3,iStack_5c + 1);
                    /* "XITEM_DUP_STR(%d, %d, "%s", %d, %d, %d, "%s", %d)" */
      FUN_680854b0(iVar5,s_XITEM_DUP_STR__d___d____s____d____80240783,
                   ((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3) * 0x1b + iStack_34,
                   iStack_30 + (iVar1 % 8) * 7,&uStack_54,0x1d,0xffffff,0,s_ALIGN_LEFT_680dae6c,0x20
                  );
      iVar1 = iVar1 + 1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xa0);
  if (iVar1 != 0) {
    return;
  }
  uStack_50 = 0x2d;
                    /* "XITEM_DUP_STR(%d, %d, "%s", %d, %d, %d, "%s", %d)" */
  uStack_54 = 0x2020202d;
                    /* "ALIGN_MID" */
  FUN_680854b0(iVar5,s_XITEM_DUP_STR__d___d____s____d____80240783,0x60,10,&uStack_54,0x1d,0xffffff,0
               ,s_ALIGN_MID_802407b5,0x2a);
  return;
}

