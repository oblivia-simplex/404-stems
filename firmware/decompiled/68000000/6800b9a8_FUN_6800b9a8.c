// FUN_6800b9a8 @ 0x6800b9a8 (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800b9a8(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_80217774;
                    /* "A:/IMPORT" */
  DAT_80591b90 = 0;
  uRam80591b70 = 0;
  uRam80591b6c = 0x80591b70;
  FUN_6809aee8(0x80591b6c,0,_DAT_80217774,s_A__IMPORT_8023c572,9);
  thunk_EXT_FUN_0000f38c(0x800d3a91,0x80591b6c,0x60080000);
  uRam80591b98 = 0;
  uRam80591b94 = 0x80591b98;
  DAT_80591bb8 = 0;
  FUN_6809aee8(0x80591b94,0,uVar1,0x80244ace,0);
  (*(code *)0xf38d)(0x800d3a91,0x80591b94,0x60080000);
  return;
}

