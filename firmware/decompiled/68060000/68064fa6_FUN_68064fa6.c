// FUN_68064fa6 @ 0x68064fa6 (240 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68064fa6(ushort *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  int iStack_18;
  uint uStack_14;
  
  iStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = FUN_6807941e(param_1,&iStack_18,8);
  if (iVar1 == 0) {
    if (iStack_18 == 0) {
      if ((-1 < *(int *)(param_2 + 4) << 0x1d) || (-1 < *(int *)(param_2 + 4) << 0x19)) {
        return 0x3e;
      }
      iVar1 = *(int *)(param_2 + 8);
      thunk_EXT_FUN_0000e468
                (*(undefined4 *)(iVar1 + 0x268),*(undefined4 *)(iVar1 + 0x26c),
                 (uint)*param_1 * *(int *)(param_1 + 6),0);
      if (extraout_r2 == 0 && extraout_r3 == 0) {
        if ((*(char *)((int)param_1 + 0x2d) == '\x03') &&
           (iVar1 = func_0x68076e2e(iVar1 + 0x58), iVar1 == 0)) {
          return 0x21;
        }
        *(undefined2 *)(_DAT_68065420 + (int)param_1) = 0x6a;
        iVar1 = FUN_68078496(param_1);
        if ((iVar1 == 0) && (iVar1 = FUN_67ff8786(param_1,_DAT_68065424,0), iVar1 == 0)) {
          if (*(char *)((int)param_1 + 0x2d) == '\x03') {
            iVar1 = FUN_68076faa(*(int *)(param_2 + 8) + 0x58,1);
          }
          else {
            iVar1 = FUN_68075936();
          }
          if (((iVar1 == 0) && (iVar1 = FUN_68078496(param_1), iVar1 == 0)) &&
             (iVar1 = FUN_67ff8786(param_1,_DAT_68065424 + -1,0), iVar1 == 0)) {
            *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x80;
            return 0;
          }
        }
      }
      else {
        iVar1 = 0x3f;
      }
      return iVar1;
    }
    if ((uStack_14 & 1) == 0) {
      if ((int)(uStack_14 << 0x1e) < 0) {
        return 0x3d;
      }
      if (-1 < (int)(uStack_14 << 0x1d)) {
        if ((uStack_14 & 0x18) == 0) {
          iVar1 = 0;
          if ((int)(uStack_14 << 0x1a) < 0) {
            return 0x40;
          }
        }
        else {
          iVar1 = 7;
        }
        return iVar1;
      }
      return 0xb;
    }
    iVar1 = 0x3c;
  }
  return iVar1;
}

