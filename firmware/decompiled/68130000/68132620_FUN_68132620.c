// FUN_68132620 @ 0x68132620 (256 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68132620(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_680f9a30();
  uVar3 = 0xc3;
  if (_DAT_805924dc == 0) {
    uVar3 = 0xc4;
  }
  iVar2 = prm_get(&DAT_82e009d0,uVar3,0xffffffff);
  if ((iVar2 != iVar1) && (iVar2 = FUN_6809e5c0(iVar1), iVar2 != 0)) {
    uVar3 = 0xc3;
    if (_DAT_805924dc == 1) {
      uVar3 = 0xc4;
    }
    iVar2 = prm_get(&DAT_82e009d0,uVar3,0xffffffff);
    if (iVar2 != iVar1) {
      iVar2 = FUN_6809a330(iVar1,0xffffffff,0xffffffff);
      if (iVar2 != 0) {
        return;
      }
      param_1[0x6d3] = iVar1;
      (**(code **)(*param_1 + 0xcc))(param_1);
      iVar1 = prm_get(&DAT_82e009d0,0xf5,(int)(short)iVar1);
      if (((iVar1 == 1) || (iVar1 = prm_get(&DAT_82e009d0,0xdb,0xffffffff), iVar1 != 0)) &&
         (param_3 != 0)) {
        prm_get(&DAT_82e009d0,0xdc,0xffffffff);
      }
      FUN_680849d0(&stack0xffffffe8);
      return;
    }
  }
  iVar1 = FUN_6809e5c0(iVar1);
  if (iVar1 != 0) {
    return;
  }
  uVar3 = FUN_68087d80(param_1,0);
  thunk_EXT_FUN_0000f4a8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,s_EMPTY_68132724);
  _DAT_802458a4 = uVar3;
                    /* "EMPTY" */
  if (DAT_8024589c != '\0') {
    _DAT_802458a0 = 3;
    DAT_805922ac = 1;
    return;
  }
  return;
}

