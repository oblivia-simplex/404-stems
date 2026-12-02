// FUN_6801d7e8 @ 0x6801d7e8 (164 bytes)

undefined4 FUN_6801d7e8(void)

{
  int iVar1;
  
                    /* "B:/FCTRY/FACTORY.svd" */
  uRam805918f0 = 0x462f3a41;
  uRam805918fc = 0x6476;
  uRam805918f4 = 0x4f544341;
  uRam805918f8 = 0x732e5952;
                    /* "B:/FCTRY/FACTORY.svd" */
  uRam80cfd2c8 = s_B__FCTRY_FACTORY_svd_6801d890._0_4_;
  uRam80cfd2cc = s_B__FCTRY_FACTORY_svd_6801d890._4_4_;
  uRam80cfd2d0 = s_B__FCTRY_FACTORY_svd_6801d890._8_4_;
  cRam80cfd2dc = s_B__FCTRY_FACTORY_svd_6801d890[0x14];
  uRam80cfd2d4 = s_B__FCTRY_FACTORY_svd_6801d890._12_4_;
  uRam80cfd2d8 = s_B__FCTRY_FACTORY_svd_6801d890._16_4_;
  iVar1 = FUN_680a4720(0x805918f0,0);
  if (iVar1 < 0) {
    return 0xfffffffe;
  }
  FUN_680a4698();
                    /* "B:/FCTRY" */
  thunk_FUN_67fd75c0(s_B__FCTRY_802454f8);
  FUN_680a4798(0x80cfd2c8);
  iVar1 = FUN_68092e48(0x805918f0,0x80cfd2c8);
  if (-1 < iVar1) {
    uRam805918e8 = 1;
    return 0;
  }
  return 0xfffffffd;
}

