// FUN_68147300 @ 0x68147300 (182 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68147300(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_6b0 [32];
  undefined1 auStack_690 [1664];
  
                    /* "B:/FCTRY" */
  iVar1 = FUN_6808c740(s_B__FCTRY_8023c35c,0x10,auStack_690);
                    /* "B:/FCTRY" */
  if (((iVar1 == 0) || (iVar1 = thunk_FUN_67fd75c0(s_B__FCTRY_8023c35c), -1 < iVar1)) &&
     (cRam8059187b != '\0')) {
                    /* "A:/" */
    thunk_EXT_FUN_0000e680(auStack_6b0,s__s_s_s_80241652 + 2,s_A___8023c3db,0x80bcc89f);
                    /* "B:/FCTRY/FACTORY.SVD" */
    FUN_680a4798(s_B__FCTRY_FACTORY_SVD_8023c33a);
    uVar2 = FUN_68092e48(auStack_6b0,s_B__FCTRY_FACTORY_SVD_8023c33a);
                    /* "B:/FCTRY/FACTORY.SVD" */
    if ((-1 < (int)uVar2) &&
       (iVar1 = FUN_6808c740(s_B__FCTRY_FACTORY_SVD_8023c33a,0x7f,0x80bccaa0), iVar1 != 0)) {
      uRam80bccf1f = 0;
      _DAT_80bccf08 = 0;
      uRam80bccf0c = 0;
      uRam80bccaa0 = 0;
    }
    return uVar2 < 0x80000000;
  }
  return false;
}

