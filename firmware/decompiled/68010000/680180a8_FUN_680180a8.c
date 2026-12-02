// FUN_680180a8 @ 0x680180a8 (134 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680180a8(uint param_1)

{
  int iVar1;
  uint local_1c;
  uint local_18;
  
                    /* "ID3" */
  local_1c = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
             param_1 >> 0x18;
  local_18 = param_1;
  iVar1 = thunk_EXT_FUN_0000f450(&local_1c,&LAB_68018130,3);
  if (iVar1 != 0) {
    return iVar1 == 0;
  }
  FUN_68092bf8(_DAT_80591748,2,1);
  FUN_68092bb0(_DAT_80591748,&local_18,4);
  FUN_68092bf8(_DAT_80591748,
               (local_18 >> 1 & 0x80 | local_18 & 0xff) + (local_18 >> 3 & 0xf000000) |
               (((local_18 & 0x7fffff) >> 0x12) + (local_18 >> 0x13 & 0xe0)) * 0x10000 |
               ((local_18 >> 10 & 0xc0) + ((local_18 & 0x7fff) >> 9)) * 0x100,1);
  return true;
}

