// FUN_68010240 @ 0x68010240 (40 bytes)

/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a80a8) */

void FUN_68010240(undefined4 param_1)

{
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 uStack_14;
  
  FUN_680946f8(&DAT_82e46610);
                    /* "SMPLClipCopy" */
  func_0x68098b28(s_SMPLClipCopy_68010268);
  auStack_18[0] = 0xa4;
  uStack_16 = 0x408;
  uStack_14 = param_1;
  FUN_6809ffe8(auStack_18);
  return;
}

