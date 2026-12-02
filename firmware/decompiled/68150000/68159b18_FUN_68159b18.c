// FUN_68159b18 @ 0x68159b18 (144 bytes)

void FUN_68159b18(int param_1)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  char local_48 [4];
  char local_44 [4];
  char local_40 [4];
  char acStack_3c [4];
  char local_38 [48];
  
                    /* "STORAGE AVAILABLE" */
                    /* "STORAGE AVAILABLE" */
  local_48 = (char  [4])s_STORAGE_AVAILABLE_68159ba8._0_4_;
  local_44 = (char  [4])s_STORAGE_AVAILABLE_68159ba8._4_4_;
  local_40 = (char  [4])s_STORAGE_AVAILABLE_68159ba8._8_4_;
  acStack_3c = (char  [4])s_STORAGE_AVAILABLE_68159ba8._12_4_;
  local_38._0_2_ = s_STORAGE_AVAILABLE_68159ba8._16_2_;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),3,9,local_48);
                    /* "B:/" */
  iVar1 = FUN_68088888(s_B___68159bbc,0);
  if (iVar1 < 0x100000) {
                    /* " %dMB" */
    thunk_EXT_FUN_0000e680(local_48,s__dMB_68159bc0);
  }
  else {
    fVar2 = (float)VectorSignedToFloat((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x16)) >> 10,
                                       (byte)(in_fpscr >> 0x16) & 3);
    thunk_EXT_FUN_0000e680
              (local_48,s___02fGB_68159bcc,SUB84((double)(fVar2 * DAT_68159bc8),0),
               (int)((ulonglong)(double)(fVar2 * DAT_68159bc8) >> 0x20));
  }
  FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x79,9,local_48);
  return;
}

