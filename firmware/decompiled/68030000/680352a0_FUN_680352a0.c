// FUN_680352a0 @ 0x680352a0 (138 bytes)

undefined4 FUN_680352a0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
                    /* "TMP" */
  iVar1 = thunk_EXT_FUN_0000f948(s_TMP_8023ddae);
  if (iVar1 == 0) {
    return 0;
  }
                    /* "PNL" */
  iVar1 = thunk_EXT_FUN_0000f948(s_PNL_8023ddaa,param_2);
  if (iVar1 == 0) {
    return 1;
  }
                    /* "SMPL" */
  iVar1 = thunk_EXT_FUN_0000f948(s_SMPL_8023c440,param_2);
  if (iVar1 != 0) {
                    /* "PTNSEQ" */
    iVar1 = thunk_EXT_FUN_0000f948(s_PTNSEQ_8023ddb2,param_2);
    if (iVar1 == 0) {
      return 3;
    }
    iVar1 = thunk_EXT_FUN_0000f948(0x80240e9e,param_2);
    if (iVar1 != 0) {
                    /* "SYS" */
      iVar1 = thunk_EXT_FUN_0000f948(s_SYS_8023ddb9,param_2);
      uVar2 = 0xffffffff;
      if (iVar1 == 0) {
        uVar2 = 5;
      }
      return uVar2;
    }
    return 4;
  }
  return 2;
}

