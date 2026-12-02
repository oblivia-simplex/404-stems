// FUN_68027de8 @ 0x68027de8 (104 bytes)

void FUN_68027de8(void)

{
  int iVar1;
  undefined1 auStack_6b0 [32];
  undefined1 auStack_690 [1151];
  undefined1 auStack_211 [513];
  
                    /* "B:/FCTRY" */
  iVar1 = FUN_6808c740(s_B__FCTRY_8023c35c,0x10,auStack_690);
                    /* "B:/FCTRY" */
                    /* "A:/FACTORY*.SVD" */
  if (((iVar1 == 0) || (iVar1 = thunk_FUN_67fd75c0(s_B__FCTRY_8023c35c), -1 < iVar1)) &&
     (iVar1 = FUN_6808c740(s_A__FACTORY__SVD_68027e50,0x7f,auStack_690), iVar1 == 0)) {
                    /* "%s%s" */
                    /* "A:/" */
    thunk_EXT_FUN_0000e680(auStack_6b0,s__s_s_68027e60,s_A___68027e68,auStack_211);
                    /* "B:/FCTRY/FACTORY.SVD" */
    FUN_680a4798(s_B__FCTRY_FACTORY_SVD_8023c33a);
    FUN_68092e48(auStack_6b0,s_B__FCTRY_FACTORY_SVD_8023c33a);
    return;
  }
  return;
}

