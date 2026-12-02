// file_type_by_ext @ 0x680235d2 (216 bytes)
// Classifies project files by name/extension (PADCONF.BIN, .SMP, .CHN, .BIN, .AIF, .BMP, QSPI.bin)

/* Classifies project files by name/extension (PADCONF.BIN, .SMP, .CHN, .BIN, .AIF, .BMP, QSPI.bin)
    */

bool file_type_by_ext(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
                    /* "PADCONF.BIN" */
  iVar1 = thunk_EXT_FUN_0000f948(param_1,s_PADCONF_BIN_680236ac);
                    /* "QSPI.bin" */
  if ((iVar1 != 0) && (iVar1 = thunk_EXT_FUN_0000f948(param_1,s_QSPI_bin_680236b8), iVar1 != 0)) {
    uVar2 = thunk_EXT_FUN_0000f562(param_1);
    if ((uVar2 == 0xc) &&
       (iVar1 = thunk_EXT_FUN_0000f5a0(param_1,s_Count_In_PTN_8023f311 + 9,3), iVar1 == 0)) {
                    /* ".BIN" */
      iVar1 = thunk_EXT_FUN_0000f5a0(param_1 + 8,s__BIN_680236c4,4);
      if (iVar1 == 0) {
        return true;
      }
                    /* ".bin" */
      iVar1 = thunk_EXT_FUN_0000f5a0(param_1 + 8,s__bin_680236cc,4);
      if (iVar1 == 0) {
        return true;
      }
    }
                    /* ".CHN" */
    pbVar3 = param_1 + (uVar2 - 4);
    iVar1 = thunk_EXT_FUN_0000f5a0(pbVar3,s__CHN_680236d4,4);
                    /* ".chn" */
                    /* ".SMP" */
                    /* ".smp" */
                    /* ".AIF" */
                    /* ".aif" */
                    /* ".BMP" */
    if ((((iVar1 != 0) && (iVar1 = thunk_EXT_FUN_0000f5a0(pbVar3,s__chn_680236dc,4), iVar1 != 0)) &&
        ((((uVar2 & 0xfffffffe) != 0xc || (9 < *param_1 - 0x41)) ||
         ((((iVar1 = thunk_EXT_FUN_0000f5a0(pbVar3,s__SMP_680236e4,4), iVar1 != 0 &&
            (iVar1 = thunk_EXT_FUN_0000f5a0(pbVar3,s__smp_680236ec,4), iVar1 != 0)) &&
           (iVar1 = thunk_EXT_FUN_0000f5a0(pbVar3,s__AIF_680236f4,4), iVar1 != 0)) &&
          (iVar1 = thunk_EXT_FUN_0000f5a0(pbVar3,s__aif_680236fc,4), iVar1 != 0)))))) &&
       (iVar1 = thunk_EXT_FUN_0000f5a0(pbVar3,s__BMP_68023704,4), iVar1 != 0)) {
                    /* ".bmp" */
      iVar1 = thunk_EXT_FUN_0000f5a0(pbVar3,s__bmp_6802370c,4);
      return iVar1 == 0;
    }
  }
  return true;
}

