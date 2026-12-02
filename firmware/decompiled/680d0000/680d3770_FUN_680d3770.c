// FUN_680d3770 @ 0x680d3770 (226 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d3770(void)

{
  int iVar1;
  byte abStack_28 [4];
  
                    /* "B:/FCTRY/FACTORY.SVD" */
  do {
    while( true ) {
      iVar1 = thunk_EXT_FUN_0000121c(uRam80bcd1e4,1,0x11,abStack_28,500);
      if (iVar1 != -0x32) break;
      iVar1 = thunk_FUN_6809a84c(0x680d3854);
      if (iVar1 == 0) {
        uRam80bcd1ec = 0;
      }
      else {
        thunk_FUN_6809a83c();
        iVar1 = FUN_6808c740(s_B__FCTRY_FACTORY_SVD_680d3860,0x7f,0x80bccaa0);
        if (iVar1 != 0) {
          uRam80bccf1f = 0;
          _DAT_80bccf08 = 0;
          uRam80bccf0c = 0;
          uRam80bccaa0 = 0;
        }
        uRam80bcd1ec = 1;
      }
    }
  } while ((abStack_28[0] & 1) == 0);
  uRam833b7002 = 0;
  uRam833b7009 = 1;
  post_cmd(0x205,2,0);
  uRam80bcd1ec = 2;
  do {
    do {
      while( true ) {
        func_0x68098af6(200);
        iVar1 = func_0x68018e90();
        if (iVar1 != 2) break;
        uRam80bcd1ec = 3;
        uRam833b7009 = 0;
        uRam833b7002 = 1;
        func_0x68095b00();
        FUN_680d3878();
      }
    } while (iVar1 != -1);
    uRam80bcd1ec = 4;
  } while( true );
}

