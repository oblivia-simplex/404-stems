// FUN_68119b98 @ 0x68119b98 (38 bytes)

/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a80a8) */

void FUN_68119b98(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 uStack_14;
  
  func_0x6809adc8(0x80249734,0x16);
                    /* "OnRxReqCmdCopyFromClipBoard" */
  func_0x68098b28(s_OnRxReqCmdCopyFromClipBoard_68119bc0);
  FUN_680946f8(&DAT_82e46610);
  func_0x68098b28(s_SMPLClipCopy_68010268);
  auStack_18[0] = 0xa4;
  uStack_16 = 0x408;
  uStack_14 = param_2;
  FUN_6809ffe8(auStack_18);
  return;
}

