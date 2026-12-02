// FUN_680c9c38 @ 0x680c9c38 (228 bytes)

void FUN_680c9c38(int param_1)

{
  undefined4 uVar1;
  int extraout_r2;
  int iVar2;
  bool bVar3;
  
  if (DAT_82e0e755 == '\0') {
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4548_4_ != 2) {
      return;
    }
    if (*(char *)(param_1 + 0x1a96) == '\0') {
      FUN_68080c00(param_1,1);
      FUN_68080c00(param_1,2);
      bVar3 = *(int *)(param_1 + 0x1a98) != -1;
      iVar2 = extraout_r2;
      if (bVar3) {
        iVar2 = *(int *)(param_1 + 0x1a9c);
      }
      if (bVar3 && iVar2 != -1) {
        prm_set(&DAT_82e009d0,0,iVar2,0xffffffff);
        prm_set(&DAT_82e009d0,1,*(undefined4 *)(param_1 + 0x1a98),0xffffffff);
      }
      FUN_6809e748(0x82dfd314,0x53,0);
      thunk_EXT_FUN_0000408c(300);
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      FUN_680ca7f8(param_1);
      FUN_680a0058(1);
    }
    else {
      FUN_6809e748(0x82dfd314,0x52,0);
      *(undefined1 *)(param_1 + 0x1a96) = 0;
      thunk_EXT_FUN_0000408c(500);
      uVar1 = FUN_68087d80(param_1,1);
                    /* "Select PAD" */
      FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457,uVar1);
    }
    *(undefined1 *)(param_1 + 0x1a95) = 1;
  }
  return;
}

