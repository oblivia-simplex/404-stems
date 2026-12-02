// FUN_680d7290 @ 0x680d7290 (228 bytes)

undefined4 FUN_680d7290(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) && (iVar1 = FUN_6809f9e0(0x10), iVar1 != 0)) {
    FUN_68092378(&DAT_82e009d0,0xd,param_3,0,0xffffffff);
    iVar1 = prm_get(&DAT_82e009d0,0xd,0xffffffff);
    iVar1 = param_1 + iVar1 * 0x10;
    FUN_680a3d30(0x82dfeed0,0x27c,*(undefined4 *)(iVar1 + 0x1a7c),1);
    FUN_680a3d30(0x82dfeed0,0x27c,*(undefined4 *)(iVar1 + 0x1a80),2);
    FUN_680a3d30(0x82dfeed0,0x27c,*(undefined4 *)(iVar1 + 0x1a84),3);
    FUN_680a3d30(0x82dfeed0,0x27c,*(undefined4 *)(iVar1 + 0x1a88),4);
    uVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
    *(undefined4 *)(param_1 + 0x1a70) = uVar2;
    if (*(int *)(param_1 + 0x1a6c) == 0) {
      FUN_68082fe0(param_1);
      uVar2 = *(undefined4 *)(param_1 + 0x1a70);
    }
                    /* "XITEM_BUSFX(%d, %d, %d, %d, %d, %d" */
    iVar1 = FUN_680854b0(param_1 + 0x38,s_XITEM_BUSFX__d___d___d___d___d____80240406,0,1,0x7f,0x3f,
                         uVar2,0);
    *(int *)(param_1 + 0x1a6c) = iVar1;
    return 1;
  }
  return 1;
}

