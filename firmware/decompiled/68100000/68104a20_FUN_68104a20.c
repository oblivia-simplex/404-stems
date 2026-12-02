// FUN_68104a20 @ 0x68104a20 (108 bytes)

bool FUN_68104a20(int param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = FUN_680a4738(*(undefined4 *)(param_1 + 0x404),0,0,0,0);
  if (lVar3 == 0) {
    iVar1 = FUN_680a4708(*(undefined4 *)(param_1 + 0x404),param_1 + 0x200,0xc);
                    /* "FORM" */
    if ((iVar1 == 0xc) &&
       (iVar1 = thunk_EXT_FUN_0000f5a0(s_FORM_802177f0,param_1 + 0x200,4), iVar1 == 0)) {
      uVar2 = *(uint *)(param_1 + 0x204);
      *(uint *)(param_1 + 0x414) =
           uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
      ;
                    /* "AIFF" */
      iVar1 = thunk_EXT_FUN_0000f5a0(s_AIFF_802177f5,param_1 + 0x208,4);
      return iVar1 == 0;
    }
  }
  return false;
}

