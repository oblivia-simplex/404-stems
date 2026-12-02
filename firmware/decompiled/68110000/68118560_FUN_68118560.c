// FUN_68118560 @ 0x68118560 (112 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68118560(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_6809a84c(uRam80591b6c);
  uVar1 = _DAT_80217774;
  if (iVar2 != 0) {
    FUN_6809a83c();
    return uRam80591b6c;
  }
                    /* "A:/IMPORT" */
  FUN_6809aee8(0x80591b6c,0,_DAT_80217774,s_A__IMPORT_8023c572,9);
  iVar2 = FUN_6809a84c(uRam80591b6c);
  if (iVar2 != 0) {
    FUN_6809a83c();
    return uRam80591b6c;
  }
                    /* "A:/" */
  FUN_6809aee8(0x80591b6c,0,uVar1,s_A___8023c3db,3);
  return uRam80591b6c;
}

