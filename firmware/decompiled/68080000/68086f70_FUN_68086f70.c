// FUN_68086f70 @ 0x68086f70 (42 bytes)

uint FUN_68086f70(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 < 0xb) {
                    /* "(*,.02468:<" */
    uVar1 = (uint)(byte)s_____02468_<_68086fb0[param_2];
  }
  else if (param_2 < 0x6f) {
    uVar1 = param_2 + 0x32;
  }
  else {
    uVar1 = (uint)*(byte *)(param_2 + 0x68086f2d);
  }
                    /* "sxvl:%03d,%03d" */
  thunk_EXT_FUN_0000e668(s_sxvl__03d__03d_68086fbc,param_2,uVar1);
  return uVar1;
}

