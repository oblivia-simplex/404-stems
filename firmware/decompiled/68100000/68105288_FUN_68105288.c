// FUN_68105288 @ 0x68105288 (112 bytes)

bool FUN_68105288(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_680a4738(*(undefined4 *)(param_1 + 0x404),0,0,0,0);
  if (lVar2 != 0) {
    return true;
  }
  iVar1 = FUN_680a4708(*(undefined4 *)(param_1 + 0x404),param_1 + 0x200,0xc);
                    /* "RIFF" */
  if ((iVar1 == 0xc) &&
     (iVar1 = thunk_EXT_FUN_0000f5a0(s_RIFF_80217804,param_1 + 0x200,4), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x414) = *(undefined4 *)(param_1 + 0x204);
                    /* "WAVE" */
    iVar1 = thunk_EXT_FUN_0000f5a0(s_WAVE_80217809,param_1 + 0x208,4);
    return iVar1 == 0;
  }
  return false;
}

