// FUN_680b1de8 @ 0x680b1de8 (90 bytes)

void FUN_680b1de8(int param_1)

{
  int iVar1;
  
  if (param_1 == 0x42) {
                    /* "B:/FCTRY/FACTORY.SVD" */
    iVar1 = FUN_6808c740(s_B__FCTRY_FACTORY_SVD_8023c33a,0x7f,0x80bccaa0);
    uRam8059187c = iVar1 == 0;
    return;
  }
  if (param_1 != 0x41) {
    return;
  }
                    /* "A:/FACTORY*.SVD" */
  iVar1 = FUN_6808c740(s_A__FACTORY__SVD_680b1e44,0x7f,0x80bcc420);
  uRam8059187b = iVar1 == 0;
  return;
}

